#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08a55d78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-3312); return; }
}

void sub_08a55d84(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.r[3] = ctx.r[5] + uint32_t(32);
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    ctx.r[6] = ctx.r[6] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[11]);
L_08a55e00:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8870000u);
    ctx.r[4] = ctx.r[4] + uint32_t(-16);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[6] = ctx.r[6] + uint32_t(-16); if (_take) { goto L_08a55e00; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a55e34(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    ctx.f[0] = -ctx.f[0];
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[3] + uint32_t(8), 0u); return; }
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[5]);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    { ctx.f[0] = ctx.f[0] + ctx.f[4]; return; }
}

void sub_08a55f1c(PspCpuContext& ctx) {
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.f[4] = ctx.f[12] * ctx.f[4];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[6] = ctx.r[5] + uint32_t(32);
    ctx.r[7] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.f[3] = ctx.f[12] * ctx.f[3];
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[3] = ctx.f[12] * ctx.f[3];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[12] = ctx.f[12] * ctx.f[2];
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[3]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[12]); return; }
}

void sub_08a55fc0(PspCpuContext& ctx) {
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[5]);
    { g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[3]); return; }
}

void sub_08a55ff4(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[7] = ctx.r[5] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.r[6] = ctx.r[5] + uint32_t(32);
    ctx.r[2] = ctx.r[4] + uint32_t(32);
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]); return; }
}

void sub_08a5605c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    psp_vfpu_exec(ctx, *g_mem, 0xd8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = ctx.f[12] * ctx.f[12];
    psp_vfpu_exec(ctx, *g_mem, 0xd8810020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[12];
    psp_vfpu_exec(ctx, *g_mem, 0xd8810000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.f[2] = ctx.f[0] + ctx.f[2];
    ctx.r[5] = ctx.r[4] + uint32_t(32);
    ctx.f[0] = std::fabs(ctx.f[2]);
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08a56194; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17752));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    ctx.f[12] = ctx.f[6] * ctx.f[1];
    ctx.f[10] = ctx.f[1] * ctx.f[5];
    ctx.f[11] = ctx.f[1] * ctx.f[4];
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[4] = ctx.f[1] * ctx.f[4];
    ctx.f[9] = ctx.f[1] * ctx.f[9];
    ctx.f[6] = ctx.f[1] * ctx.f[6];
    ctx.f[7] = ctx.f[1] * ctx.f[7];
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[10]);
    ctx.f[8] = ctx.f[1] * ctx.f[8];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[7]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[11]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[6]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[9]);
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[8]);
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[4]);
L_08a56194:;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a5619c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    psp_vfpu_exec(ctx, *g_mem, 0xd8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[7];
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    psp_vfpu_exec(ctx, *g_mem, 0xd8810020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[9];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17756));
    psp_vfpu_exec(ctx, *g_mem, 0xd8810000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.f[1] = ctx.f[2] + ctx.f[1];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = ctx.r[4] + uint32_t(32); if (_take) { goto L_08a562ac; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(17760));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[0] = ctx.f[0] * ctx.f[10];
    ctx.f[9] = ctx.f[9] * ctx.f[10];
    ctx.f[3] = ctx.f[3] * ctx.f[10];
    ctx.f[4] = ctx.f[4] * ctx.f[10];
    ctx.f[1] = ctx.f[10] * ctx.f[1];
    ctx.f[7] = ctx.f[7] * ctx.f[10];
    ctx.f[6] = ctx.f[6] * ctx.f[10];
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    ctx.f[8] = ctx.f[8] * ctx.f[10];
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[9]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[4]);
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[7]);
    ctx.f[5] = ctx.f[5] * ctx.f[10];
    ctx.f[2] = ctx.f[10] * ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[6]);
    ctx.f[0] = ctx.f[10] * ctx.f[0];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[8]);
    ctx.f[1] = ctx.f[10] * ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[0]); return; }
L_08a562ac:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17764));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[10] = ctx.f[0] / ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[0] = ctx.f[0] * ctx.f[10];
    ctx.f[9] = ctx.f[9] * ctx.f[10];
    ctx.f[3] = ctx.f[3] * ctx.f[10];
    ctx.f[4] = ctx.f[4] * ctx.f[10];
    ctx.f[1] = ctx.f[10] * ctx.f[1];
    ctx.f[7] = ctx.f[7] * ctx.f[10];
    ctx.f[6] = ctx.f[6] * ctx.f[10];
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    ctx.f[8] = ctx.f[8] * ctx.f[10];
    ctx.f[5] = ctx.f[5] * ctx.f[10];
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    ctx.f[2] = ctx.f[10] * ctx.f[2];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[9]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[7]);
    ctx.f[0] = ctx.f[10] * ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[6]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[8]);
    ctx.f[1] = ctx.f[10] * ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[0]); return; }
}

void sub_08a56344(PspCpuContext& ctx) {
    { /* nop */ sub_08a5619c(ctx); return; }
}

void sub_08a5634c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[4] = ctx.f[12] * ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[3] = ctx.f[12] * ctx.f[3];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.f[12] = ctx.f[12] * ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[12]); return; }
}

void sub_08a563e8(PspCpuContext& ctx) {
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[7];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[6] = ctx.r[4] + uint32_t(32);
    ctx.r[7] = ctx.r[5] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[1]);
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[7] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[0]); return; }
}

void sub_08a564bc(PspCpuContext& ctx) {
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[7];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[6] = ctx.r[4] + uint32_t(32);
    ctx.r[7] = ctx.r[5] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[1]);
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[7] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[0]); return; }
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0x7f800000u;
    ctx.r[6] = 0u + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
L_08a565a0:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[7] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = ctx.r[7] & ctx.r[5];
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08a565c4; } }
    if (ctx.r[3] != ctx.r[6]) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0)); goto L_08a565a0; }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08a565c4:;
    { ctx.r[2] = 0u + 0u; return; }
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[7] = ctx.f[12] * ctx.f[7];
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.f[3] = ctx.f[12] * ctx.f[3];
    ctx.f[6] = ctx.f[12] * ctx.f[6];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[7];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[7] = ctx.r[5] + uint32_t(32);
    ctx.r[6] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[5]);
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = ctx.f[12] * ctx.f[6];
    ctx.f[4] = ctx.f[12] * ctx.f[4];
    ctx.f[5] = ctx.f[12] * ctx.f[5];
    ctx.f[7] = ctx.f[12] * ctx.f[7];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[3]);
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[5] = ctx.f[12] * ctx.f[5];
    ctx.f[6] = ctx.f[12] * ctx.f[6];
    ctx.f[4] = ctx.f[12] * ctx.f[4];
    ctx.f[12] = ctx.f[12] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[12];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[3]); return; }
}

void sub_08a566d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    { ctx.r[5] = ctx.r[6] + 0u; ctx.r[31] = 0x08a566f4u; sub_08a55ff4(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    ctx.r[5] = ctx.r[29] + uint32_t(64);
    ctx.r[4] = ctx.r[29] + uint32_t(80);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    ctx.r[8] = ctx.r[29] + uint32_t(52);
    ctx.r[7] = ctx.r[29] + uint32_t(56);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    ctx.r[3] = 0u + uint32_t(32);
    ctx.r[6] = 0u + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[11]);
L_08a56774:;
    ctx.r[2] = ctx.r[29] + ctx.r[3];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[17] + ctx.r[3];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[4] = ctx.f[7] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[6] * ctx.f[5];
    ctx.r[3] = ctx.r[3] + uint32_t(-16);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[7] = ctx.f[7] * ctx.f[2];
    ctx.f[6] = ctx.f[6] * ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    { bool _take = (ctx.r[3] != ctx.r[6]); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08a56774; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_08a56814(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = std::fabs(ctx.f[2]);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = std::fabs(ctx.f[0]); if (_take) { goto L_08a569a4; } }
    ctx.r[3] = 0u + uint32_t(8);
L_08a56854:;
    ctx.fcr31 = (ctx.f[2] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08a56868; } }
    ctx.r[2] = 0u + uint32_t(4);
L_08a56868:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08a56898; } }
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = 0u + uint32_t(14);
    if (ctx.r[3] == ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16)); goto L_08a568b0; }
    ctx.r[4] = 0u + 0u;
L_08a56890:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
L_08a56898:;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = 0u + uint32_t(14);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08a56890; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
L_08a568b0:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[2] = std::fabs(ctx.f[2]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = std::fabs(ctx.f[0]); if (_take) { goto L_08a569ac; } }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + uint32_t(8); if (_take) { goto L_08a569bc; } }
L_08a568fc:;
    ctx.fcr31 = (ctx.f[2] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08a569cc; } }
L_08a5690c:;
    ctx.r[2] = 0u + uint32_t(2);
L_08a56910:;
    ctx.r[3] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = 0u + uint32_t(14);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08a56890; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.r[2] = ctx.r[4] + uint32_t(32);
    ctx.r[3] = ctx.r[5] + uint32_t(32);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[2] = std::fabs(ctx.f[2]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = std::fabs(ctx.f[0]); if (_take) { goto L_08a569d4; } }
    ctx.r[3] = 0u + uint32_t(8);
L_08a56964:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08a56978; } }
    ctx.r[2] = 0u + uint32_t(4);
L_08a56978:;
    ctx.fcr31 = (ctx.f[2] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08a569dc; } }
    ctx.r[2] = 0u + uint32_t(2);
L_08a5698c:;
    ctx.r[3] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = 0u + uint32_t(14);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08a56890; } }
    { ctx.r[4] = 0u + 0u; goto L_08a56890; }
L_08a569a4:;
    { ctx.r[3] = 0u + 0u; goto L_08a56854; }
L_08a569ac:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08a568fc; } }
L_08a569bc:;
    ctx.fcr31 = (ctx.f[2] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = 0u + 0u;
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08a5690c; } }
L_08a569cc:;
    { ctx.r[2] = 0u + 0u; goto L_08a56910; }
L_08a569d4:;
    { ctx.r[3] = 0u + 0u; goto L_08a56964; }
L_08a569dc:;
    { ctx.r[2] = 0u + 0u; goto L_08a5698c; }
}

void sub_08a569e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    ctx.r[5] = ctx.r[4] + uint32_t(32);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[8]);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(44), 0u); ctx.r[31] = 0x08a56a50u; sub_08a56814(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08a56a64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-352);
    g_mem->write32(ctx.r[29] + uint32_t(296), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(336), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(324), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(320), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(316), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(312), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(308), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(304), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(300), ctx.r[19]);
    g_mem->writef32(ctx.r[29] + uint32_t(340), ctx.f[21]);
    { g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[7]); ctx.r[31] = 0x08a56ab0u; sub_08a569e4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08a56d6c; } }
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[12] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[1]);
    ctx.r[7] = 0u + uint32_t(12);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa210010u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa220020u);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[11]);
    ctx.r[3] = ctx.r[16] + 0u;
L_08a56b40:;
    ctx.r[4] = 0u + 0u;
L_08a56b44:;
    ctx.r[2] = ctx.r[5] + ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    { bool _take = (ctx.r[4] != ctx.r[6]); ctx.f[12] = ctx.f[12] + ctx.f[0]; if (_take) { goto L_08a56b44; } }
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    { bool _take = (ctx.r[5] != ctx.r[7]); ctx.r[3] = ctx.r[16] + 0u; if (_take) { goto L_08a56b40; } }
    ctx.r[2] = f32_to_u32(ctx.f[12]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(17768));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(256), 0u);
    ctx.r[20] = 0u + uint32_t(3);
    ctx.r[10] = ctx.r[29] + uint32_t(112);
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    ctx.r[19] = ctx.r[29] + uint32_t(48);
    ctx.r[22] = ctx.r[17] + uint32_t(16);
    ctx.r[23] = ctx.r[17] + uint32_t(32);
    ctx.r[21] = ctx.r[29] + uint32_t(64);
    ctx.r[4] = 0u + 0u;
L_08a56bb4:;
    ctx.r[5] = ctx.r[4] << 2;
L_08a56bb8:;
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] << 4;
L_08a56bc0:;
    ctx.r[2] = ctx.r[21] + ctx.r[2];
    { bool _take = (ctx.r[3] == ctx.r[4]); ctx.r[2] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08a56bd8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
L_08a56bd8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[20]); ctx.r[2] = ctx.r[3] << 4; if (_take) { goto L_08a56bc0; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = 0u + uint32_t(3);
    if (ctx.r[4] != ctx.r[3]) { ctx.r[5] = ctx.r[4] << 2; goto L_08a56bb8; }
    ctx.r[4] = f32_to_u32(ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e40000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(84)); if (_take) { goto L_08a56d48; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08a56d48; } }
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[5] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[30] = ctx.r[29] + uint32_t(64);
    ctx.r[6] = 0u + uint32_t(3);
    ctx.r[7] = 0u + uint32_t(3);
    ctx.r[2] = ctx.r[5] << 2;
L_08a56c48:;
    ctx.r[3] = ctx.r[30] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
L_08a56c50:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_08a56c84; }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_08a56c84; }
    ctx.f[1] = ctx.f[0];
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08a56c84:;
    { bool _take = (ctx.r[4] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(16); if (_take) { goto L_08a56c50; } }
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[5] != ctx.r[7]); ctx.r[2] = ctx.r[5] << 2; if (_take) { goto L_08a56c48; } }
    ctx.r[6] = ctx.r[9] << 4;
    ctx.r[3] = ctx.r[30] + ctx.r[6];
    ctx.r[7] = ctx.r[8] << 2;
    ctx.r[2] = ctx.r[3] + ctx.r[7];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[2] == ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08a56da8; } }
    ctx.r[5] = ctx.r[8] << 4;
    ctx.r[4] = ctx.r[9] << 2;
    ctx.r[2] = ctx.r[30] + ctx.r[5];
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = ctx.f[2] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[0] / ctx.f[2];
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.fcr31 = (ctx.f[3] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[0] + ctx.f[21];
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08a572b0; } }
    ctx.f[0] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[21] / ctx.f[0];
L_08a56d14:;
    ctx.f[0] = ctx.f[3] * ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(17768));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = ctx.f[2] / ctx.f[1];
    ctx.f[0] = ctx.f[3] * ctx.f[2];
    { ctx.f[1] = -ctx.f[0]; goto L_08a56dc0; }
L_08a56d48:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = 0u + 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[1]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[18] + uint32_t(12), 0u); if (_take) { goto L_08a56d70; } }
L_08a56d6c:;
    ctx.r[2] = 0u + uint32_t(1);
L_08a56d70:;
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
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(340));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(336));
    { ctx.r[29] = ctx.r[29] + uint32_t(352); return; }
L_08a56da8:;
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(17768));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(17772));
    ctx.r[5] = ctx.r[8] << 4;
    ctx.r[4] = ctx.r[9] << 2;
L_08a56dc0:;
    ctx.r[2] = ctx.r[10] + ctx.r[5];
    ctx.r[3] = ctx.r[10] + ctx.r[6];
    ctx.r[6] = ctx.r[3] + ctx.r[4];
    ctx.r[5] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = ctx.r[7] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00070u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba10080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba20090u);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[2]);
    ctx.r[4] = ctx.r[29] + uint32_t(160);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(164), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    g_mem->writef32(ctx.r[29] + uint32_t(168), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(172), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    g_mem->writef32(ctx.r[29] + uint32_t(192), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(196), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(156));
    g_mem->writef32(ctx.r[29] + uint32_t(200), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(204), ctx.f[1]); ctx.r[31] = 0x08a56e64u; sub_08a55fc0(ctx); }
    ctx.r[3] = 0u + uint32_t(32);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(272));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.r[4] = 0u + uint32_t(-16);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
L_08a56ed0:;
    ctx.r[2] = ctx.r[10] + ctx.r[3];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + uint32_t(208);
    ctx.r[2] = ctx.r[5] + ctx.r[3];
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.r[3] = ctx.r[3] + uint32_t(-16);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    { bool _take = (ctx.r[3] != ctx.r[4]); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08a56ed0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(208));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(216));
    ctx.r[3] = 0u + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]);
    ctx.r[4] = 0u + uint32_t(-16);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(212));
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(224));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(220));
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(232));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(228));
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(236));
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(248));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(244));
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(252));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(168));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(164));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(176));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(172));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(180));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(184));
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(188));
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(192));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(196));
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(200));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(204));
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
L_08a57028:;
    ctx.r[2] = ctx.r[30] + ctx.r[3];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[3] + uint32_t(-16);
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    { bool _take = (ctx.r[3] != ctx.r[4]); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08a57028; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.f[8] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.f[9] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[23] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[23] + uint32_t(12));
    ctx.r[3] = 0u + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(212), ctx.f[1]);
    ctx.r[2] = ctx.r[10] + ctx.r[3];
    ctx.f[1] = ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(216), ctx.f[2]);
    ctx.f[2] = ctx.f[4];
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(208), ctx.f[0]);
    ctx.r[4] = 0u + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(228), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(232), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(244), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(248), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(220), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(224), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(236), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(252), ctx.f[11]);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    ctx.r[2] = ctx.r[5] + ctx.r[3];
    ctx.r[3] = ctx.r[3] + uint32_t(-16);
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(212));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(228));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(244));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(216));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(232));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(248));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    { bool _take = (ctx.r[3] == ctx.r[4]); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08a57238; } }
L_08a571a8:;
    ctx.r[2] = ctx.r[10] + ctx.r[3];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(224));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(208));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[2] = ctx.r[5] + ctx.r[3];
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.r[3] = ctx.r[3] + uint32_t(-16);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(212));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(228));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(244));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(216));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(232));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(248));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    { bool _take = (ctx.r[3] != ctx.r[4]); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08a571a8; } }
L_08a57238:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[2]);
    ctx.r[4] = 0u + 0u;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    ctx.f[1] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[22] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[22] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[22] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[9]);
    g_mem->writef32(ctx.r[17] + uint32_t(32), ctx.f[5]);
    g_mem->writef32(ctx.r[23] + uint32_t(4), ctx.f[6]);
    g_mem->writef32(ctx.r[23] + uint32_t(8), ctx.f[7]);
    { g_mem->writef32(ctx.r[23] + uint32_t(12), ctx.f[8]); goto L_08a56bb4; }
L_08a572b0:;
    ctx.f[0] = ctx.f[2] - ctx.f[0];
    { ctx.f[3] = ctx.f[21] / ctx.f[0]; goto L_08a56d14; }
}

void sub_08a572bc(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[4] + uint32_t(16);
    ctx.r[9] = ctx.r[4] + uint32_t(32);
    ctx.f[5] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[9] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[3] = 0u + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    ctx.r[2] = ctx.r[5] + ctx.r[3];
    ctx.r[7] = ctx.r[29] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    ctx.r[6] = ctx.r[29] + uint32_t(80);
    ctx.r[12] = ctx.r[29] + uint32_t(52);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    ctx.r[11] = ctx.r[29] + uint32_t(56);
    ctx.r[10] = 0u + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[11]);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = ctx.r[29] + ctx.r[3];
    ctx.r[3] = ctx.r[3] + uint32_t(-16);
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[12] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[11] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    { bool _take = (ctx.r[3] == ctx.r[10]); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08a57454; } }
L_08a573c8:;
    ctx.r[2] = ctx.r[5] + ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = ctx.r[29] + ctx.r[3];
    ctx.r[3] = ctx.r[3] + uint32_t(-16);
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[12] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[11] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    { bool _take = (ctx.r[3] != ctx.r[10]); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08a573c8; } }
L_08a57454:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[29] = ctx.r[29] + uint32_t(96);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[8]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[9]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[6]);
    { g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[7]); return; }
}

void sub_08a574bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a574e4u; sub_08a566d0(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    ctx.r[5] = ctx.r[29] + uint32_t(64);
    ctx.r[4] = ctx.r[29] + uint32_t(80);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    ctx.r[8] = ctx.r[29] + uint32_t(52);
    ctx.r[7] = ctx.r[29] + uint32_t(56);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    ctx.r[3] = 0u + uint32_t(32);
    ctx.r[6] = 0u + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[11]);
L_08a57564:;
    ctx.r[2] = ctx.r[29] + ctx.r[3];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[17] + ctx.r[3];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[4] = ctx.f[7] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[6] * ctx.f[5];
    ctx.r[3] = ctx.r[3] + uint32_t(-16);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[7] = ctx.f[7] * ctx.f[2];
    ctx.f[6] = ctx.f[6] * ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    { bool _take = (ctx.r[3] != ctx.r[6]); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08a57564; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_08a57604(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.r[3] = ctx.r[5] + uint32_t(32);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[14] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.r[6] = ctx.r[6] + uint32_t(32);
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[7]);
L_08a57680:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = ctx.f[0] * ctx.f[12];
    ctx.f[6] = ctx.f[1] * ctx.f[9];
    ctx.f[5] = ctx.f[1] * ctx.f[11];
    ctx.f[4] = ctx.f[0] * ctx.f[14];
    ctx.f[1] = ctx.f[1] * ctx.f[10];
    ctx.f[0] = ctx.f[0] * ctx.f[13];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[6] = ctx.f[2] * ctx.f[7];
    ctx.f[5] = ctx.f[2] * ctx.f[15];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[8];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(-16);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(-16); if (_take) { goto L_08a57680; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a576f0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.r[3] = ctx.r[5] + uint32_t(32);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[14] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.r[6] = ctx.r[6] + uint32_t(32);
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[7]);
L_08a5776c:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = ctx.f[0] * ctx.f[12];
    ctx.f[6] = ctx.f[1] * ctx.f[9];
    ctx.f[5] = ctx.f[1] * ctx.f[11];
    ctx.f[4] = ctx.f[0] * ctx.f[14];
    ctx.f[1] = ctx.f[1] * ctx.f[10];
    ctx.f[0] = ctx.f[0] * ctx.f[13];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[6] = ctx.f[2] * ctx.f[7];
    ctx.f[5] = ctx.f[2] * ctx.f[15];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[8];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(-16);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(-16); if (_take) { goto L_08a5776c; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a577dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08a577f8u; sub_08a55ff4(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    { ctx.r[5] = ctx.r[17] + uint32_t(96); ctx.r[31] = 0x08a57804u; sub_08a55ff4(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(96);
    { ctx.r[5] = ctx.r[17] + uint32_t(48); ctx.r[31] = 0x08a57810u; sub_08a55ff4(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(144);
    ctx.r[5] = ctx.r[17] + uint32_t(144);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a55ff4(ctx); return; }
}

void sub_08a5782c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-256);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]);
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[30]);
    ctx.r[9] = ctx.r[29] + uint32_t(192);
    g_mem->write32(ctx.r[29] + uint32_t(236), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[17]);
L_08a57860:;
    ctx.r[6] = ctx.r[8] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(2);
L_08a5786c:;
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[6] + uint32_t(16);
    ctx.r[3] = ctx.r[6] + uint32_t(32);
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(48);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[11]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[9]);
    g_mem->writef32(ctx.r[6] + uint32_t(16), ctx.f[5]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[6] + uint32_t(32), ctx.f[8]);
    ctx.r[6] = ctx.r[6] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[10]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[6]);
    { bool _take = (ctx.r[7] != 0u); g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[7]); if (_take) { goto L_08a5786c; } }
    ctx.r[8] = ctx.r[8] + uint32_t(96);
    { bool _take = (ctx.r[9] != ctx.r[8]); ctx.r[5] = ctx.r[5] + uint32_t(96); if (_take) { goto L_08a57860; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(17776));
    ctx.r[18] = 0u + 0u;
    ctx.r[21] = 0u + 0u;
    ctx.r[22] = 0u + 0u;
    ctx.r[23] = ctx.r[29] + 0u;
    ctx.r[20] = 0u + uint32_t(3);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000000u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa010010u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa020020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38680a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000030u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa010040u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa020050u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38680a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000060u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa010070u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa020080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000090u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa0100a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa0200b0u);
L_08a57954:;
    ctx.r[2] = ctx.r[16] + ctx.r[22];
    ctx.r[30] = ctx.r[22] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + ctx.r[30];
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[2]);
    ctx.r[4] = ctx.r[17] << 4;
L_08a57970:;
    ctx.r[19] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[23] + ctx.r[4];
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[29] + ctx.r[22];
    ctx.r[10] = ctx.r[3] + ctx.r[4];
    ctx.f[0] = ctx.f[9] / ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[10] + uint32_t(12));
    ctx.r[2] = ctx.r[29] + ctx.r[30];
    ctx.r[9] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.r[14] = 0u + 0u;
    ctx.r[25] = 0u + 0u;
    ctx.r[8] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[7] = ctx.r[2] + ctx.r[4];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[4] = ctx.f[0] * ctx.f[4];
    g_mem->writef32(ctx.r[10] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[10] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[10] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[10] + uint32_t(12), ctx.f[4]);
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[4] = ctx.f[0] * ctx.f[4];
    g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[4]);
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[4] = ctx.f[0] * ctx.f[4];
    g_mem->writef32(ctx.r[8] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[4]);
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[3]);
L_08a57a6c:;
    ctx.r[2] = ctx.r[29] + ctx.r[25];
    ctx.r[4] = ctx.r[25] + uint32_t(96);
    ctx.r[3] = ctx.r[2] + ctx.r[21];
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.r[24] = ctx.r[2] + 0u;
    ctx.r[15] = ctx.r[29] + ctx.r[4];
    ctx.r[11] = 0u + 0u;
    ctx.r[13] = ctx.r[16] + ctx.r[25];
    ctx.r[12] = ctx.r[16] + ctx.r[4];
L_08a57a90:;
    ctx.r[2] = ctx.r[11] << 4;
    ctx.r[4] = ctx.r[24] + ctx.r[2];
    ctx.r[5] = ctx.r[15] + ctx.r[2];
    ctx.r[6] = ctx.r[13] + ctx.r[2];
    { bool _take = (ctx.r[18] == ctx.r[14]); ctx.r[2] = ctx.r[2] + ctx.r[12]; if (_take) { goto L_08a57c5c; } }
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
L_08a57aac:;
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[3] = -ctx.f[3];
    ctx.f[4] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.f[4] = ctx.f[3] * ctx.f[4];
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    ctx.f[7] = ctx.f[7] + ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[5]);
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[6]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[7]);
    ctx.f[4] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[4] = ctx.f[3] * ctx.f[4];
    ctx.f[5] = ctx.f[3] * ctx.f[5];
    ctx.f[6] = ctx.f[3] * ctx.f[6];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[8] = ctx.f[8] + ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[8]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[2]);
    ctx.f[5] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[5] = ctx.f[3] * ctx.f[5];
    ctx.f[6] = ctx.f[3] * ctx.f[6];
    ctx.f[7] = ctx.f[3] * ctx.f[7];
    ctx.f[8] = ctx.f[3] * ctx.f[8];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[7];
    ctx.f[4] = ctx.f[4] + ctx.f[8];
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.f[7] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[6] = ctx.f[3] * ctx.f[6];
    ctx.f[7] = ctx.f[3] * ctx.f[7];
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[1]);
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[5] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    ctx.r[11] = ctx.r[11] + uint32_t(1);
L_08a57bf4:;
    { bool _take = (ctx.r[11] != ctx.r[20]); ctx.r[3] = ctx.r[3] + uint32_t(16); if (_take) { goto L_08a57a90; } }
    ctx.r[14] = ctx.r[14] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[14] != ctx.r[2]); ctx.r[25] = ctx.r[25] + uint32_t(48); if (_take) { goto L_08a57a6c; } }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = ctx.r[17] << 4; if (_take) { goto L_08a57970; } }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[23] = ctx.r[23] + uint32_t(144);
    ctx.r[22] = ctx.r[22] + uint32_t(48);
    { bool _take = (ctx.r[18] != ctx.r[14]); ctx.r[21] = ctx.r[21] + uint32_t(96); if (_take) { goto L_08a57954; } }
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(236));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
L_08a57c5c:;
    if (ctx.r[17] != ctx.r[11]) { ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0)); goto L_08a57aac; }
    { ctx.r[11] = ctx.r[11] + uint32_t(1); goto L_08a57bf4; }
}

void sub_08a57c6c(PspCpuContext& ctx) {
    { /* nop */ sub_08a5782c(ctx); return; }
}

void sub_08a57c74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[30]);
    ctx.r[30] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[6]);
L_08a57cc4:;
    ctx.r[2] = ctx.r[22] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[2]);
    ctx.r[20] = 0u + 0u;
    ctx.r[21] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[17] = ctx.r[2] + uint32_t(96);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[16] = ctx.r[22] + ctx.r[2];
L_08a57ce4:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[5] = ctx.r[23] + ctx.r[22];
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[2] + ctx.r[21]; ctx.r[31] = 0x08a57cf8u; sub_08a57604(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[23] + ctx.r[2]; ctx.r[31] = 0x08a57d0cu; sub_08a57604(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[18] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[8] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[9] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[10] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[15] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[16] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[17] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[19] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[21] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[6] = ctx.f[6] + ctx.f[14];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[7] = ctx.f[7] + ctx.f[15];
    ctx.f[8] = ctx.f[8] + ctx.f[16];
    ctx.f[9] = ctx.f[9] + ctx.f[17];
    ctx.f[10] = ctx.f[10] + ctx.f[18];
    ctx.f[11] = ctx.f[11] + ctx.f[19];
    ctx.f[12] = ctx.f[12] + ctx.f[20];
    ctx.f[13] = ctx.f[13] + ctx.f[21];
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[2]);
    ctx.r[21] = ctx.r[21] + uint32_t(48);
    ctx.r[17] = ctx.r[17] + uint32_t(48);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[6]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[7]);
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[8]);
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[9]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[10]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[11]);
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[12]);
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[13]);
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(48); if (_take) { goto L_08a57ce4; } }
    ctx.r[30] = ctx.r[30] + uint32_t(1);
    { bool _take = (ctx.r[30] != ctx.r[20]); ctx.r[22] = ctx.r[22] + uint32_t(96); if (_take) { goto L_08a57cc4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_08a57e28(PspCpuContext& ctx) {
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[3] = ctx.f[3] - ctx.f[7];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[6] = ctx.r[4] + uint32_t(32);
    ctx.r[7] = ctx.r[5] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[8] = ctx.r[4] + uint32_t(48);
    ctx.r[11] = ctx.r[5] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[9] = ctx.r[4] + uint32_t(64);
    ctx.r[13] = ctx.r[5] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[14] = ctx.r[5] + uint32_t(80);
    ctx.r[10] = ctx.r[4] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[12] = ctx.r[4] + uint32_t(112);
    ctx.r[18] = ctx.r[5] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + uint32_t(96);
    ctx.r[19] = ctx.r[5] + uint32_t(128);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[20] = ctx.r[5] + uint32_t(144);
    ctx.r[15] = ctx.r[4] + uint32_t(160);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[21] = ctx.r[5] + uint32_t(160);
    ctx.r[17] = ctx.r[4] + uint32_t(176);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    ctx.r[22] = ctx.r[5] + uint32_t(176);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[3]);
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = ctx.r[4] + uint32_t(80);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    ctx.r[3] = ctx.r[4] + uint32_t(128);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[3]);
    ctx.f[7] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[3] = ctx.f[3] - ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    ctx.r[7] = ctx.r[4] + uint32_t(144);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[3]);
    ctx.f[7] = g_mem->readf32(ctx.r[11] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[5] = g_mem->readf32(ctx.r[11] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[11] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[13] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(64));
    ctx.f[4] = g_mem->readf32(ctx.r[13] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[13] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[14] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(80));
    ctx.f[5] = g_mem->readf32(ctx.r[14] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[14] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(80), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(96));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[10] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[10] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[10] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(96), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    ctx.f[2] = g_mem->readf32(ctx.r[12] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[12] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(12));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[12] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[12] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[12] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(112), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(128));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(128), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    ctx.f[7] = g_mem->readf32(ctx.r[20] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(144));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(144));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(144), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[21] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(160));
    ctx.f[2] = g_mem->readf32(ctx.r[15] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[15] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(160));
    ctx.f[0] = g_mem->readf32(ctx.r[15] + uint32_t(12));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[15] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[15] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[15] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(160), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(176));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(176));
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(176), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[6] = ctx.r[4] + uint32_t(32);
    ctx.r[7] = ctx.r[5] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[8] = ctx.r[4] + uint32_t(48);
    ctx.r[11] = ctx.r[5] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[9] = ctx.r[4] + uint32_t(64);
    ctx.r[13] = ctx.r[5] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[14] = ctx.r[5] + uint32_t(80);
    ctx.r[10] = ctx.r[4] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[12] = ctx.r[4] + uint32_t(112);
    ctx.r[18] = ctx.r[5] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + uint32_t(96);
    ctx.r[19] = ctx.r[5] + uint32_t(128);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[20] = ctx.r[5] + uint32_t(144);
    ctx.r[15] = ctx.r[4] + uint32_t(160);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[21] = ctx.r[5] + uint32_t(160);
    ctx.r[17] = ctx.r[4] + uint32_t(176);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    ctx.r[22] = ctx.r[5] + uint32_t(176);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[3]);
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = ctx.r[4] + uint32_t(80);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    ctx.r[3] = ctx.r[4] + uint32_t(128);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[3]);
    ctx.f[7] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    ctx.r[7] = ctx.r[4] + uint32_t(144);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[3]);
    ctx.f[7] = g_mem->readf32(ctx.r[11] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[5] = g_mem->readf32(ctx.r[11] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[11] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[13] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(64));
    ctx.f[4] = g_mem->readf32(ctx.r[13] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[13] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[14] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(80));
    ctx.f[5] = g_mem->readf32(ctx.r[14] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[14] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(80), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(96));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[10] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[10] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[10] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(96), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    ctx.f[2] = g_mem->readf32(ctx.r[12] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[12] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(12));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[12] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[12] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[12] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(112), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(128));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(128), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    ctx.f[7] = g_mem->readf32(ctx.r[20] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(144));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(144));
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(144), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[21] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(160));
    ctx.f[2] = g_mem->readf32(ctx.r[15] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[15] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(160));
    ctx.f[0] = g_mem->readf32(ctx.r[15] + uint32_t(12));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[15] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[15] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[15] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(160), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(176));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(176));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(176), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a58560(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    ctx.r[14] = ctx.r[4] + 0u;
    ctx.r[12] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.r[13] = ctx.r[6] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_08a58588:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08a58588; } }
    ctx.f[3] = g_mem->readf32(ctx.r[13] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[13] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[12] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(64));
    ctx.f[6] = g_mem->readf32(ctx.r[13] + uint32_t(24));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[12] + uint32_t(80));
    ctx.r[2] = ctx.r[12] + uint32_t(16);
    ctx.r[3] = ctx.r[12] + uint32_t(32);
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[10] = g_mem->readf32(ctx.r[13] + uint32_t(0));
    ctx.f[18] = g_mem->readf32(ctx.r[13] + uint32_t(4));
    ctx.f[21] = g_mem->readf32(ctx.r[13] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[12] + uint32_t(0));
    ctx.f[12] = g_mem->readf32(ctx.r[12] + uint32_t(16));
    ctx.f[23] = g_mem->readf32(ctx.r[12] + uint32_t(32));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[12] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[12] + uint32_t(8));
    ctx.r[4] = ctx.r[12] + uint32_t(48);
    g_mem->writef32(ctx.r[14] + uint32_t(0), ctx.f[1]);
    ctx.r[5] = ctx.r[12] + uint32_t(64);
    ctx.r[3] = ctx.r[12] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[8] = ctx.f[18] * ctx.f[8];
    ctx.f[5] = ctx.f[18] * ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[18] = ctx.f[18] * ctx.f[12];
    ctx.f[14] = ctx.f[10] * ctx.f[14];
    ctx.f[15] = ctx.f[10] * ctx.f[15];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[9] = ctx.f[21] * ctx.f[9];
    ctx.f[7] = ctx.f[21] * ctx.f[7];
    ctx.f[14] = ctx.f[14] + ctx.f[8];
    g_mem->writef32(ctx.r[14] + uint32_t(4), ctx.f[0]);
    ctx.f[15] = ctx.f[15] + ctx.f[5];
    ctx.r[7] = ctx.r[12] + uint32_t(96);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[2];
    g_mem->write32(ctx.r[14] + uint32_t(12), 0u);
    ctx.r[8] = ctx.r[12] + uint32_t(112);
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.r[6] = ctx.r[12] + uint32_t(128);
    ctx.r[10] = ctx.r[12] + uint32_t(144);
    ctx.r[11] = ctx.r[12] + uint32_t(160);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[14] = ctx.f[14] + ctx.f[9];
    ctx.f[10] = ctx.f[10] * ctx.f[11];
    ctx.f[15] = ctx.f[15] + ctx.f[7];
    g_mem->writef32(ctx.r[14] + uint32_t(8), ctx.f[3]);
    ctx.r[9] = ctx.r[12] + uint32_t(176);
    ctx.r[2] = ctx.r[14] + uint32_t(16);
    ctx.f[3] = g_mem->readf32(ctx.r[13] + uint32_t(16));
    ctx.f[12] = g_mem->readf32(ctx.r[13] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(144));
    ctx.f[1] = g_mem->readf32(ctx.r[12] + uint32_t(160));
    ctx.f[13] = g_mem->readf32(ctx.r[13] + uint32_t(24));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[12] + uint32_t(176));
    ctx.f[5] = g_mem->readf32(ctx.r[13] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[13] + uint32_t(4));
    ctx.f[2] = ctx.f[13] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[9] = g_mem->readf32(ctx.r[13] + uint32_t(8));
    ctx.f[19] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[22] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[17] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[12] + uint32_t(96));
    ctx.f[7] = g_mem->readf32(ctx.r[12] + uint32_t(112));
    ctx.f[16] = g_mem->readf32(ctx.r[12] + uint32_t(128));
    g_mem->writef32(ctx.r[14] + uint32_t(16), ctx.f[0]);
    ctx.f[8] = ctx.f[5] * ctx.f[8];
    ctx.f[6] = ctx.f[5] * ctx.f[6];
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[11] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[2] = ctx.f[13] * ctx.f[2];
    ctx.f[5] = ctx.f[5] * ctx.f[19];
    ctx.f[19] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[11] = ctx.f[4] * ctx.f[11];
    ctx.f[7] = ctx.f[4] * ctx.f[7];
    ctx.f[4] = ctx.f[4] * ctx.f[20];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[21] = ctx.f[21] * ctx.f[23];
    ctx.f[17] = ctx.f[9] * ctx.f[17];
    ctx.f[5] = ctx.f[5] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[16] = ctx.f[9] * ctx.f[16];
    ctx.f[10] = ctx.f[10] + ctx.f[18];
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[11] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[1];
    ctx.f[13] = ctx.f[13] * ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[19]);
    ctx.f[9] = ctx.f[9] * ctx.f[22];
    ctx.f[3] = ctx.f[3] + ctx.f[12];
    ctx.f[6] = ctx.f[6] + ctx.f[7];
    ctx.f[8] = ctx.f[8] + ctx.f[11];
    ctx.f[10] = ctx.f[10] + ctx.f[21];
    ctx.f[3] = ctx.f[3] + ctx.f[13];
    ctx.f[6] = ctx.f[6] + ctx.f[16];
    ctx.f[5] = ctx.f[5] + ctx.f[9];
    ctx.f[8] = ctx.f[8] + ctx.f[17];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[14] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[14] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[14] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[15];
    ctx.f[2] = ctx.f[2] + ctx.f[19];
    ctx.f[1] = ctx.f[1] + ctx.f[14];
    ctx.f[4] = g_mem->readf32(ctx.r[14] + uint32_t(0));
    g_mem->writef32(ctx.r[14] + uint32_t(4), ctx.f[0]);
    ctx.f[3] = ctx.f[3] + ctx.f[8];
    ctx.f[4] = ctx.f[4] + ctx.f[10];
    g_mem->writef32(ctx.r[14] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[14] + uint32_t(8), ctx.f[1]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[14] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[19];
    g_mem->writef32(ctx.r[14] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[14] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a58808(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[8] = ctx.f[1] + ctx.f[1];
    ctx.f[5] = ctx.f[3] + ctx.f[3];
    ctx.f[0] = ctx.f[2] + ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[6] = ctx.f[1] * ctx.f[8];
    ctx.f[7] = ctx.f[3] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[11] = ctx.f[0] * ctx.f[4];
    ctx.f[9] = ctx.f[1] * ctx.f[0];
    ctx.f[10] = ctx.f[6] + ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[8] = ctx.f[8] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[4] = ctx.f[5] * ctx.f[4];
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    ctx.f[7] = ctx.f[7] + ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17780));
    ctx.f[12] = ctx.f[1] - ctx.f[11];
    ctx.f[2] = ctx.f[9] + ctx.f[4];
    ctx.f[5] = ctx.f[3] - ctx.f[8];
    ctx.f[10] = ctx.f[0] - ctx.f[10];
    ctx.f[7] = ctx.f[0] - ctx.f[7];
    ctx.f[1] = ctx.f[1] + ctx.f[11];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[9] = ctx.f[9] - ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[8];
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[9]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[7]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[12]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[10]);
    { g_mem->write32(ctx.r[3] + uint32_t(12), 0u); return; }
}

void sub_08a588bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a588d8u; sub_08a5a01c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a588e4u; sub_08a58808(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a588f4(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(17784));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[29] = ctx.r[29] + uint32_t(-16); if (_take) { goto L_08a58970; } }
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[4] + uint32_t(32); if (_take) { goto L_08a5897c; } }
L_08a58970:;
    ctx.r[2] = 0u + 0u;
L_08a58974:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a5897c:;
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[5] * ctx.f[5];
    ctx.f[1] = ctx.f[4] * ctx.f[4];
    ctx.f[2] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0u + 0u; goto L_08a58974; }
    psp_vfpu_exec(ctx, *g_mem, 0xd8810000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = std::fabs(ctx.f[2]);
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[2] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = std::fabs(ctx.f[0]); if (_take) { goto L_08a58a48; } }
    ctx.r[3] = 0u + uint32_t(8);
L_08a589f8:;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + 0u; goto L_08a58a0c; }
    ctx.r[2] = 0u + uint32_t(4);
L_08a58a0c:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08a58a34; } }
    ctx.r[3] = 0u + uint32_t(2);
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = ctx.r[2] ^ 0x000eu;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
L_08a58a2c:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a58a34:;
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = ctx.r[2] ^ 0x000eu;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; goto L_08a58a2c; }
L_08a58a48:;
    { ctx.r[3] = 0u + 0u; goto L_08a589f8; }
}

void sub_08a58a50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a58a68u; sub_08a59a50(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a58a74u; sub_08a58808(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a58a84(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + uint32_t(4);
L_08a58a8c:;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[5] = ctx.r[5] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(16); if (_take) { goto L_08a58a8c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17788));
    { g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[0]); return; }
}

void sub_08a58ac8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08a58aecu; sub_08a56814(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + uint32_t(48); if (_take) { goto L_08a58b68; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.r[3] = ctx.r[17] + uint32_t(48);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[2] = std::fabs(ctx.f[2]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = std::fabs(ctx.f[0]); if (_take) { goto L_08a58b88; } }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + uint32_t(8); if (_take) { goto L_08a58b98; } }
L_08a58b44:;
    ctx.fcr31 = (ctx.f[2] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08a58ba8; } }
L_08a58b54:;
    ctx.r[2] = 0u + uint32_t(2);
L_08a58b58:;
    ctx.r[3] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = 0u + uint32_t(14);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08a58b6c; } }
L_08a58b68:;
    ctx.r[4] = 0u + 0u;
L_08a58b6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a58b88:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08a58b44; } }
L_08a58b98:;
    ctx.fcr31 = (ctx.f[2] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = 0u + 0u;
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08a58b54; } }
L_08a58ba8:;
    { ctx.r[2] = 0u + 0u; goto L_08a58b58; }
}

void sub_08a58bb0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[3] = 0u + uint32_t(4);
L_08a58bb8:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(16); if (_take) { goto L_08a58bb8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17792));
    { g_mem->writef32(ctx.r[5] + uint32_t(60), ctx.f[0]); return; }
}

void sub_08a58bf4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[12] = 0x08c30000u; if (_take) { goto L_08a58c08; } }
L_08a58c00:;
    { /* nop */ return; }
L_08a58c08:;
    ctx.r[3] = ctx.r[12] + uint32_t(18608);
    ctx.r[24] = 0x08c90000u;
    ctx.r[13] = 0x08c90000u;
    ctx.r[14] = 0x08c90000u;
    ctx.r[15] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[3] + uint32_t(16);
    ctx.r[6] = ctx.r[3] + uint32_t(32);
    ctx.r[7] = ctx.r[3] + uint32_t(48);
    ctx.r[8] = ctx.r[24] + uint32_t(-3312);
    ctx.r[9] = ctx.r[13] + uint32_t(-3296);
    ctx.r[10] = ctx.r[14] + uint32_t(-3280);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[11] = ctx.r[15] + uint32_t(-3264); if (_take) { goto L_08a58c00; } }
    ctx.f[9] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[12] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.f[13] = g_mem->readf32(ctx.r[12] + uint32_t(18608));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[14]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[15]);
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[9]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[7]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[8]);
    g_mem->writef32(ctx.r[10] + uint32_t(12), ctx.f[10]);
    g_mem->writef32(ctx.r[10] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[10] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[13] + uint32_t(-3296), ctx.f[2]);
    g_mem->writef32(ctx.r[14] + uint32_t(-3280), ctx.f[0]);
    g_mem->writef32(ctx.r[15] + uint32_t(-3264), ctx.f[11]);
    g_mem->writef32(ctx.r[11] + uint32_t(12), ctx.f[12]);
    g_mem->writef32(ctx.r[24] + uint32_t(-3312), ctx.f[13]);
    g_mem->writef32(ctx.r[11] + uint32_t(4), ctx.f[5]);
    { g_mem->writef32(ctx.r[11] + uint32_t(8), ctx.f[6]); return; }
}

void sub_08a58cc4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a58bf4(ctx); return; }
}

void sub_08a58cd0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.r[3] = ctx.r[5] + uint32_t(32);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[14] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[13] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[3] = ctx.r[4] + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.r[6] = ctx.r[6] + uint32_t(48);
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]);
    ctx.r[7] = 0u + uint32_t(3);
    ctx.r[8] = 0u + uint32_t(-1);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[7]);
L_08a58d50:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = ctx.f[0] * ctx.f[13];
    ctx.f[6] = ctx.f[1] * ctx.f[10];
    ctx.f[5] = ctx.f[1] * ctx.f[12];
    ctx.f[4] = ctx.f[0] * ctx.f[15];
    ctx.f[1] = ctx.f[1] * ctx.f[11];
    ctx.f[0] = ctx.f[0] * ctx.f[14];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[6] = ctx.f[2] * ctx.f[7];
    ctx.f[5] = ctx.f[2] * ctx.f[9];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[8];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(-16);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[7] != ctx.r[8]); ctx.r[2] = ctx.r[2] + uint32_t(-16); if (_take) { goto L_08a58d50; } }
    ctx.r[2] = ctx.r[5] + uint32_t(48);
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    { g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]); return; }
}

void sub_08a58e04(PspCpuContext& ctx) {
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0x7f800000u;
    ctx.r[6] = 0u + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
L_08a58e14:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[7] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = ctx.r[7] & ctx.r[5];
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08a58e38; } }
    if (ctx.r[3] != ctx.r[6]) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0)); goto L_08a58e14; }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08a58e38:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08a58e40(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.r[3] = ctx.r[5] + uint32_t(32);
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.r[2] = ctx.r[6] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[8] = 0u + uint32_t(-1);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[11]);
L_08a58ebc:;
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20030u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8430000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8670000u);
    ctx.r[3] = ctx.r[3] + uint32_t(-16);
    { bool _take = (ctx.r[7] != ctx.r[8]); ctx.r[2] = ctx.r[2] + uint32_t(-16); if (_take) { goto L_08a58ebc; } }
    ctx.r[2] = ctx.r[6] + uint32_t(48);
    ctx.r[3] = ctx.r[5] + uint32_t(48);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(48));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[4] = ctx.f[4] - ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8870030u);
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08a58f54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a58f78u; sub_08a597d4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08a58f88u; sub_08a58cd0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08a58f9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    ctx.r[6] = ctx.r[4] + uint32_t(32);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.r[7] = ctx.r[4] + uint32_t(48);
    ctx.f[14] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[8] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[15] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[10] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[11] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[12]);
    { g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[15]); ctx.r[31] = 0x08a5903cu; sub_08a58cd0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08a59048(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08a59064u; sub_08a55ff4(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(48);
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[3] = -ctx.f[3];
    ctx.f[5] = -ctx.f[5];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[6] = -ctx.f[6];
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[4] = ctx.f[6] * ctx.f[4];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    ctx.r[2] = ctx.r[16] + uint32_t(48);
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[2];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a59110(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a59134u; sub_08a59048(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08a59144u; sub_08a58cd0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08a59158(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08a59178u; sub_08a5a054(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[2] = ctx.r[17] + uint32_t(48);
    ctx.r[3] = ctx.r[5] + uint32_t(-4512);
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(-4512));
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[16] + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[3]);
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[7]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a591dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + uint32_t(16); ctx.r[31] = 0x08a59200u; sub_08a58808(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(48);
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a59238(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[7] = 0x08c30000u; if (_take) { goto L_08a5924c; } }
L_08a59244:;
    { /* nop */ return; }
L_08a5924c:;
    ctx.r[3] = ctx.r[7] + uint32_t(18672);
    ctx.r[9] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[6] = ctx.r[3] + uint32_t(16);
    ctx.r[8] = ctx.r[3] + uint32_t(32);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[9] + uint32_t(-3248); if (_take) { goto L_08a59244; } }
    ctx.f[9] = g_mem->readf32(ctx.r[7] + uint32_t(18672));
    ctx.f[10] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(-3248), ctx.f[9]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[5]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[6]);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[10]);
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[11]);
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[7]);
    { g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[8]); return; }
}

void sub_08a592cc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a59238(ctx); return; }
    ctx.r[3] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(3);
    ctx.r[8] = 0u + uint32_t(11);
    ctx.r[6] = 0x7f800000u;
    ctx.r[5] = 0u + uint32_t(12);
L_08a592ec:;
    if (ctx.r[3] == ctx.r[7]) { ctx.r[3] = ctx.r[3] + uint32_t(1); goto L_08a59310; }
    { bool _take = (ctx.r[3] == ctx.r[8]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08a59310; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[9] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = ctx.r[9] & ctx.r[6];
    { bool _take = (ctx.r[2] == ctx.r[6]); /* nop */ if (_take) { goto L_08a59320; } }
L_08a59310:;
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08a592ec; } }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08a59320:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08a59328(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]); if (_take) { goto L_08a593c0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(17796));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + 0u;
L_08a59344:;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[6] / ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = ctx.r[3] + uint32_t(32);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[4] = ctx.f[0] * ctx.f[4];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.f[5] = ctx.f[0] * ctx.f[5];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(32), ctx.f[5]);
    ctx.r[3] = ctx.r[3] + uint32_t(48);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    { bool _take = (ctx.r[6] != ctx.r[7]); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]); if (_take) { goto L_08a59344; } }
L_08a593c0:;
    ctx.r[9] = ctx.r[6] >> 2;
    { bool _take = (ctx.r[9] == 0u); ctx.r[7] = ctx.r[4] + 0u; if (_take) { goto L_08a595e0; } }
    ctx.r[15] = ctx.r[29] + uint32_t(20);
    ctx.r[14] = ctx.r[29] + uint32_t(24);
    ctx.r[13] = ctx.r[29] + uint32_t(28);
    ctx.r[12] = ctx.r[29] + uint32_t(36);
    ctx.r[11] = ctx.r[29] + uint32_t(40);
    ctx.r[10] = ctx.r[29] + uint32_t(44);
    ctx.r[8] = 0u + 0u;
L_08a593e8:;
    ctx.r[2] = ctx.r[7] + uint32_t(64);
    ctx.r[3] = ctx.r[7] + uint32_t(112);
    ctx.r[4] = ctx.r[7] + uint32_t(160);
    ctx.r[5] = ctx.r[7] + uint32_t(16);
    ctx.f[17] = g_mem->readf32(ctx.r[7] + uint32_t(64));
    ctx.f[15] = g_mem->readf32(ctx.r[7] + uint32_t(112));
    ctx.f[16] = g_mem->readf32(ctx.r[7] + uint32_t(160));
    ctx.f[13] = g_mem->readf32(ctx.r[7] + uint32_t(16));
    ctx.f[14] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[10] = ctx.f[14] * ctx.f[14];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[4] = ctx.f[15] * ctx.f[15];
    ctx.f[5] = ctx.f[16] * ctx.f[16];
    ctx.f[9] = ctx.f[13] * ctx.f[13];
    ctx.f[3] = ctx.f[17] * ctx.f[17];
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[6] = ctx.f[6] * ctx.f[6];
    ctx.f[9] = ctx.f[9] + ctx.f[10];
    ctx.f[11] = ctx.f[12] * ctx.f[12];
    ctx.f[7] = ctx.f[7] * ctx.f[7];
    ctx.f[8] = ctx.f[8] * ctx.f[8];
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[6] = ctx.f[10] * ctx.f[10];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[5] = ctx.f[5] + ctx.f[8];
    ctx.f[9] = ctx.f[9] + ctx.f[11];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[9] = ctx.f[9] + ctx.f[6];
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[16] = f32_to_u32(ctx.f[9]);
    psp_vfpu_exec(ctx, *g_mem, 0x48f00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[15] + uint32_t(0), ctx.f[3]);
    ctx.f[13] = ctx.f[6] * ctx.f[13];
    g_mem->writef32(ctx.r[14] + uint32_t(0), ctx.f[4]);
    ctx.f[14] = ctx.f[6] * ctx.f[14];
    ctx.f[12] = ctx.f[6] * ctx.f[12];
    g_mem->writef32(ctx.r[13] + uint32_t(0), ctx.f[5]);
    ctx.f[10] = ctx.f[6] * ctx.f[10];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[16] = f32_to_u32(ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    psp_vfpu_exec(ctx, *g_mem, 0x48f00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.r[16] = f32_to_u32(ctx.f[1]);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    psp_vfpu_exec(ctx, *g_mem, 0x48f00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.r[16] = f32_to_u32(ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    psp_vfpu_exec(ctx, *g_mem, 0x48f00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(16), ctx.f[13]);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[10]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[14]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[12]);
    ctx.f[5] = g_mem->readf32(ctx.r[12] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[3] = ctx.f[5] * ctx.f[3];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[11] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[5] = ctx.f[5] * ctx.f[17];
    ctx.f[15] = ctx.f[2] * ctx.f[15];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.f[3] = ctx.f[2] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.f[16] = ctx.f[0] * ctx.f[16];
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[7] + uint32_t(64), ctx.f[5]);
    g_mem->writef32(ctx.r[7] + uint32_t(112), ctx.f[15]);
    g_mem->writef32(ctx.r[7] + uint32_t(160), ctx.f[16]);
    ctx.r[7] = ctx.r[7] + uint32_t(192);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    { bool _take = (ctx.r[9] != ctx.r[8]); g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]); if (_take) { goto L_08a593e8; } }
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[9]);
L_08a595e0:;
    ctx.r[6] = ctx.r[6] & 0x0003u;
    { bool _take = (ctx.r[6] == 0u); ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48)); if (_take) { goto L_08a59618; } }
    ctx.r[2] = ctx.r[7] + 0u;
    ctx.r[3] = 0u + 0u;
L_08a595f4:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    psp_vfpu_exec(ctx, *g_mem, 0xd8400010u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808081u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8400010u);
    { bool _take = (ctx.r[6] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(48); if (_take) { goto L_08a595f4; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
L_08a59618:;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08a59620(PspCpuContext& ctx) {
L_08a59620:;
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a5963cu; sub_08a5c48c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(49)))));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[8]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[9]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[6]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
    { /* nop */ goto L_08a59620; }
}

void sub_08a596c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + uint32_t(16); ctx.r[31] = 0x08a596e8u; sub_08a58808(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(32);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[29] + uint32_t(96);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(48);
    psp_vfpu_exec(ctx, *g_mem, 0xf38680a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00030u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba20050u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38680a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00030u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba20050u);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[2]); ctx.r[31] = 0x08a59734u; sub_08a576f0(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[0]);
    ctx.r[4] = ctx.r[29] + uint32_t(144);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    g_mem->writef32(ctx.r[29] + uint32_t(192), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(164), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    g_mem->writef32(ctx.r[29] + uint32_t(196), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(168), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(172), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    g_mem->writef32(ctx.r[29] + uint32_t(200), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    g_mem->writef32(ctx.r[29] + uint32_t(204), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[1]); ctx.r[31] = 0x08a597c0u; sub_08a58bb0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08a597d4(PspCpuContext& ctx) {
    { /* nop */ sub_08a596c4(ctx); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = std::fabs(ctx.f[2]);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = std::fabs(ctx.f[0]); if (_take) { goto L_08a599b8; } }
    ctx.r[3] = 0u + uint32_t(8);
L_08a5981c:;
    ctx.fcr31 = (ctx.f[2] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08a59830; } }
    ctx.r[2] = 0u + uint32_t(4);
L_08a59830:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08a5985c; } }
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = 0u + uint32_t(14);
    if (ctx.r[3] == ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32)); goto L_08a59874; }
L_08a59854:;
    { ctx.r[2] = 0u + 0u; return; }
L_08a5985c:;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = 0u + uint32_t(14);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08a59854; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32));
L_08a59874:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.r[2] = ctx.r[4] + uint32_t(32);
    ctx.r[3] = ctx.r[5] + uint32_t(32);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[2] = std::fabs(ctx.f[2]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = std::fabs(ctx.f[0]); if (_take) { goto L_08a599c0; } }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + uint32_t(8); if (_take) { goto L_08a599d0; } }
L_08a598c0:;
    ctx.fcr31 = (ctx.f[2] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08a599e0; } }
L_08a598d0:;
    ctx.r[2] = 0u + uint32_t(2);
L_08a598d4:;
    ctx.r[3] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = 0u + uint32_t(14);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = ctx.r[5] + uint32_t(16); if (_take) { goto L_08a59854; } }
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[6] * ctx.f[10];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[5] * ctx.f[9];
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[4] * ctx.f[8];
    ctx.f[2] = ctx.f[3] * ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[6] = -ctx.f[6]; goto L_08a599f8; }
L_08a59938:;
    ctx.f[0] = ctx.f[6] - ctx.f[10];
    ctx.f[1] = ctx.f[5] - ctx.f[9];
    ctx.f[2] = ctx.f[4] - ctx.f[8];
    ctx.f[3] = ctx.f[3] - ctx.f[7];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[2] = std::fabs(ctx.f[2]);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[3] = std::fabs(ctx.f[3]); if (_take) { goto L_08a599e8; } }
    ctx.r[3] = 0u + uint32_t(8);
L_08a59968:;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + 0u; goto L_08a5997c; }
    ctx.r[2] = 0u + uint32_t(4);
L_08a5997c:;
    ctx.fcr31 = (ctx.f[2] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08a599f0; } }
    ctx.r[4] = 0u + uint32_t(2);
L_08a59990:;
    ctx.fcr31 = (ctx.f[3] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08a599a4; } }
    ctx.r[3] = 0u + 0u;
L_08a599a4:;
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = ctx.r[2] ^ 0x000fu;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
L_08a599b8:;
    { ctx.r[3] = 0u + 0u; goto L_08a5981c; }
L_08a599c0:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08a598c0; } }
L_08a599d0:;
    ctx.fcr31 = (ctx.f[2] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = 0u + 0u;
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08a598d0; } }
L_08a599e0:;
    { ctx.r[2] = 0u + 0u; goto L_08a598d4; }
L_08a599e8:;
    { ctx.r[3] = 0u + 0u; goto L_08a59968; }
L_08a599f0:;
    { ctx.r[4] = 0u + 0u; goto L_08a59990; }
L_08a599f8:;
    ctx.f[5] = -ctx.f[5];
    ctx.f[4] = -ctx.f[4];
    { ctx.f[3] = -ctx.f[3]; goto L_08a59938; }
}

void sub_08a59a08(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_08a59a1c; } }
L_08a59a14:;
    { /* nop */ return; }
L_08a59a1c:;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[4] + uint32_t(-3200); if (_take) { goto L_08a59a14; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17800));
    g_mem->write32(ctx.r[4] + uint32_t(-3200), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(8), 0u); return; }
}

void sub_08a59a44(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a59a08(ctx); return; }
}

void sub_08a59a50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17804));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = f32_to_u32(ctx.f[12]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0650020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0120000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    psp_vfpu_exec(ctx, *g_mem, 0x48e30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0650020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0130000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[11] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = ctx.f[9] * ctx.f[11];
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = ctx.f[10] * ctx.f[14];
    ctx.f[13] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[8] * ctx.f[13];
    ctx.f[2] = ctx.f[5] * ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[29] = ctx.r[29] + uint32_t(-32); if (_take) { goto L_08a59ccc; } }
    ctx.r[3] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(17808));
L_08a59b1c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17816));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(17808)); if (_take) { goto L_08a59c48; } }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]); if (_take) { goto L_08a59ce0; } }
    ctx.f[3] = u32_to_f32(0u);
L_08a59b48:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08a59d18; } }
    ctx.f[4] = ctx.f[3];
L_08a59b5c:;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
L_08a59b60:;
    ctx.f[3] = ctx.f[4] * ctx.f[12];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(17808));
    ctx.f[4] = ctx.f[4] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00004u);
    ctx.r[2] = f32_to_u32(ctx.f[4]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0650020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0120000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00004u);
    ctx.r[2] = f32_to_u32(ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0650020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0120000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00004u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[3] = ctx.f[2] * ctx.f[5];
    ctx.f[4] = ctx.f[2] * ctx.f[9];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.f[0] = ctx.f[2] * ctx.f[10];
    ctx.f[2] = ctx.f[2] * ctx.f[8];
    ctx.f[5] = ctx.f[1] * ctx.f[6];
    ctx.f[6] = ctx.f[1] * ctx.f[11];
    ctx.f[7] = ctx.f[1] * ctx.f[14];
    ctx.f[1] = ctx.f[1] * ctx.f[13];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808081u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[29] = ctx.r[29] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]); return; }
L_08a59c48:;
    ctx.f[1] = ctx.f[7] * ctx.f[12];
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    ctx.f[7] = ctx.f[1] * ctx.f[6];
    ctx.f[6] = ctx.f[1] * ctx.f[11];
    ctx.f[4] = ctx.f[0] * ctx.f[5];
    ctx.f[2] = ctx.f[9] * ctx.f[0];
    ctx.f[3] = ctx.f[0] * ctx.f[10];
    ctx.f[5] = ctx.f[1] * ctx.f[14];
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    ctx.f[1] = ctx.f[1] * ctx.f[13];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808081u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[29] = ctx.r[29] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]); return; }
L_08a59ccc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = -ctx.f[1];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(17812));
    { ctx.r[3] = 0x08c00000u; goto L_08a59b1c; }
L_08a59ce0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17812));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[3] = u32_to_f32(0u); if (_take) { goto L_08a59b48; } }
    psp_vfpu_exec(ctx, *g_mem, 0xcba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0170000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0680020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0440000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00004u);
    { ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(4)); goto L_08a59b60; }
L_08a59d18:;
    { ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(17820)); goto L_08a59b5c; }
}

void sub_08a59d20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08a59d34u; sub_08a5cc04(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17824));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.r[5] = 0u + uint32_t(1);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17828));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08a59d94; } }
    ctx.r[4] = 0u + 0u;
L_08a59d94:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08a59db0; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08a59db0; } }
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a59db0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a59dc4(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + uint32_t(16);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.r[9] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(32);
    ctx.f[1] = ctx.f[3] + ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[11] = ctx.r[4] + 0u; if (_take) { goto L_08a59e94; } }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(17832));
    ctx.r[2] = 0x08c00000u;
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(17836));
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = ctx.f[8] / ctx.f[1];
    ctx.f[7] = g_mem->readf32(ctx.r[9] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[9] + uint32_t(32));
    ctx.f[5] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[4] = ctx.f[4] - ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    ctx.f[1] = ctx.f[1] * ctx.f[8];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[29] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[4]);
    { g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[5]); return; }
L_08a59e94:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08a59fe8; } }
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[12] = ctx.r[9] + ctx.r[2];
    ctx.r[13] = ctx.r[8] << 2;
    ctx.r[6] = ctx.r[12] + ctx.r[13];
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = ctx.f[0]; if (_take) { goto L_08a59ee0; } }
    ctx.r[6] = ctx.r[9] + uint32_t(40);
L_08a59ed0:;
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.r[12] = ctx.r[5] + 0u;
    ctx.r[8] = 0u + uint32_t(2);
    ctx.r[13] = 0u + uint32_t(8);
L_08a59ee0:;
    ctx.r[2] = 0x08be0000u;
    ctx.r[8] = ctx.r[8] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4480);
    ctx.r[3] = ctx.r[8] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[8] = ctx.r[8] + ctx.r[29];
    ctx.r[7] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[9] + ctx.r[4];
    ctx.r[6] = ctx.r[5] << 4;
    ctx.r[6] = ctx.r[9] + ctx.r[6];
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[4] + ctx.r[7];
    ctx.r[3] = ctx.r[6] + ctx.r[5];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(17836));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17832));
    ctx.r[3] = ctx.r[7] + ctx.r[6];
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.r[9] = ctx.r[4] + ctx.r[5];
    ctx.r[10] = ctx.r[12] + ctx.r[7];
    ctx.r[4] = ctx.r[4] + ctx.r[13];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.r[7] = ctx.r[7] + ctx.r[29];
    ctx.r[6] = ctx.r[6] + ctx.r[13];
    ctx.r[2] = f32_to_u32(ctx.f[2]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[12] + ctx.r[5];
    ctx.r[5] = ctx.r[5] + ctx.r[29];
    ctx.f[2] = ctx.f[3] / ctx.f[1];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    g_mem->writef32(ctx.r[8] + uint32_t(16), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    g_mem->writef32(ctx.r[7] + uint32_t(16), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[5] + uint32_t(16), ctx.f[2]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[29] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[4]);
    { g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[5]); return; }
L_08a59fe8:;
    ctx.r[2] = 0u + 0u;
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[12] = ctx.r[9] + ctx.r[2];
    ctx.r[13] = ctx.r[8] << 2;
    ctx.r[6] = ctx.r[12] + ctx.r[13];
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = ctx.f[0]; if (_take) { goto L_08a59ee0; } }
    { ctx.r[6] = ctx.r[9] + uint32_t(40); goto L_08a59ed0; }
}

void sub_08a5a01c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08a5a030u; sub_08a59dc4(ctx); }
    psp_vfpu_exec(ctx, *g_mem, 0xda000000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808081u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000000u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a5a054(PspCpuContext& ctx) {
    { /* nop */ sub_08a59dc4(ctx); return; }
}

void sub_08a5a05c(PspCpuContext& ctx) {
    ctx.f[13] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[4] = ctx.f[13] * ctx.f[9];
    ctx.f[0] = ctx.f[12] * ctx.f[10];
    ctx.f[11] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = ctx.f[7] * ctx.f[7];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[2] = ctx.f[11] * ctx.f[8];
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(17840));
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[14];
    psp_vfpu_exec(ctx, *g_mem, 0xd8810000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[9] = ctx.f[9] * ctx.f[4];
    ctx.f[3] = ctx.f[1] * ctx.f[13];
    ctx.f[10] = ctx.f[10] * ctx.f[4];
    ctx.f[5] = ctx.f[1] * ctx.f[12];
    ctx.f[0] = ctx.f[7] * ctx.f[0];
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[3] = ctx.f[3] + ctx.f[9];
    ctx.f[8] = ctx.f[8] * ctx.f[4];
    ctx.f[6] = ctx.f[7] * ctx.f[6];
    ctx.f[2] = ctx.f[1] * ctx.f[11];
    ctx.f[5] = ctx.f[5] + ctx.f[10];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = ctx.f[2] + ctx.f[8];
    ctx.f[5] = ctx.f[5] + ctx.f[6];
    ctx.f[0] = ctx.f[7] * ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[3];
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[5] = ctx.f[5] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[6] = ctx.f[13] * ctx.f[3];
    ctx.f[4] = ctx.f[4] * ctx.f[7];
    ctx.f[0] = ctx.f[12] * ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[8];
    ctx.r[2] = 0x08c00000u;
    ctx.f[6] = ctx.f[6] + ctx.f[0];
    ctx.f[8] = ctx.f[11] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[8];
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(17844));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[7];
    ctx.f[4] = ctx.f[6] - ctx.f[8];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17848));
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.f[1] = ctx.f[1] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[5]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]); if (_take) { goto L_08a5a184; } }
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[8]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
L_08a5a184:;
    ctx.f[0] = ctx.f[6] + ctx.f[8];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17852));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[4] = std::fabs(ctx.f[13]); if (_take) { goto L_08a5a250; } }
    ctx.fcr31 = (ctx.f[8] <= ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[6]); if (_take) { goto L_08a5a334; } }
    ctx.f[0] = u32_to_f32(0u);
L_08a5a1b4:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08a5a374; } }
    ctx.r[2] = f32_to_u32(ctx.f[0]);
L_08a5a1c8:;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
L_08a5a1cc:;
    psp_vfpu_exec(ctx, *g_mem, 0xd8e10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0650020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0120000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00004u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0650020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0130000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00004u);
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[3] = ctx.f[2] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]);
L_08a5a248:;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a5a250:;
    ctx.f[0] = std::fabs(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = std::fabs(ctx.f[11]); if (_take) { goto L_08a5a328; } }
    ctx.f[4] = ctx.f[0];
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
L_08a5a270:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08a5a284; } }
    ctx.r[4] = ctx.r[2] + 0u;
L_08a5a284:;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[7] + ctx.r[5];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[7] + ctx.r[4];
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[29] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(17856));
    psp_vfpu_exec(ctx, *g_mem, 0x48e30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0650020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0120000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00004u);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    psp_vfpu_exec(ctx, *g_mem, 0x48e30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0650020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0130000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00004u);
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[3] = ctx.f[2] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[3]);
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]); goto L_08a5a248; }
L_08a5a328:;
    ctx.r[2] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(1); goto L_08a5a270; }
L_08a5a334:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17860));
    ctx.fcr31 = (ctx.f[6] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08a5a1b4; } }
    psp_vfpu_exec(ctx, *g_mem, 0xcba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0170000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0680020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0440000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00004u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[14];
    { ctx.r[2] = f32_to_u32(ctx.f[0]); goto L_08a5a1cc; }
L_08a5a374:;
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17864));
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(17856)); goto L_08a5a1c8; }
}

void sub_08a5a384(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[3]); ctx.r[31] = 0x08a5a3d4u; sub_08a5a05c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[5] = -ctx.f[5];
    ctx.f[2] = -ctx.f[2];
    ctx.f[9] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[6] = ctx.f[5] * ctx.f[11];
    ctx.f[3] = ctx.f[2] * ctx.f[9];
    ctx.f[1] = -ctx.f[1];
    ctx.f[8] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    ctx.f[4] = ctx.f[1] * ctx.f[8];
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[11] = ctx.f[0] * ctx.f[11];
    ctx.f[9] = ctx.f[0] * ctx.f[9];
    ctx.f[10] = ctx.f[0] * ctx.f[7];
    ctx.f[6] = ctx.f[6] + ctx.f[4];
    ctx.f[8] = ctx.f[0] * ctx.f[8];
    ctx.f[12] = ctx.f[7] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[5]);
    ctx.f[6] = ctx.f[10] - ctx.f[6];
    ctx.f[5] = ctx.f[7] * ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[2]);
    ctx.f[7] = ctx.f[7] * ctx.f[2];
    ctx.f[13] = std::fabs(ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10020u);
    psp_vfpu_exec(ctx, *g_mem, 0xda220000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00030u);
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[4] = ctx.f[4] + ctx.f[11];
    ctx.f[3] = ctx.f[3] + ctx.f[9];
    ctx.f[2] = ctx.f[2] + ctx.f[8];
    ctx.f[1] = ctx.f[1] + ctx.f[10];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17868));
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[2] = ctx.f[2] + ctx.f[12];
    ctx.f[1] = ctx.f[1] + ctx.f[10];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[6]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[13]); if (_take) { goto L_08a5a544; } }
    ctx.f[0] = u32_to_f32(0u);
L_08a5a4c0:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08a5a580; } }
    ctx.f[6] = ctx.f[0];
L_08a5a4d4:;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
L_08a5a4d8:;
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[6]);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = -ctx.f[6]; if (_take) { goto L_08a5a528; } }
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[0]);
L_08a5a528:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08a5a544:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17872));
    ctx.fcr31 = (ctx.f[13] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08a5a4c0; } }
    psp_vfpu_exec(ctx, *g_mem, 0xcba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0170000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0680020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0440000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00004u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { ctx.f[6] = ctx.f[0] + ctx.f[0]; goto L_08a5a4d8; }
L_08a5a580:;
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17876));
    { ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(17880)); goto L_08a5a4d4; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[2] = 0u + 0u;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = std::fabs(ctx.f[2]); if (_take) { goto L_08a5a648; } }
    ctx.f[0] = ctx.f[1];
L_08a5a5c4:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[3] = ctx.r[5] + ctx.r[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = ctx.r[29] + ctx.r[2]; if (_take) { goto L_08a5a5e0; } }
    ctx.r[4] = ctx.r[8] + 0u;
L_08a5a5e0:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[4] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.f[1] = -ctx.f[1];
    ctx.r[3] = ctx.r[5] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[4] = ctx.r[29] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->write32(ctx.r[6] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]); return; }
L_08a5a648:;
    ctx.r[8] = 0u + 0u;
    { ctx.r[2] = 0u + uint32_t(1); goto L_08a5a5c4; }
}

void sub_08a5a654(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[7] = ctx.r[4] + uint32_t(48);
    ctx.r[8] = ctx.r[4] + uint32_t(64);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[3]);
    g_mem->write32(ctx.r[8] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(64), 0u); return; }
}

void sub_08a5a6f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[16] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(17884));
    ctx.f[21] = ctx.f[12] - ctx.f[0];
    ctx.r[4] = ctx.r[4] + uint32_t(48);
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[21] = ctx.f[21] * ctx.f[1];
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[20] = ctx.f[20] - ctx.f[21];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = ctx.f[21] * ctx.f[2];
    ctx.f[1] = ctx.f[21] * ctx.f[1];
    ctx.f[0] = ctx.f[21] * ctx.f[0];
    ctx.f[7] = ctx.f[21] * ctx.f[7];
    ctx.f[5] = ctx.f[20] * ctx.f[5];
    ctx.f[4] = ctx.f[20] * ctx.f[4];
    ctx.f[3] = ctx.f[20] * ctx.f[3];
    ctx.f[6] = ctx.f[20] * ctx.f[6];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[7];
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[6]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808081u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    { /* nop */ ctx.r[31] = 0x08a5a7c0u; sub_08a58808(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = ctx.r[17] + uint32_t(48);
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[21] * ctx.f[1];
    ctx.r[4] = ctx.r[16] + uint32_t(64);
    ctx.r[3] = ctx.r[17] + uint32_t(16);
    ctx.r[5] = ctx.r[17] + uint32_t(32);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[0] = ctx.f[21] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[11] = ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = ctx.f[21] * ctx.f[2];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[20] = ctx.f[20] * ctx.f[1];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[20] = ctx.f[20] + ctx.f[21];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[20]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[8] = ctx.f[2] * ctx.f[8];
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[7] = ctx.f[2] * ctx.f[7];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[6] = ctx.f[4] * ctx.f[6];
    ctx.f[5] = ctx.f[4] * ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    ctx.f[4] = ctx.f[4] * ctx.f[9];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[10] = ctx.f[10] - ctx.f[0];
    ctx.f[11] = ctx.f[11] - ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[10]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[11]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08a5a8e0(PspCpuContext& ctx) {
    g_mem->writef32(ctx.r[4] + uint32_t(92), ctx.f[13]);
    { g_mem->writef32(ctx.r[4] + uint32_t(76), ctx.f[12]); return; }
}

void sub_08a5a8ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[2] = ctx.r[5] + uint32_t(128);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(128));
    ctx.f[0] = ctx.f[5] - ctx.f[0];
    ctx.f[1] = ctx.f[4] - ctx.f[1];
    ctx.f[3] = ctx.f[6] - ctx.f[3];
    ctx.f[2] = ctx.f[7] - ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[4]);
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[5] + uint32_t(128), ctx.f[6]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]); ctx.r[31] = 0x08a5a964u; sub_08a5d1c4(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(80);
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[1]);
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a5a9d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[2] = ctx.r[5] + uint32_t(144);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[16] + uint32_t(64);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(144), 0u); ctx.r[31] = 0x08a5aa10u; sub_08a5a054(ctx); }
    ctx.r[7] = ctx.r[17] + uint32_t(16);
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.r[9] = ctx.r[17] + uint32_t(32);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    ctx.r[8] = ctx.r[17] + uint32_t(48);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    ctx.r[6] = ctx.r[16] + uint32_t(96);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[3]);
    ctx.r[5] = ctx.r[16] + uint32_t(112);
    ctx.r[11] = ctx.r[16] + uint32_t(128);
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[10] = u32_to_f32(0u);
    ctx.r[10] = ctx.r[16] + uint32_t(80);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[4]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(112), ctx.f[4]);
    ctx.f[6] = g_mem->readf32(ctx.r[11] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[4] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[8] = ctx.f[6] * ctx.f[8];
    ctx.f[7] = ctx.f[6] * ctx.f[7];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[11] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[9];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[2] = ctx.f[2] + ctx.f[8];
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[4];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[10];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(76));
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[6]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[6]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[10] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[10] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[0]);
    g_mem->writef32(ctx.r[10] + uint32_t(12), ctx.f[10]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a5abb8(PspCpuContext& ctx) {
    ctx.f[10] = u32_to_f32(0u);
    ctx.r[2] = ctx.r[5] + uint32_t(144);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[3] = ctx.r[5] + uint32_t(48);
    ctx.r[11] = ctx.r[5] + uint32_t(128);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[8] = ctx.r[5] + uint32_t(16);
    ctx.r[10] = ctx.r[5] + uint32_t(32);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[7] = ctx.r[5] + uint32_t(80);
    ctx.r[2] = ctx.r[5] + uint32_t(64);
    g_mem->writef32(ctx.r[5] + uint32_t(144), ctx.f[10]);
    ctx.r[6] = ctx.r[5] + uint32_t(112);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[9] = ctx.r[5] + uint32_t(96);
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(48), ctx.f[3]);
    ctx.f[6] = g_mem->readf32(ctx.r[11] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(128));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[8] = ctx.f[6] * ctx.f[8];
    ctx.f[7] = ctx.f[6] * ctx.f[7];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[6] = ctx.f[6] * ctx.f[4];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[5] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[11] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[5] = ctx.f[2] * ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[2] = ctx.f[2] * ctx.f[9];
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[10];
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(76));
    g_mem->writef32(ctx.r[5] + uint32_t(64), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[6]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[5] + uint32_t(80), ctx.f[4]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[6]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[5]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(96), ctx.f[3]);
    g_mem->writef32(ctx.r[5] + uint32_t(76), ctx.f[7]);
    { g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[10]); return; }
}

void sub_08a5acf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = ctx.r[6] + uint32_t(144);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[6] = ctx.r[6] + uint32_t(96);
    ctx.r[7] = ctx.r[16] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[16] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(112), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[3]); ctx.r[31] = 0x08a5ad78u; sub_08a58808(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(48);
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[6] = ctx.r[16] + uint32_t(128);
    ctx.r[3] = ctx.r[16] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    ctx.r[5] = ctx.r[16] + uint32_t(32);
    ctx.f[10] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[3]);
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[8] = ctx.f[6] * ctx.f[8];
    ctx.f[4] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[7] = ctx.f[6] * ctx.f[7];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[1] = ctx.f[1] * ctx.f[9];
    ctx.f[2] = ctx.f[2] + ctx.f[8];
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[10];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(76));
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[5]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[6]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[10]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a5ae7c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[2] + uint32_t(48); sub_08a5acf4(ctx); return; }
}

void sub_08a5ae90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[8] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    ctx.r[17] = ctx.r[16] + uint32_t(64);
    ctx.r[2] = ctx.r[16] + uint32_t(112);
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(96);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    ctx.f[9] = g_mem->readf32(ctx.r[16] + uint32_t(112));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[9]);
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(112), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xda010060u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[1] = ctx.f[4] * ctx.f[9];
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[7] * ctx.f[2];
    ctx.f[11] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[9];
    ctx.f[9] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = ctx.f[4] * ctx.f[5];
    ctx.f[11] = ctx.f[11] + ctx.f[3];
    ctx.f[5] = ctx.f[9] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[8] = ctx.f[4] * ctx.f[7];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[6] = ctx.f[3] * ctx.f[6];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[3] = ctx.f[7] * ctx.f[3];
    ctx.f[7] = ctx.f[7] * ctx.f[9];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[10] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[2] = ctx.f[2] + ctx.f[8];
    ctx.f[4] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[8];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17888));
    ctx.f[10] = ctx.f[10] + ctx.f[7];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[3] = std::fabs(ctx.f[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[11]);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]); if (_take) { goto L_08a5b1bc; } }
    ctx.f[0] = u32_to_f32(0u);
L_08a5b004:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08a5b234; } }
    ctx.f[6] = ctx.f[0];
L_08a5b018:;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
L_08a5b01c:;
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[0] = ctx.f[3] * ctx.f[3];
    ctx.f[1] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = ctx.f[4] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00004u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17904));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08a5b170; } }
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[2];
    ctx.f[0] = ctx.f[2];
L_08a5b074:;
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.r[2] = ctx.r[16] + uint32_t(144);
    g_mem->writef32(ctx.r[16] + uint32_t(144), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(48);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[6]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    { g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[1]); ctx.r[31] = 0x08a5b0b0u; sub_08a58808(ctx); }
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
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08a5b170:;
    ctx.f[0] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[3]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08a5b1f8; } }
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[0] = ctx.f[11];
    ctx.f[1] = ctx.f[10];
    { ctx.f[2] = ctx.f[4]; goto L_08a5b074; }
L_08a5b1bc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17892));
    ctx.fcr31 = (ctx.f[3] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08a5b004; } }
    psp_vfpu_exec(ctx, *g_mem, 0xcba00004u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0170000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0680020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0440000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    { ctx.f[6] = ctx.f[0] + ctx.f[0]; goto L_08a5b01c; }
L_08a5b1f8:;
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[11] = -ctx.f[11];
    ctx.f[10] = -ctx.f[10];
    ctx.f[4] = -ctx.f[4];
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = ctx.f[11];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[11]);
    ctx.f[2] = ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    ctx.f[1] = ctx.f[10];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[10]);
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[4]); goto L_08a5b074; }
L_08a5b234:;
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17896));
    { ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(17900)); goto L_08a5b018; }
}

void sub_08a5b244(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[2] = ctx.r[4] + uint32_t(32);
    ctx.r[3] = ctx.r[4] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.f[18] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[17] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = ctx.f[17] + ctx.f[13];
    ctx.f[6] = ctx.f[18] + ctx.f[14];
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = ctx.f[5] * ctx.f[5];
    ctx.f[4] = ctx.f[16] + ctx.f[15];
    ctx.f[1] = ctx.f[6] * ctx.f[6];
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[4] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[3] = ctx.f[11] + ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[17]);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[3] * ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(17908));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[18]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17916));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17912));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[16]);
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17924));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17920));
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[11]);
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[13]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[14]);
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[15]);
    ctx.f[3] = ctx.f[2] * ctx.f[3];
    ctx.f[8] = ctx.f[5] * ctx.f[2];
    ctx.f[9] = ctx.f[2] * ctx.f[6];
    ctx.f[10] = ctx.f[2] * ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[10]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]); if (_take) { goto L_08a5b4e4; } }
    ctx.f[1] = ctx.f[12] + ctx.f[12];
    ctx.r[18] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(17928));
    ctx.f[7] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[5] = ctx.f[1] * ctx.f[8];
    ctx.f[6] = ctx.f[1] * ctx.f[9];
    ctx.f[1] = ctx.f[1] * ctx.f[10];
    ctx.f[2] = ctx.f[0] * ctx.f[11];
    ctx.f[3] = ctx.f[17] * ctx.f[0];
    ctx.f[4] = ctx.f[0] * ctx.f[18];
    ctx.f[0] = ctx.f[0] * ctx.f[16];
    ctx.f[2] = ctx.f[2] + ctx.f[7];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
L_08a5b398:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    psp_vfpu_exec(ctx, *g_mem, 0xdba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808081u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    { /* nop */ ctx.r[31] = 0x08a5b3bcu; sub_08a58808(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(17928));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[2] = ctx.f[2] - ctx.f[20];
    ctx.r[3] = ctx.r[17] + uint32_t(16);
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.r[2] = ctx.r[16] + uint32_t(48);
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.r[5] = ctx.r[17] + uint32_t(64);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    ctx.r[6] = ctx.r[16] + uint32_t(32);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[8] = ctx.f[2] * ctx.f[8];
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[7] = ctx.f[2] * ctx.f[7];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[6] = ctx.f[4] * ctx.f[6];
    ctx.f[5] = ctx.f[4] * ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    ctx.f[4] = ctx.f[4] * ctx.f[9];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[10] = ctx.f[10] - ctx.f[0];
    ctx.f[11] = ctx.f[11] - ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[10]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[11]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08a5b4e4:;
    ctx.f[1] = ctx.f[12] + ctx.f[12];
    ctx.r[18] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(17928));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[7] = ctx.f[1] * ctx.f[7];
    ctx.f[5] = ctx.f[13] * ctx.f[1];
    ctx.f[6] = ctx.f[1] * ctx.f[14];
    ctx.f[4] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[0] * ctx.f[8];
    ctx.f[3] = ctx.f[0] * ctx.f[9];
    ctx.f[1] = ctx.f[1] * ctx.f[15];
    ctx.f[0] = ctx.f[0] * ctx.f[10];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]); goto L_08a5b398; }
}

void sub_08a5b53c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(92));
    ctx.f[12] = ctx.f[12] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17932));
    ctx.f[12] = ctx.f[12] * ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08a5b840; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[0];
    ctx.f[17] = g_mem->readf32(ctx.r[2] + uint32_t(17936));
    ctx.r[3] = 0x08c00000u;
    ctx.f[18] = g_mem->readf32(ctx.r[3] + uint32_t(17940));
    ctx.r[3] = 0x08c00000u;
L_08a5b594:;
    ctx.r[5] = ctx.r[17] + uint32_t(48);
    ctx.r[2] = ctx.r[17] + uint32_t(32);
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.f[15] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = ctx.f[16] + ctx.f[15];
    ctx.f[6] = ctx.f[10] + ctx.f[14];
    ctx.f[11] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = ctx.f[4] * ctx.f[4];
    ctx.f[5] = ctx.f[13] + ctx.f[11];
    ctx.f[0] = ctx.f[6] * ctx.f[6];
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[5] * ctx.f[5];
    ctx.f[3] = ctx.f[9] + ctx.f[8];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[4]);
    ctx.f[1] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(17948));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[3]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17956));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17952));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[6]);
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17964));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17960));
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[5]);
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[10]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[16]);
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[14]);
    ctx.f[3] = ctx.f[2] * ctx.f[3];
    ctx.f[7] = ctx.f[2] * ctx.f[6];
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[8]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[7]); if (_take) { goto L_08a5b854; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(17944));
    ctx.f[2] = ctx.f[17] * ctx.f[7];
    ctx.f[0] = ctx.f[0] - ctx.f[17];
    ctx.f[1] = ctx.f[0] * ctx.f[10];
    ctx.f[5] = ctx.f[0] * ctx.f[9];
    ctx.f[4] = ctx.f[0] * ctx.f[16];
    ctx.f[0] = ctx.f[0] * ctx.f[13];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[1]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[2] = ctx.f[17] * ctx.f[2];
    ctx.f[1] = ctx.f[17] * ctx.f[1];
    ctx.f[3] = ctx.f[17] * ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[3];
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[5]);
L_08a5b6d8:;
    psp_vfpu_exec(ctx, *g_mem, 0xd8a00000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808081u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8a00000u);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.r[16] = ctx.r[17] + uint32_t(16);
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[18];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = ctx.r[18] + uint32_t(144);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[3] = ctx.f[3] / ctx.f[12];
    ctx.f[2] = ctx.f[2] * ctx.f[18];
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[18];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(28), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(144));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[3] = ctx.f[12] * ctx.f[3];
    g_mem->writef32(ctx.r[18] + uint32_t(144), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); ctx.r[31] = 0x08a5b780u; sub_08a58808(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(16);
    ctx.r[3] = ctx.r[17] + uint32_t(64);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(64));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.r[2] = ctx.r[18] + uint32_t(32);
    ctx.f[8] = ctx.f[6] * ctx.f[8];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[7] = ctx.f[6] * ctx.f[7];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[6] = ctx.f[6] * ctx.f[4];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(32));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[5] = ctx.f[2] * ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[9];
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[6] = ctx.f[6] - ctx.f[3];
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[18] + uint32_t(48);
    g_mem->writef32(ctx.r[18] + uint32_t(48), ctx.f[6]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a5b840:;
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(17944));
    ctx.f[17] = ctx.f[12] + ctx.f[12];
    { ctx.f[18] = ctx.f[0] - ctx.f[12]; goto L_08a5b594; }
L_08a5b854:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(17944));
    ctx.f[2] = ctx.f[17] - ctx.f[1];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[3] = ctx.f[2] * ctx.f[14];
    ctx.f[6] = ctx.f[2] * ctx.f[8];
    ctx.f[5] = ctx.f[2] * ctx.f[15];
    ctx.f[0] = ctx.f[1] * ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[11];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[1]); goto L_08a5b6d8; }
}

void sub_08a5b8b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.f[17] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.fcr31 = (ctx.f[17] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[3] = ctx.f[17]; if (_take) { goto L_08a5b8e4; } }
    ctx.f[17] = ctx.f[12];
L_08a5b8e4:;
    ctx.r[3] = ctx.r[18] + uint32_t(112);
    ctx.r[2] = ctx.r[18] + uint32_t(96);
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[18] + uint32_t(112));
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[18] + uint32_t(96));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = ctx.f[16] + ctx.f[15];
    ctx.f[7] = ctx.f[11] + ctx.f[14];
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = ctx.f[5] * ctx.f[5];
    ctx.f[6] = ctx.f[13] + ctx.f[12];
    ctx.f[0] = ctx.f[7] * ctx.f[7];
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[6] * ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[4] = ctx.f[10] + ctx.f[9];
    ctx.f[8] = ctx.f[17] - ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(92));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[4] * ctx.f[4];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(17968));
    ctx.r[2] = 0x08c00000u;
    ctx.f[8] = ctx.f[8] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17976));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[18] + uint32_t(112), ctx.f[7]);
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17972));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[5]);
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17984));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.fcr31 = (ctx.f[8] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17980));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[6]);
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[11]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[14]);
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[7] = ctx.f[2] * ctx.f[7];
    ctx.f[5] = ctx.f[2] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[9]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[18] + uint32_t(112), ctx.f[7]); if (_take) { goto L_08a5bbc8; } }
    ctx.f[3] = ctx.f[8] + ctx.f[8];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17988));
    ctx.f[2] = ctx.f[3] * ctx.f[7];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[0] * ctx.f[11];
    ctx.f[6] = ctx.f[0] * ctx.f[10];
    ctx.f[5] = ctx.f[0] * ctx.f[16];
    ctx.f[0] = ctx.f[0] * ctx.f[13];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(112), ctx.f[1]);
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[6]);
L_08a5ba38:;
    psp_vfpu_exec(ctx, *g_mem, 0xd8600000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808081u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8600000u);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(17988));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = ctx.r[17] + uint32_t(32);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    ctx.f[3] = ctx.f[3] - ctx.f[8];
    ctx.r[16] = ctx.r[17] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(48);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[8] * ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(32), ctx.f[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[1]);
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = ctx.f[8] * ctx.f[0];
    ctx.f[1] = ctx.f[8] * ctx.f[1];
    ctx.f[4] = ctx.f[8] * ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    g_mem->writef32(ctx.r[17] + uint32_t(28), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[17]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    { g_mem->write32(ctx.r[17] + uint32_t(28), 0u); ctx.r[31] = 0x08a5bb08u; sub_08a58808(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(16);
    ctx.r[3] = ctx.r[17] + uint32_t(64);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(64));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.r[2] = ctx.r[18] + uint32_t(32);
    ctx.f[8] = ctx.f[6] * ctx.f[8];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[7] = ctx.f[6] * ctx.f[7];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[6] = ctx.f[6] * ctx.f[4];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(32));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[5] = ctx.f[2] * ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[9];
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[6] = ctx.f[6] - ctx.f[3];
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[18] + uint32_t(48);
    g_mem->writef32(ctx.r[18] + uint32_t(48), ctx.f[6]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a5bbc8:;
    ctx.f[2] = ctx.f[8] + ctx.f[8];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(17988));
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[3] = ctx.f[2] * ctx.f[14];
    ctx.f[6] = ctx.f[2] * ctx.f[9];
    ctx.f[5] = ctx.f[2] * ctx.f[15];
    ctx.f[0] = ctx.f[1] * ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[12];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[18] + uint32_t(112), ctx.f[0]);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[1]); goto L_08a5ba38; }
}

void sub_08a5bc2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    ctx.r[2] = ctx.r[4] + uint32_t(32);
    ctx.r[3] = ctx.r[4] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    ctx.r[21] = ctx.r[4] + uint32_t(12);
    ctx.r[20] = ctx.r[4] + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    ctx.f[19] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[18] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[17] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = ctx.f[18] + ctx.f[14];
    ctx.f[8] = ctx.f[19] + ctx.f[15];
    ctx.f[16] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = ctx.f[7] * ctx.f[7];
    ctx.f[0] = ctx.f[8] * ctx.f[8];
    ctx.f[6] = ctx.f[17] + ctx.f[16];
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[6] * ctx.f[6];
    ctx.f[5] = ctx.f[13] + ctx.f[11];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(17992));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[12] - ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18000));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[12] * ctx.f[3];
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(17996));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[18]);
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18008));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18004));
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[19]);
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[17]);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[13]);
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[14]);
    ctx.f[3] = ctx.f[2] * ctx.f[5];
    ctx.f[9] = ctx.f[7] * ctx.f[2];
    ctx.f[8] = ctx.f[2] * ctx.f[8];
    ctx.f[10] = ctx.f[2] * ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[10]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]); if (_take) { goto L_08a5bef8; } }
    ctx.f[1] = ctx.f[20] + ctx.f[20];
    ctx.r[19] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(18012));
    ctx.f[7] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[5] = ctx.f[1] * ctx.f[9];
    ctx.f[6] = ctx.f[1] * ctx.f[8];
    ctx.f[1] = ctx.f[1] * ctx.f[10];
    ctx.f[2] = ctx.f[0] * ctx.f[13];
    ctx.f[3] = ctx.f[18] * ctx.f[0];
    ctx.f[4] = ctx.f[0] * ctx.f[19];
    ctx.f[0] = ctx.f[0] * ctx.f[17];
    ctx.f[2] = ctx.f[2] + ctx.f[7];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
L_08a5bda4:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    psp_vfpu_exec(ctx, *g_mem, 0xdba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808081u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    { /* nop */ ctx.r[31] = 0x08a5bdc8u; sub_08a58808(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(18012));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = ctx.f[3] - ctx.f[20];
    ctx.r[2] = ctx.r[17] + uint32_t(48);
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.r[5] = ctx.r[16] + uint32_t(64);
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.r[3] = ctx.r[17] + uint32_t(16);
    ctx.r[4] = ctx.r[17] + uint32_t(32);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[11] = ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = ctx.f[20] * ctx.f[2];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[8] = ctx.f[2] * ctx.f[8];
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[7] = ctx.f[2] * ctx.f[7];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[6] = ctx.f[4] * ctx.f[6];
    ctx.f[5] = ctx.f[4] * ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    ctx.f[4] = ctx.f[4] * ctx.f[9];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[10] = ctx.f[10] - ctx.f[0];
    ctx.f[11] = ctx.f[11] - ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[10]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[11]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08a5bef8:;
    ctx.f[1] = ctx.f[20] + ctx.f[20];
    ctx.r[19] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(18012));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[7] = ctx.f[1] * ctx.f[11];
    ctx.f[5] = ctx.f[14] * ctx.f[1];
    ctx.f[6] = ctx.f[1] * ctx.f[15];
    ctx.f[4] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[0] * ctx.f[9];
    ctx.f[3] = ctx.f[0] * ctx.f[8];
    ctx.f[1] = ctx.f[1] * ctx.f[16];
    ctx.f[0] = ctx.f[0] * ctx.f[10];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]); goto L_08a5bda4; }
}

void sub_08a5bf50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    ctx.r[2] = ctx.r[4] + uint32_t(32);
    ctx.r[3] = ctx.r[4] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    ctx.r[21] = ctx.r[4] + uint32_t(12);
    ctx.r[20] = ctx.r[4] + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    ctx.f[19] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[16] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[18] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = ctx.f[19] + ctx.f[15];
    ctx.f[8] = ctx.f[21] + ctx.f[16];
    ctx.f[17] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = ctx.f[7] * ctx.f[7];
    ctx.f[0] = ctx.f[8] * ctx.f[8];
    ctx.f[6] = ctx.f[18] + ctx.f[17];
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[6] * ctx.f[6];
    ctx.f[5] = ctx.f[14] + ctx.f[11];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(18016));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[12] - ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18024));
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = ctx.f[13] + ctx.f[12];
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18020));
    ctx.f[20] = ctx.f[13] * ctx.f[4];
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18032));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[19]);
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18028));
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[18]);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[14]);
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[15]);
    ctx.f[3] = ctx.f[2] * ctx.f[5];
    ctx.f[9] = ctx.f[7] * ctx.f[2];
    ctx.f[8] = ctx.f[2] * ctx.f[8];
    ctx.f[10] = ctx.f[2] * ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[10]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]); if (_take) { goto L_08a5c228; } }
    ctx.f[1] = ctx.f[20] + ctx.f[20];
    ctx.r[19] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(18036));
    ctx.f[7] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[5] = ctx.f[1] * ctx.f[9];
    ctx.f[6] = ctx.f[1] * ctx.f[8];
    ctx.f[1] = ctx.f[1] * ctx.f[10];
    ctx.f[2] = ctx.f[0] * ctx.f[14];
    ctx.f[3] = ctx.f[19] * ctx.f[0];
    ctx.f[4] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[18];
    ctx.f[2] = ctx.f[2] + ctx.f[7];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
L_08a5c0d0:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    psp_vfpu_exec(ctx, *g_mem, 0xdba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808081u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    { /* nop */ ctx.r[31] = 0x08a5c0f4u; sub_08a58808(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(18036));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = ctx.f[3] - ctx.f[20];
    ctx.r[2] = ctx.r[17] + uint32_t(48);
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.r[5] = ctx.r[16] + uint32_t(64);
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.r[3] = ctx.r[17] + uint32_t(16);
    ctx.r[4] = ctx.r[17] + uint32_t(32);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[11] = ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = ctx.f[20] * ctx.f[2];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[8] = ctx.f[2] * ctx.f[8];
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[7] = ctx.f[2] * ctx.f[7];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[6] = ctx.f[4] * ctx.f[6];
    ctx.f[5] = ctx.f[4] * ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    ctx.f[4] = ctx.f[4] * ctx.f[9];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[10] = ctx.f[10] - ctx.f[0];
    ctx.f[11] = ctx.f[11] - ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[10]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[11]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08a5c228:;
    ctx.f[1] = ctx.f[20] + ctx.f[20];
    ctx.r[19] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(18036));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[7] = ctx.f[1] * ctx.f[11];
    ctx.f[5] = ctx.f[15] * ctx.f[1];
    ctx.f[6] = ctx.f[1] * ctx.f[16];
    ctx.f[4] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[0] * ctx.f[9];
    ctx.f[3] = ctx.f[0] * ctx.f[8];
    ctx.f[1] = ctx.f[1] * ctx.f[17];
    ctx.f[0] = ctx.f[0] * ctx.f[10];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]); goto L_08a5c0d0; }
    ctx.r[4] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(18720));
    ctx.r[2] = 0x41c60000u;
    ctx.r[2] = ctx.r[2] | 0x4e6du;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = ctx.lo;
    ctx.r[3] = ctx.r[3] + uint32_t(12345);
    ctx.r[5] = ctx.r[3] & 0x0001u;
    ctx.r[3] = (ctx.r[3] & ~0x80000000u) | ((0u & 0x1u) << 31);
    ctx.r[2] = ctx.r[3] >> 1;
    ctx.r[5] = ctx.r[5] | ctx.r[2];
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(18720), ctx.r[3]); if (_take) { goto L_08a5c2cc; } }
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18040));
    { ctx.f[0] = ctx.f[1] * ctx.f[0]; return; }
L_08a5c2cc:;
    ctx.f[0] = u32_to_f32(ctx.r[5]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18040));
    ctx.f[1] = ctx.f[1] + ctx.f[1];
    { ctx.f[0] = ctx.f[1] * ctx.f[0]; return; }
}

void sub_08a5c2e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = f32_to_u32(ctx.f[12]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd2600000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a5c308(PspCpuContext& ctx) {
    { int32_t t = int32_t(ctx.f[12]); ctx.f[12] = u32_to_f32(uint32_t(t)); }
    { ctx.r[2] = f32_to_u32(ctx.f[12]); return; }
    ctx.r[5] = f32_to_u32(ctx.f[12]);
    ctx.r[2] = 0u + uint32_t(23);
    ctx.r[4] = f32_to_u32(ctx.f[12]);
    ctx.r[7] = (ctx.r[5] >> 23) & 0xffu;
    ctx.r[7] = ctx.r[7] + uint32_t(-127);
    ctx.r[2] = ctx.r[2] - ctx.r[7];
    ctx.r[6] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ~(0u | ctx.r[6]);
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    ctx.r[3] = ctx.r[3] & 0x0017u;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = (ctx.r[4] & ~0x80000000u) | ((0u & 0x1u) << 31);
    ctx.r[2] = 0xff800000u;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> (ctx.r[3] & 31u));
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[6] = ctx.r[6] | ctx.r[2];
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 31);
    if (ctx.r[4] != 0) { ctx.r[5] = 0u; }
    ctx.r[3] = ~(0u | ctx.r[6]);
    ctx.r[2] = 0x00800000u;
    ctx.r[4] = uint32_t(int32_t(ctx.r[5]) >> 31);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> (ctx.r[7] & 31u));
    ctx.r[3] = ctx.r[5] & ctx.r[3];
    ctx.r[2] = ctx.r[4] & ctx.r[2];
    ctx.r[3] = 0u - ctx.r[3];
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[7] = uint32_t(int32_t(ctx.r[7]) >> 31);
    ctx.r[6] = ctx.r[6] & ctx.r[5];
    ctx.r[4] = ctx.r[7] & ctx.r[4];
    ctx.r[2] = 0xbf800000u;
    ctx.r[4] = ctx.r[4] & ctx.r[2];
    if (ctx.r[7] != 0) { ctx.r[6] = 0u; }
    ctx.r[4] = ctx.r[4] | ctx.r[6];
    { ctx.f[0] = u32_to_f32(ctx.r[4]); return; }
}

void sub_08a5c3a4(PspCpuContext& ctx) {
    ctx.f[2] = std::fabs(ctx.f[12]);
    ctx.f[1] = std::fabs(ctx.f[13]);
    ctx.fcr31 = (ctx.f[2] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08a5c41c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18044));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(18048));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] / ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(18052));
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[2] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[13] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[1] = ctx.f[1] + ctx.f[0]; if (_take) { goto L_08a5c46c; } }
L_08a5c404:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = -ctx.f[1]; goto L_08a5c484; }
L_08a5c414:;
    { ctx.f[0] = ctx.f[1]; return; }
L_08a5c41c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18044));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = ctx.f[1] / ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(18048));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(18052));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[13] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18056));
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[0] - ctx.f[1]; if (_take) { goto L_08a5c404; } }
L_08a5c46c:;
    ctx.r[2] = 0x08c00000u;
    ctx.fcr31 = (ctx.f[12] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18060));
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[0] - ctx.f[1]; if (_take) { goto L_08a5c414; } }
    ctx.f[1] = -ctx.f[1];
L_08a5c484:;
    { ctx.f[0] = ctx.f[1]; return; }
}

void sub_08a5c48c(PspCpuContext& ctx) {
L_08a5c48c:;
    ctx.r[29] = ctx.r[29] + uint32_t(-352);
    g_mem->write32(ctx.r[29] + uint32_t(304), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(224);
    g_mem->write32(ctx.r[29] + uint32_t(320), ctx.r[30]);
    ctx.r[30] = ctx.r[29] + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(316), ctx.r[23]);
    ctx.r[23] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(312), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(308), ctx.r[21]);
    ctx.r[21] = ctx.r[29] + uint32_t(176);
    g_mem->write32(ctx.r[29] + uint32_t(300), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(144);
    g_mem->write32(ctx.r[29] + uint32_t(296), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(160);
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(336), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(324), ctx.r[31]);
    { ctx.r[16] = ctx.r[29] + uint32_t(112); ctx.r[31] = 0x08a5c4ecu; sub_08a58a84(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(272));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(224));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(256));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(276));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(228));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(260));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(244));
    g_mem->writef32(ctx.r[20] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(280));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(232));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(236));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(248));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(252));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(264));
    g_mem->writef32(ctx.r[20] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(284));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(268));
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[7]);
    ctx.f[7] = ctx.f[1];
    g_mem->writef32(ctx.r[20] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[9]);
    ctx.f[9] = ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[8]);
    ctx.f[8] = ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(164), ctx.f[10]);
    ctx.f[10] = ctx.f[4];
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(18064));
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(168), ctx.f[11]);
    { g_mem->writef32(ctx.r[29] + uint32_t(172), ctx.f[12]); goto L_08a5c594; }
L_08a5c588:;
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(140));
L_08a5c594:;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[0]);
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[21] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[1]);
    ctx.r[22] = ctx.r[22] + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[2]);
    ctx.f[11] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(200), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(192), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(196), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(204), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(208), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(212), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(216), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(220), ctx.f[4]); ctx.r[31] = 0x08a5c644u; sub_08a5605c(ctx); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08a5c64cu; sub_08a55fc0(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[8]);
    { g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[9]); ctx.r[31] = 0x08a5c6b8u; sub_08a563e8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(18068));
    ctx.r[4] = ctx.r[30] + 0u;
    { ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x08a5c6ccu; sub_08a55f1c(ctx); }
    ctx.r[2] = 0u + uint32_t(30);
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[30] + 0u;
    { bool _take = (ctx.r[22] == ctx.r[2]); ctx.r[5] = ctx.r[29] + uint32_t(80); if (_take) { goto L_08a5c6f4; } }
    { /* nop */ ctx.r[31] = 0x08a5c6e8u; sub_08a56814(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(128)); if (_take) { goto L_08a5c588; } }
L_08a5c6f4:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.r[2] = ctx.r[20] + uint32_t(160);
    ctx.f[7] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[4] = ctx.r[20] + uint32_t(176);
    ctx.r[3] = ctx.r[20] + uint32_t(192);
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    ctx.f[12] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[7]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[6]);
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[10]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    g_mem->writef32(ctx.r[20] + uint32_t(160), ctx.f[0]);
    g_mem->writef32(ctx.r[20] + uint32_t(176), ctx.f[1]);
    g_mem->writef32(ctx.r[20] + uint32_t(192), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba000b0u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba000b0u);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[7]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00080u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00080u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba100b0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = ctx.f[11] * ctx.f[2];
    ctx.f[0] = ctx.f[9] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = ctx.f[8] * ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.fcr31 = (ctx.f[2] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08a5ca98; } }
L_08a5c834:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08a5c848; } }
    ctx.r[2] = 0u + uint32_t(0);
L_08a5c848:;
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(176));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(180));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(184));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(188));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write8(ctx.r[20] + uint32_t(50), uint8_t(ctx.r[2]));
    ctx.r[5] = ctx.r[29] + uint32_t(80);
    ctx.r[16] = ctx.r[20] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[4]);
    ctx.r[17] = ctx.r[20] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[3]); ctx.r[31] = 0x08a5c8b0u; sub_08a5a054(ctx); }
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[29] + uint32_t(80);
    g_mem->writef32(ctx.r[20] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xda800010u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808081u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa800010u);
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[3]); ctx.r[31] = 0x08a5c91cu; sub_08a58808(ctx); }
    ctx.r[6] = ctx.r[29] + uint32_t(224);
    ctx.r[5] = ctx.r[29] + uint32_t(80);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a5c92cu; sub_08a576f0(ctx); }
    ctx.r[7] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(18072));
    ctx.r[6] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(84));
    ctx.f[0] = ctx.f[4] - ctx.f[1];
    ctx.f[6] = g_mem->readf32(ctx.r[20] + uint32_t(104));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(18076));
    ctx.f[3] = ctx.f[5] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[1] = ctx.f[6] - ctx.f[1];
    ctx.r[3] = ctx.r[20] + uint32_t(32);
    g_mem->writef32(ctx.r[20] + uint32_t(32), ctx.f[4]);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[3] = std::fabs(ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[5]);
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.r[5] = ctx.r[20] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[6]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[3] + uint32_t(12), 0u); if (_take) { goto L_08a5ca64; } }
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(18076));
    ctx.fcr31 = (ctx.f[3] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = 0u + uint32_t(8); if (_take) { goto L_08a5ca7c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(18076));
L_08a5c998:;
    ctx.r[2] = 0u + uint32_t(4);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[4] | ctx.r[2]; if (_take) { goto L_08a5ca90; } }
L_08a5c9ac:;
    ctx.r[4] = 0u + uint32_t(2);
L_08a5c9b0:;
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    ctx.r[2] = ctx.r[2] ^ 0x000eu;
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[16] = ctx.r[20] + uint32_t(112);
    ctx.r[5] = ctx.r[29] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(18072));
    ctx.f[20] = g_mem->readf32(ctx.r[6] + uint32_t(18076));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[1] = ctx.f[0] / ctx.f[1];
    ctx.f[2] = ctx.f[0] / ctx.f[2];
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    ctx.r[6] = ctx.r[17] + 0u;
    psp_vfpu_exec(ctx, *g_mem, 0xf38680a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00050u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba10060u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba20070u);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[0]); ctx.r[31] = 0x08a5ca10u; sub_08a576f0(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-3312); ctx.r[31] = 0x08a5ca24u; sub_08a56814(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    g_mem->write8(ctx.r[20] + uint32_t(49), uint8_t(ctx.r[2]));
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
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(336));
    { ctx.r[29] = ctx.r[29] + uint32_t(352); return; }
L_08a5ca64:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(18076));
    ctx.fcr31 = (ctx.f[3] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = 0u + 0u; if (_take) { goto L_08a5c998; } }
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(18076));
L_08a5ca7c:;
    ctx.r[2] = 0u + 0u;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[4] | ctx.r[2]; if (_take) { goto L_08a5c9ac; } }
L_08a5ca90:;
    { ctx.r[4] = 0u + 0u; goto L_08a5c9b0; }
L_08a5ca98:;
    ctx.f[11] = -ctx.f[11];
    ctx.f[9] = -ctx.f[9];
    ctx.f[8] = -ctx.f[8];
    ctx.f[10] = -ctx.f[10];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[8]);
    { g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[10]); goto L_08a5c834; }
    { /* nop */ goto L_08a5c48c; }
}

void sub_08a5cac4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[7] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.r[6] = ctx.r[7] + uint32_t(-3184);
    ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[9] = g_mem->readf32(ctx.r[7] + uint32_t(-3184));
    ctx.f[10] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[11]);
    { g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[15]); ctx.r[31] = 0x08a5cb64u; sub_08a5c48c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08a5cb70(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[6] = 0x08be0000u; if (_take) { goto L_08a5cb84; } }
L_08a5cb7c:;
    { /* nop */ return; }
L_08a5cb84:;
    ctx.r[7] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[3] = ctx.r[6] + uint32_t(-4496);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[7] + uint32_t(-3184); if (_take) { goto L_08a5cb7c; } }
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(-4496));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(-3184), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]); return; }
}

void sub_08a5cbbc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a5cb70(ctx); return; }
}

void sub_08a5cbc8(PspCpuContext& ctx) {
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08a5cbf4; } }
    ctx.r[6] = 0x7f800000u;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
L_08a5cbd8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[7] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = ctx.r[7] & ctx.r[6];
    { bool _take = (ctx.r[2] == ctx.r[6]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08a5cbfc; } }
    if (ctx.r[5] != ctx.r[3]) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0)); goto L_08a5cbd8; }
L_08a5cbf4:;
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08a5cbfc:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08a5cc04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x08a5cc14u; sub_08a5cbc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a5cc20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x08a5cc30u; sub_08a5cbc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[3] = ctx.r[5] + uint32_t(32);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[11] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[11] = ctx.f[11] * ctx.f[1];
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[9] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = ctx.f[11] * ctx.f[13];
    ctx.f[2] = ctx.f[4] * ctx.f[12];
    ctx.f[9] = ctx.f[9] * ctx.f[0];
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[3] = ctx.f[9] * ctx.f[10];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[8] * ctx.f[8];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18080));
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
    ctx.f[12] = ctx.f[12] * ctx.f[2];
    ctx.f[13] = ctx.f[13] * ctx.f[2];
    ctx.f[7] = ctx.f[5] * ctx.f[1];
    ctx.f[10] = ctx.f[10] * ctx.f[2];
    ctx.f[2] = ctx.f[2] * ctx.f[8];
    ctx.f[4] = ctx.f[1] * ctx.f[4];
    ctx.f[6] = ctx.f[1] * ctx.f[11];
    ctx.f[1] = ctx.f[1] * ctx.f[9];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[5]);
    ctx.f[7] = ctx.f[7] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[11]);
    ctx.f[6] = ctx.f[6] + ctx.f[13];
    ctx.f[1] = ctx.f[1] + ctx.f[10];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[9]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[5] = ctx.f[8] * ctx.f[5];
    ctx.f[3] = ctx.f[8] * ctx.f[3];
    ctx.f[2] = ctx.f[8] * ctx.f[2];
    ctx.f[8] = ctx.f[8] * ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[7] = ctx.f[7] + ctx.f[8];
    ctx.f[6] = ctx.f[6] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[4];
    ctx.f[7] = ctx.f[7] + ctx.f[7];
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[7] = ctx.f[7] + ctx.f[5];
    ctx.r[29] = ctx.r[29] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[7]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[6]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[5] = ctx.f[5] - ctx.f[0];
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.f[10] = ctx.f[10] - ctx.f[1];
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = ctx.f[5] * ctx.f[11];
    ctx.f[2] = ctx.f[10] * ctx.f[12];
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[4] * ctx.f[9];
    ctx.f[2] = ctx.f[7] * ctx.f[7];
    ctx.r[2] = 0x08c00000u;
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18084));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[11] = ctx.f[11] * ctx.f[1];
    ctx.f[12] = ctx.f[12] * ctx.f[1];
    ctx.f[9] = ctx.f[9] * ctx.f[1];
    ctx.f[6] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[5]);
    ctx.f[8] = ctx.f[2] * ctx.f[10];
    ctx.f[5] = ctx.f[2] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]);
    ctx.f[6] = ctx.f[6] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[11];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    ctx.f[8] = ctx.f[8] + ctx.f[12];
    ctx.f[2] = ctx.f[2] + ctx.f[9];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[10]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a20010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.r[3] = ctx.r[5] + uint32_t(32);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[4] = ctx.f[7] * ctx.f[4];
    ctx.f[3] = ctx.f[7] * ctx.f[3];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.f[8] = ctx.f[8] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[7];
    ctx.f[8] = ctx.f[8] + ctx.f[8];
    ctx.f[2] = ctx.f[2] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[5];
    ctx.f[6] = ctx.f[6] + ctx.f[6];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[8]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[5]);
    ctx.r[29] = ctx.r[29] + uint32_t(32);
    ctx.f[7] = ctx.f[6] * ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[6]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(18088));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = ctx.f[0] / ctx.f[3];
    ctx.f[1] = ctx.f[0] / ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[7]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]); return; }
}

void sub_08a5ced0(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[3] = ctx.r[5] + uint32_t(32);
    ctx.r[6] = ctx.r[5] + uint32_t(48);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]); return; }
}

void sub_08a5cf74(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + uint32_t(48);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[5] = ctx.f[5] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.r[3] = ctx.r[5] + uint32_t(32);
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]); return; }
}

void sub_08a5d018(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    ctx.r[2] = ctx.r[5] + uint32_t(32);
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]); return; }
}

void sub_08a5d0a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08a5d0c0u; sub_08a5cbc8(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08a5d114; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(18092));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = 0u + uint32_t(0); goto L_08a5d110; }
L_08a5d110:;
    ctx.r[3] = ctx.r[4] & 0x00ffu;
L_08a5d114:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a5d12c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08a5d14cu; sub_08a5cbc8(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08a5d1ac; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(18096));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = 0u + uint32_t(0); goto L_08a5d1a8; }
L_08a5d1a8:;
    ctx.r[3] = ctx.r[4] & 0x00ffu;
L_08a5d1ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a5d1c4(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    ctx.r[2] = ctx.r[5] + uint32_t(32);
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]); return; }
}

void sub_08a5d24c(PspCpuContext& ctx) {
    ctx.r[5] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] + uint32_t(-4448);
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(-4448));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[3] + uint32_t(-4432);
    ctx.f[2] = ctx.f[2] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(-4432));
    ctx.f[2] = ctx.f[2] + ctx.f[7];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.r[4] = (ctx.r[4] >> 6) & 0xffu;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[5] = (ctx.r[5] >> 6) & 0xffu;
    ctx.r[2] = (ctx.r[2] >> 6) & 0xffu;
    ctx.r[4] = ctx.r[4] << 8;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = (ctx.r[3] >> 6) & 0xffu;
    ctx.r[5] = ctx.r[5] << 8;
    ctx.r[3] = ctx.r[3] | ctx.r[5];
    ctx.r[2] = ctx.r[2] << 16;
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[3] = 0x08c00000u;
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = 0x08c00000u;
    ctx.r[2] = 0x08c90000u;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(18100));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(-3184));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(18104));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(18108));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    { ctx.r[3] = 0u + uint32_t(23); goto L_08a5d334; }
L_08a5d32c:;
    { bool _take = (ctx.r[3] == 0u); ctx.f[4] = ctx.f[2]; if (_take) { goto L_08a5d35c; } }
L_08a5d334:;
    ctx.f[0] = ctx.f[3] + ctx.f[4];
    ctx.f[2] = ctx.f[0] * ctx.f[6];
    ctx.f[1] = ctx.f[2] + ctx.f[5];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[6] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = (ctx.r[6] < uint32_t(11)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_08a5d32c; } }
    { bool _take = (ctx.r[3] != 0u); ctx.f[3] = ctx.f[2]; if (_take) { goto L_08a5d334; } }
L_08a5d35c:;
    ctx.f[0] = ctx.f[4] + ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(18108));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(18104));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[0] = ctx.f[0] - ctx.f[2]; return; }
}

void sub_08a5d378(PspCpuContext& ctx) {
    ctx.r[5] = 0x08c90000u;
    ctx.r[6] = 0x08c30000u;
    ctx.r[3] = ctx.r[5] + uint32_t(-3184);
    ctx.r[4] = ctx.r[6] + uint32_t(25552);
    ctx.r[11] = 0x08c00000u;
    ctx.r[10] = 0x08c00000u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(-3184));
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[6] + uint32_t(25552));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(18112));
    ctx.f[6] = g_mem->readf32(ctx.r[11] + uint32_t(18116));
    ctx.f[12] = g_mem->readf32(ctx.r[10] + uint32_t(18120));
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[3] = ctx.r[29] + uint32_t(32);
    ctx.r[9] = ctx.r[29] + uint32_t(16);
    { ctx.r[4] = 0u + uint32_t(23); goto L_08a5d3e0; }
L_08a5d3d4:;
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    { bool _take = (ctx.r[4] == 0u); ctx.f[7] = ctx.f[5]; if (_take) { goto L_08a5d454; } }
L_08a5d3e0:;
    ctx.f[0] = ctx.f[6] + ctx.f[7];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[7]);
    ctx.f[5] = ctx.f[0] * ctx.f[12];
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[5]);
    ctx.f[1] = ctx.f[5] + ctx.f[10];
    ctx.f[3] = ctx.f[5] + ctx.f[9];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[8]);
    ctx.f[4] = ctx.f[5] + ctx.f[8];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[2] = ctx.f[5] + ctx.f[11];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.r[2] = (ctx.r[2] >> 6) & 0xffffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(11)) ? 1u : 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[4]);
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]); if (_take) { goto L_08a5d3d4; } }
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    { bool _take = (ctx.r[4] != 0u); ctx.f[6] = ctx.f[5]; if (_take) { goto L_08a5d3e0; } }
L_08a5d454:;
    ctx.f[0] = ctx.f[7] + ctx.f[6];
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(18120));
    ctx.f[2] = g_mem->readf32(ctx.r[11] + uint32_t(18116));
    ctx.r[29] = ctx.r[29] + uint32_t(64);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[0] = ctx.f[0] - ctx.f[2]; return; }
}

void sub_08a5d470(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); if (_take) { goto L_08a5d488; } }
    { /* nop */ return; }
L_08a5d488:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); return; }
}

void sub_08a5d4a8(PspCpuContext& ctx) {
    ctx.r[7] = ctx.r[6] + uint32_t(-16);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[8] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[5] = 0u + uint32_t(2);
    { uint32_t _tgt = ctx.r[25]; ctx.r[9] = ctx.r[8] + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a5d4cc(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[5] & 0x000fu;
    ctx.r[2] = ctx.r[5] - ctx.r[3];
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[2] + uint32_t(16);
    ctx.r[4] = ctx.r[6] - ctx.r[3];
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[9] = ctx.r[5] + ctx.r[6];
    ctx.r[4] = ctx.r[8] + ctx.r[4];
    g_mem->write32(ctx.r[7] + uint32_t(24), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[7] + uint32_t(32), ctx.r[6]); if (_take) { goto L_08a5d504; } }
    g_mem->write32(ctx.r[7] + uint32_t(28), ctx.r[4]);
    { g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[8]); return; }
L_08a5d504:;
    g_mem->write32(ctx.r[7] + uint32_t(28), ctx.r[9]);
    { g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[5]); return; }
}

void sub_08a5d510(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[10] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08a5d570; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a5d558u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a5d570:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[17] = uint32_t((int32_t(ctx.r[10]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[10]) : int32_t(ctx.r[2]));
    ctx.r[5] = ctx.r[29] + 0u;
    { uint32_t _tgt = ctx.r[9]; ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08a5d59cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[18] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = (int32_t(ctx.r[17]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[2] + uint32_t(40); if (_take) { goto L_08a5d5e8; } }
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[6] = ctx.r[29] + uint32_t(4); goto L_08a5d5c4; }
L_08a5d5c0:;
    ctx.r[4] = ctx.r[3] + 0u;
L_08a5d5c4:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[17] != ctx.r[7]); g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); if (_take) { goto L_08a5d5c0; } }
L_08a5d5e8:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a5d604(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[21] = ctx.r[7] + 0u;
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[3] == 0u); ctx.r[22] = g_mem->read32(ctx.r[2] + uint32_t(176)); if (_take) { goto L_08a5d72c; } }
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[16] = ctx.r[2] + uint32_t(40);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[3] >> 31;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[18] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[3] = (int32_t(ctx.r[18]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_08a5d6ec; } }
    ctx.r[23] = 0u + uint32_t(4);
    ctx.r[6] = ctx.r[17] - ctx.r[18];
L_08a5d67c:;
    ctx.r[6] = uint32_t((int32_t(ctx.r[6]) < int32_t(ctx.r[23])) ? int32_t(ctx.r[6]) : int32_t(ctx.r[23]));
    if (int32_t(ctx.r[6]) <= 0) { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4)); goto L_08a5d6c0; }
    ctx.r[7] = 0u + 0u;
    ctx.r[3] = ctx.r[29] + 0u;
L_08a5d690:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08a5d6b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08a5d6b0:;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08a5d690; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4));
L_08a5d6c0:;
    ctx.r[17] = ctx.r[17] - ctx.r[6];
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[22] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[3]; ctx.r[8] = ctx.r[21] + 0u; ctx.r[31] = 0x08a5d6dcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[17])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[17] - ctx.r[18]; if (_take) { goto L_08a5d67c; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08a5d6ec:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[20]);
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
L_08a5d72c:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[22] + 0u; ctx.r[31] = 0x08a5d744u; g_hle->dispatchCall(ctx, _tgt); }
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

void sub_08a5d770(PspCpuContext& ctx) {
    ctx.r[11] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[2] = (int32_t(ctx.r[6]) < 8193) ? 1u : 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[13] = ctx.r[7] + 0u; if (_take) { goto L_08a5d7fc; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = (int32_t(ctx.r[6]) < 545) ? 1u : 0u; if (_take) { goto L_08a5d840; } }
    ctx.r[3] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = ctx.r[6] + uint32_t(15);
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 10);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 4);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[5] = ctx.r[2] + ctx.r[9];
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = ctx.r[3] + ctx.r[9]; if (_take) { goto L_08a5d804; } }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(244)))));
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(36));
    ctx.r[4] = ctx.r[9] + 0u;
    ctx.r[3] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[3] + uint32_t(32);
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[10] = ctx.r[9] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    ctx.r[6] = ctx.r[11] + 0u;
    ctx.r[12] = ctx.r[10] + uint32_t(8);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[8])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[13] + 0u; if (_take) { goto L_08a5d838; } }
L_08a5d7e0:;
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[11]); return; }
L_08a5d7fc:;
    { /* nop */ return; }
L_08a5d804:;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(280));
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(36));
    ctx.r[4] = ctx.r[9] + 0u;
    ctx.r[3] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[3] + uint32_t(32);
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[10] = ctx.r[9] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    ctx.r[6] = ctx.r[11] + 0u;
    ctx.r[12] = ctx.r[10] + uint32_t(8);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[8])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[13] + 0u; if (_take) { goto L_08a5d7e0; } }
L_08a5d838:;
    { /* nop */ sub_08a5d604(ctx); return; }
L_08a5d840:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[2] + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a5d854(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[20] = ctx.r[6] + 0u;
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[2] + uint32_t(40);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[19] = g_mem->read32(ctx.r[5] + uint32_t(176)); if (_take) { goto L_08a5d908; } }
    ctx.r[21] = 0u + uint32_t(4);
    ctx.r[6] = uint32_t((int32_t(ctx.r[17]) < int32_t(ctx.r[21])) ? int32_t(ctx.r[17]) : int32_t(ctx.r[21]));
L_08a5d8a4:;
    if (int32_t(ctx.r[6]) <= 0) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08a5d8e4; }
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
L_08a5d8b4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08a5d8d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08a5d8d4:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08a5d8b4; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
L_08a5d8e4:;
    ctx.r[17] = ctx.r[17] - ctx.r[6];
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[3]; ctx.r[8] = ctx.r[20] + 0u; ctx.r[31] = 0x08a5d900u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (int32_t(ctx.r[17]) > 0); ctx.r[6] = uint32_t((int32_t(ctx.r[17]) < int32_t(ctx.r[21])) ? int32_t(ctx.r[17]) : int32_t(ctx.r[21])); if (_take) { goto L_08a5d8a4; } }
L_08a5d908:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a5d92c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_08a5d954; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
L_08a5d954:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(-3164), ctx.r[16]); goto L_08a5d978; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]); if (_take) { goto L_08a5d98c; } }
    g_mem->write32(ctx.r[17] + uint32_t(-3164), ctx.r[16]);
L_08a5d978:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a5d98c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08a5d99cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(-3164), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a5d9b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(168);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
L_08a5d9f8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(172));
    if (ctx.r[2] == 0u) { ctx.r[22] = ctx.r[22] + uint32_t(-1); goto L_08a5da80; }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[19] = g_mem->read32(ctx.r[20] + uint32_t(240)); if (_take) { goto L_08a5da7c; } }
    ctx.r[23] = 0u + uint32_t(4);
    ctx.r[6] = uint32_t((int32_t(ctx.r[17]) < int32_t(ctx.r[23])) ? int32_t(ctx.r[17]) : int32_t(ctx.r[23]));
L_08a5da18:;
    if (int32_t(ctx.r[6]) <= 0) { ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(4)); goto L_08a5da58; }
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
L_08a5da28:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08a5da48; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08a5da48:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08a5da28; } }
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(4));
L_08a5da58:;
    ctx.r[17] = ctx.r[17] - ctx.r[6];
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[3]; ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08a5da74u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (int32_t(ctx.r[17]) > 0); ctx.r[6] = uint32_t((int32_t(ctx.r[17]) < int32_t(ctx.r[23])) ? int32_t(ctx.r[17]) : int32_t(ctx.r[23])); if (_take) { goto L_08a5da18; } }
L_08a5da7c:;
    ctx.r[22] = ctx.r[22] + uint32_t(-1);
L_08a5da80:;
    ctx.r[16] = ctx.r[16] + uint32_t(-8);
    ctx.r[18] = ctx.r[18] + uint32_t(-8);
    { bool _take = (ctx.r[22] != ctx.r[30]); ctx.r[20] = ctx.r[20] + uint32_t(-4); if (_take) { goto L_08a5d9f8; } }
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
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28232);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[6] = ctx.r[4] + uint32_t(40);
    ctx.r[7] = 0u + uint32_t(17);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
L_08a5daf4:;
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    { bool _take = (ctx.r[7] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(8); if (_take) { goto L_08a5daf4; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[2] = 0x0fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[3] = uint32_t((int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[3]) : int32_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[3]);
    ctx.r[9] = 0u + uint32_t(35);
L_08a5db2c:;
    ctx.r[3] = ctx.r[8] << 4;
    ctx.r[2] = (int32_t(ctx.r[3]) < 17) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 33) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 49) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 65) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 97) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 129) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(6);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(6); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 161) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(7); if (_take) { goto L_08a5dc2c; } }
L_08a5dba0:;
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    g_mem->write8(ctx.r[7] + uint32_t(244), uint8_t(ctx.r[5]));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[8] != ctx.r[9]); g_mem->write32(ctx.r[2] + uint32_t(176), ctx.r[3]); if (_take) { goto L_08a5db2c; } }
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(8);
L_08a5dbc8:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[3] = ctx.r[7] << 10;
    ctx.r[2] = (int32_t(ctx.r[3]) < 17) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 33) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 49) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 65) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 97) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_08a5dccc; } }
L_08a5dc0c:;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[6] + uint32_t(280), ctx.r[5]);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[2] + uint32_t(176), ctx.r[3]); if (_take) { goto L_08a5dbc8; } }
    { /* nop */ return; }
L_08a5dc2c:;
    ctx.r[2] = (int32_t(ctx.r[3]) < 193) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(8);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 257) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(9);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(9); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 321) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(10);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(10); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 513) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(11);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(11); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 545) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(12);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(12); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 1025) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(13);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(13); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 2049) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(14);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(14); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 4097) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(15);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(15); if (_take) { goto L_08a5dba0; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 8193) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(16);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(16); if (_take) { goto L_08a5dba0; } }
    ctx.r[6] = 0u + uint32_t(-1);
    ctx.r[5] = 0u + uint32_t(-1);
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a5dba0; }
L_08a5dccc:;
    ctx.r[2] = (int32_t(ctx.r[3]) < 129) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(6); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 161) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(7); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 257) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(9); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 321) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(10); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 513) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(11); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(12); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 1025) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(13); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 2049) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(14); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 4097) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(15); if (_take) { goto L_08a5dc0c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 8193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(16); if (_take) { goto L_08a5dc0c; } }
    ctx.r[5] = 0u + uint32_t(-1);
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a5dc0c; }
}

void sub_08a5dd5c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28232);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[6] = ctx.r[4] + uint32_t(40);
    ctx.r[7] = 0u + uint32_t(17);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
L_08a5dd90:;
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    { bool _take = (ctx.r[7] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(8); if (_take) { goto L_08a5dd90; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[2] = 0x0fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[3] = uint32_t((int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[3]) : int32_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[3]);
    ctx.r[9] = 0u + uint32_t(35);
L_08a5ddc8:;
    ctx.r[3] = ctx.r[8] << 4;
    ctx.r[2] = (int32_t(ctx.r[3]) < 17) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 33) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 49) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 65) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 97) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 129) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(6);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(6); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 161) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(7); if (_take) { goto L_08a5dec8; } }
L_08a5de3c:;
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    g_mem->write8(ctx.r[7] + uint32_t(244), uint8_t(ctx.r[5]));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[8] != ctx.r[9]); g_mem->write32(ctx.r[2] + uint32_t(176), ctx.r[3]); if (_take) { goto L_08a5ddc8; } }
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(8);
L_08a5de64:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[3] = ctx.r[7] << 10;
    ctx.r[2] = (int32_t(ctx.r[3]) < 17) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 33) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 49) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 65) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 97) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_08a5df68; } }
L_08a5dea8:;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[6] + uint32_t(280), ctx.r[5]);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[2] + uint32_t(176), ctx.r[3]); if (_take) { goto L_08a5de64; } }
    { /* nop */ return; }
L_08a5dec8:;
    ctx.r[2] = (int32_t(ctx.r[3]) < 193) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(8);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 257) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(9);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(9); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 321) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(10);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(10); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 513) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(11);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(11); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 545) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(12);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(12); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 1025) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(13);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(13); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 2049) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(14);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(14); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 4097) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(15);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(15); if (_take) { goto L_08a5de3c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 8193) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(16);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(16); if (_take) { goto L_08a5de3c; } }
    ctx.r[6] = 0u + uint32_t(-1);
    ctx.r[5] = 0u + uint32_t(-1);
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a5de3c; }
L_08a5df68:;
    ctx.r[2] = (int32_t(ctx.r[3]) < 129) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(6); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 161) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(7); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 257) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(9); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 321) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(10); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 513) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(11); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(12); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 1025) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(13); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 2049) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(14); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 4097) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(15); if (_take) { goto L_08a5dea8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 8193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(16); if (_take) { goto L_08a5dea8; } }
    ctx.r[5] = 0u + uint32_t(-1);
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a5dea8; }
}

void sub_08a5dff8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = (int32_t(ctx.r[5]) < 8193) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08a5e0d0; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] + uint32_t(-1); if (_take) { goto L_08a5e078; } }
    ctx.r[2] = ctx.r[5] + uint32_t(15);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 4);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(244)))));
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[4] = ctx.r[7] + ctx.r[2];
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[6] == 0u); ctx.r[16] = ctx.r[4] + uint32_t(8); if (_take) { goto L_08a5e0a0; } }
L_08a5e04c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
L_08a5e060:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a5e078:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 10);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(280));
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[4] = ctx.r[7] + ctx.r[2];
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[6] != 0u); ctx.r[16] = ctx.r[4] + uint32_t(8); if (_take) { goto L_08a5e04c; } }
L_08a5e0a0:;
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(36));
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4)); if (_take) { goto L_08a5e100; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[8] + 0u; ctx.r[31] = 0x08a5e0c8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[6] = ctx.r[2] + 0u; goto L_08a5e060; }
L_08a5e0d0:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a5e0e4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a5e100:;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[17] = uint32_t((int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[6]) : int32_t(ctx.r[2]));
    ctx.r[5] = ctx.r[29] + 0u;
    { uint32_t _tgt = ctx.r[9]; ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08a5e128u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (int32_t(ctx.r[17]) < 2) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a5e060; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[5] = ctx.r[29] + uint32_t(4); goto L_08a5e148; }
L_08a5e144:;
    ctx.r[4] = ctx.r[3] + 0u;
L_08a5e148:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[17] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); if (_take) { goto L_08a5e144; } }
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a5e060; }
}

void sub_08a5e174(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(16);
    ctx.r[2] = (int32_t(ctx.r[5]) < 8193) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08a5e278; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[17] + uint32_t(15); if (_take) { goto L_08a5e220; } }
    ctx.r[2] = ctx.r[17] + uint32_t(31);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 4);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[7] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(244)))));
    ctx.r[2] = ctx.r[7] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[5] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = ctx.r[5] + uint32_t(8); if (_take) { goto L_08a5e248; } }
L_08a5e1d8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
L_08a5e1ec:;
    ctx.r[2] = 0x02340000u;
    ctx.r[2] = ctx.r[2] | 0x5656u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a5e220:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 10);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(280));
    ctx.r[2] = ctx.r[7] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[5] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(8));
    { bool _take = (ctx.r[4] != 0u); ctx.r[16] = ctx.r[5] + uint32_t(8); if (_take) { goto L_08a5e1d8; } }
L_08a5e248:;
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08a5e2c4; } }
    ctx.r[2] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08a5e270u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08a5e1ec; }
L_08a5e278:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a5e28cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = 0x02340000u;
    ctx.r[2] = ctx.r[2] | 0x5656u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a5e2c4:;
    ctx.r[2] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[19] = uint32_t((int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[6]) : int32_t(ctx.r[2]));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[9]; ctx.r[8] = ctx.r[18] + 0u; ctx.r[31] = 0x08a5e2f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (int32_t(ctx.r[19]) < 2) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a5e1ec; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[5] = ctx.r[29] + uint32_t(4); goto L_08a5e310; }
L_08a5e30c:;
    ctx.r[4] = ctx.r[3] + 0u;
L_08a5e310:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[19] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); if (_take) { goto L_08a5e30c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a5e1ec; }
}

void sub_08a5e33c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + ctx.r[6];
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[18] + uint32_t(16);
    ctx.r[2] = (int32_t(ctx.r[5]) < 8193) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08a5e468; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + uint32_t(15); if (_take) { goto L_08a5e410; } }
    ctx.r[2] = ctx.r[18] + uint32_t(31);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 4);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[7] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(244)))));
    ctx.r[2] = ctx.r[7] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[4] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[5] == 0u); ctx.r[16] = ctx.r[4] + uint32_t(8); if (_take) { goto L_08a5e438; } }
L_08a5e3a8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
L_08a5e3bc:;
    ctx.r[4] = ctx.r[5] + ctx.r[17];
    ctx.r[2] = 0u - ctx.r[17];
    ctx.r[4] = ctx.r[4] + uint32_t(15);
    ctx.r[4] = ctx.r[4] & ctx.r[2];
    ctx.r[3] = ctx.r[4] - ctx.r[5];
    ctx.r[5] = ctx.r[4] + uint32_t(-16);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[3]);
    ctx.r[3] = 0x02340000u;
    ctx.r[3] = ctx.r[3] | 0x5656u;
    g_mem->write32(ctx.r[4] + uint32_t(-16), ctx.r[3]);
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[18]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[19]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a5e410:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 10);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(280));
    ctx.r[2] = ctx.r[7] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[4] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[5] != 0u); ctx.r[16] = ctx.r[4] + uint32_t(8); if (_take) { goto L_08a5e3a8; } }
L_08a5e438:;
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08a5e4d4; } }
    ctx.r[2] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08a5e460u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08a5e3bc; }
L_08a5e468:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[7] + 0u; ctx.r[31] = 0x08a5e47cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[5] + ctx.r[17];
    ctx.r[2] = 0u - ctx.r[17];
    ctx.r[4] = ctx.r[4] + uint32_t(15);
    ctx.r[4] = ctx.r[4] & ctx.r[2];
    ctx.r[3] = ctx.r[4] - ctx.r[5];
    ctx.r[5] = ctx.r[4] + uint32_t(-16);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[3]);
    ctx.r[3] = 0x02340000u;
    ctx.r[3] = ctx.r[3] | 0x5656u;
    g_mem->write32(ctx.r[4] + uint32_t(-16), ctx.r[3]);
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[18]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[19]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a5e4d4:;
    ctx.r[2] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[20] = uint32_t((int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[6]) : int32_t(ctx.r[2]));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { uint32_t _tgt = ctx.r[9]; ctx.r[8] = ctx.r[19] + 0u; ctx.r[31] = 0x08a5e500u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (int32_t(ctx.r[20]) < 2) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a5e3bc; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[5] = ctx.r[29] + uint32_t(4); goto L_08a5e520; }
L_08a5e51c:;
    ctx.r[4] = ctx.r[3] + 0u;
L_08a5e520:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[20] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); if (_take) { goto L_08a5e51c; } }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a5e3bc; }
}

void sub_08a5e54c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-560);
    g_mem->write32(ctx.r[29] + uint32_t(536), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(532), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(548), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(544), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(540), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(528), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08a5e71c; } }
    ctx.r[3] = ctx.r[18] + uint32_t(1024);
L_08a5e57c:;
    ctx.r[2] = (int32_t(ctx.r[3]) < 4097) ? 1u : 0u;
    ctx.r[20] = 0u + uint32_t(4096);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(4112); if (_take) { goto L_08a5e594; } }
    ctx.r[20] = ctx.r[3] + 0u;
    ctx.r[5] = ctx.r[18] + uint32_t(1040);
L_08a5e594:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = (int32_t(ctx.r[5]) < 8193) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); if (_take) { goto L_08a5e6a4; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[20] + uint32_t(15); if (_take) { goto L_08a5e64c; } }
    ctx.r[2] = ctx.r[20] + uint32_t(31);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 4);
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(244)))));
    ctx.r[2] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[4] = ctx.r[7] + ctx.r[2];
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[9] == 0u); ctx.r[16] = ctx.r[4] + uint32_t(8); if (_take) { goto L_08a5e674; } }
L_08a5e5d8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
L_08a5e5ec:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[3] = ctx.r[9] + uint32_t(16);
    ctx.r[7] = ctx.r[3] + ctx.r[18];
    ctx.r[8] = ctx.r[3] + ctx.r[20];
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[9]);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[8]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(548));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    { ctx.r[29] = ctx.r[29] + uint32_t(560); return; }
L_08a5e64c:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 10);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(280));
    ctx.r[2] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[4] = ctx.r[7] + ctx.r[2];
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[9] != 0u); ctx.r[16] = ctx.r[4] + uint32_t(8); if (_take) { goto L_08a5e5d8; } }
L_08a5e674:;
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(36));
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4)); if (_take) { goto L_08a5e794; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08a5e69cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[9] = ctx.r[2] + 0u; goto L_08a5e5ec; }
L_08a5e6a4:;
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08a5e6b8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[3] = ctx.r[9] + uint32_t(16);
    ctx.r[7] = ctx.r[3] + ctx.r[18];
    ctx.r[8] = ctx.r[3] + ctx.r[20];
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[9]);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[8]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(548));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    { ctx.r[29] = ctx.r[29] + uint32_t(560); return; }
L_08a5e71c:;
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = 0u + uint32_t(512);
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a5e730u; sub_08a674b4(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-10312); ctx.r[31] = 0x08a5e740u; sub_08a69010(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-1236));
    ctx.r[19] = 0x2beb0000u;
    ctx.r[8] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(-10084);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(3);
    ctx.r[6] = ctx.r[19] | 0xba62u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = 0u + uint32_t(303); ctx.r[31] = 0x08a5e770u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[19] | 0xba62u; if (_take) { goto L_08a5e80c; } }
L_08a5e778:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1968);
    ctx.r[4] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a5e78cu; sub_08a68e18(ctx); }
    { ctx.r[3] = ctx.r[18] + uint32_t(1024); goto L_08a5e57c; }
L_08a5e794:;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[19] = uint32_t((int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[6]) : int32_t(ctx.r[2]));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[9]; ctx.r[8] = 0u + uint32_t(24); ctx.r[31] = 0x08a5e7c0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (int32_t(ctx.r[19]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08a5e5ec; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[5] = ctx.r[29] + uint32_t(4); goto L_08a5e7e0; }
L_08a5e7dc:;
    ctx.r[4] = ctx.r[3] + 0u;
L_08a5e7e0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[19] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); if (_take) { goto L_08a5e7dc; } }
    { ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a5e5ec; }
L_08a5e80c:;
    { g_mem->write32(0u + uint32_t(0), ctx.r[2]); goto L_08a5e778; }
}

void sub_08a5e814(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[9] = ctx.r[4] + 0u; if (_take) { goto L_08a5e8a4; } }
    ctx.r[8] = ctx.r[5] + uint32_t(-16);
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[2] = 0xdead0000u;
    ctx.r[2] = ctx.r[2] | 0xbeefu;
    g_mem->write32(ctx.r[5] + uint32_t(-16), ctx.r[2]);
    ctx.r[6] = ctx.r[3] + uint32_t(16);
    { bool _take = (ctx.r[8] == 0u); ctx.r[7] = g_mem->read32(ctx.r[8] + uint32_t(8)); if (_take) { goto L_08a5e8a4; } }
    ctx.r[2] = (int32_t(ctx.r[6]) < 8193) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (int32_t(ctx.r[6]) < 545) ? 1u : 0u; if (_take) { goto L_08a5e8e4; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(15); if (_take) { goto L_08a5e8ac; } }
    ctx.r[2] = ctx.r[3] + uint32_t(31);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 4);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(244)))));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(36));
    ctx.r[6] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[6] + ctx.r[9];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(44));
    ctx.r[3] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[9] + 0u; if (_take) { goto L_08a5e8dc; } }
    ctx.r[3] = ctx.r[6] + uint32_t(32);
L_08a5e880:;
    ctx.r[3] = ctx.r[9] + ctx.r[3];
    ctx.r[4] = ctx.r[3] + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[5]);
    { g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[8]); return; }
L_08a5e8a4:;
    { /* nop */ return; }
L_08a5e8ac:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 10);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(280));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(36));
    ctx.r[6] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[6] + ctx.r[9];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(44));
    ctx.r[3] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[3] = ctx.r[6] + uint32_t(32); if (_take) { goto L_08a5e880; } }
    ctx.r[4] = ctx.r[9] + 0u;
L_08a5e8dc:;
    { ctx.r[6] = ctx.r[8] + 0u; sub_08a5d604(ctx); return; }
L_08a5e8e4:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; ctx.r[5] = ctx.r[8] + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a5e8f8(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[9] = ctx.r[4] + 0u; if (_take) { goto L_08a5e990; } }
    ctx.r[2] = ctx.r[5] + uint32_t(-16);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = 0xdead0000u;
    ctx.r[3] = ctx.r[3] | 0xbeefu;
    ctx.r[10] = ctx.r[5] - ctx.r[4];
    g_mem->write32(ctx.r[5] + uint32_t(-16), ctx.r[3]);
    ctx.r[6] = ctx.r[8] + uint32_t(16);
    { bool _take = (ctx.r[10] == 0u); ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8)); if (_take) { goto L_08a5e990; } }
    ctx.r[2] = (int32_t(ctx.r[6]) < 8193) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (int32_t(ctx.r[6]) < 545) ? 1u : 0u; if (_take) { goto L_08a5e9d0; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[8] + uint32_t(15); if (_take) { goto L_08a5e998; } }
    ctx.r[2] = ctx.r[8] + uint32_t(31);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 4);
    ctx.r[2] = ctx.r[2] + ctx.r[9];
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(244)))));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(36));
    ctx.r[8] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[8] + ctx.r[9];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(44));
    ctx.r[3] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[9] + 0u; if (_take) { goto L_08a5e9c8; } }
    ctx.r[3] = ctx.r[8] + uint32_t(32);
L_08a5e96c:;
    ctx.r[3] = ctx.r[9] + ctx.r[3];
    ctx.r[4] = ctx.r[3] + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[5]);
    { g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[10]); return; }
L_08a5e990:;
    { /* nop */ return; }
L_08a5e998:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 10);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[9];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(280));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(36));
    ctx.r[8] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[8] + ctx.r[9];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(44));
    ctx.r[3] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[3] = ctx.r[8] + uint32_t(32); if (_take) { goto L_08a5e96c; } }
    ctx.r[4] = ctx.r[9] + 0u;
L_08a5e9c8:;
    { ctx.r[6] = ctx.r[10] + 0u; sub_08a5d604(ctx); return; }
L_08a5e9d0:;
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; ctx.r[5] = ctx.r[10] + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a5e9e4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[10] = ctx.r[2] + uint32_t(-16);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-16));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[10] + uint32_t(12));
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[3]);
    ctx.r[3] = (int32_t(ctx.r[2]) < 8193) ? 1u : 0u;
    g_mem->write32(ctx.r[9] + uint32_t(20), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(24), ctx.r[6]);
    { bool _take = (ctx.r[10] == 0u); g_mem->write32(ctx.r[9] + uint32_t(28), ctx.r[7]); if (_take) { goto L_08a5eaa8; } }
    ctx.r[5] = ctx.r[10] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (ctx.r[3] == 0u); ctx.r[8] = (int32_t(ctx.r[2]) < 545) ? 1u : 0u; if (_take) { goto L_08a5eaec; } }
    ctx.r[3] = ctx.r[4] + uint32_t(15);
    ctx.r[2] = ctx.r[4] + uint32_t(31);
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 10);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 4);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[5] = ctx.r[2] + ctx.r[9];
    { bool _take = (ctx.r[8] == 0u); ctx.r[2] = ctx.r[3] + ctx.r[9]; if (_take) { goto L_08a5eab0; } }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(244)))));
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(36));
    ctx.r[4] = ctx.r[9] + 0u;
    ctx.r[3] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[3] + uint32_t(32);
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[11] = ctx.r[9] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    ctx.r[6] = ctx.r[10] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[8])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[12] = ctx.r[11] + uint32_t(8); if (_take) { goto L_08a5eae4; } }
L_08a5ea8c:;
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[11] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[10]); return; }
L_08a5eaa8:;
    { /* nop */ return; }
L_08a5eab0:;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(280));
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(36));
    ctx.r[4] = ctx.r[9] + 0u;
    ctx.r[3] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[3] + uint32_t(32);
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[11] = ctx.r[9] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    ctx.r[6] = ctx.r[10] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[8])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[12] = ctx.r[11] + uint32_t(8); if (_take) { goto L_08a5ea8c; } }
L_08a5eae4:;
    { /* nop */ sub_08a5d604(ctx); return; }
L_08a5eaec:;
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    { /* nop */ return; }
}

void sub_08a5eb08(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28296);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0x08c30000u;
    ctx.r[25] = g_mem->read32(ctx.r[3] + uint32_t(18752));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a5eb24(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; sub_08b465e8(ctx); return; }
}

void sub_08a5eb34(PspCpuContext& ctx) {
    { /* nop */ sub_08921024(ctx); return; }
}

void sub_08a5eb3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_08a5eb64; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
L_08a5eb64:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-3160));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(-3160), ctx.r[16]); goto L_08a5eb88; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08a5eb9c; } }
    g_mem->write32(ctx.r[17] + uint32_t(-3160), ctx.r[16]);
L_08a5eb88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a5eb9c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08a5ebacu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(-3160), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a5ebc4(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[5] + uint32_t(15);
    ctx.r[2] = (int32_t(ctx.r[5]) < 17) ? 1u : 0u;
    ctx.r[3] = (ctx.r[3] & ~0xfu) | ((0u & 0xfu) << 0);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(8); if (_take) { goto L_08a5ebdc; } }
    ctx.r[5] = ctx.r[3] + uint32_t(16);
L_08a5ebdc:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08a5ebe4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28296);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[5]);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
L_08a5ec0c:;
    if (ctx.r[3] != 0u) { ctx.r[3] = ctx.r[3] + uint32_t(-1); goto L_08a5ec0c; }
    ctx.r[2] = 0x7fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
}

void sub_08a5ec2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28296);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[5]);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
L_08a5ec4c:;
    if (ctx.r[3] != 0u) { ctx.r[3] = ctx.r[3] + uint32_t(-1); goto L_08a5ec4c; }
    ctx.r[2] = 0x7fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
}

void sub_08a5ec6c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28296);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08a5ec7c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28296);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08a5eca8; } }
L_08a5ec9c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08a5ec9c; } }
L_08a5eca8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[2] = ctx.lo;
    { ctx.r[2] = ctx.r[5] + ctx.r[2]; return; }
    ctx.r[3] = ctx.r[5] + ctx.r[4];
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[5] = (ctx.r[5] < uint32_t(17)) ? 1u : 0u;
    { if (ctx.r[5] == 0) { ctx.r[2] = ctx.r[3]; } return; }
}

void sub_08a5ecdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08a5ed48; } }
L_08a5ed00:;
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[5] = ctx.r[8] + 0u;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[6]);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0)); ctx.r[31] = 0x08a5ed40u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[16] != 0u); ctx.r[8] = ctx.r[16] + 0u; if (_take) { goto L_08a5ed00; } }
L_08a5ed48:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08a5ed7c; } }
L_08a5ed6c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[4] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_08a5ed6c; } }
L_08a5ed7c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08a5ed84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); if (_take) { goto L_08a5edcc; } }
L_08a5eda8:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08a5edc0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[16] != 0u); ctx.r[18] = ctx.r[18] + ctx.r[2]; if (_take) { goto L_08a5eda8; } }
L_08a5edcc:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a5ede8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(12));
L_08a5ee10:;
    { bool _take = (ctx.r[7] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08a5ee3c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
L_08a5ee1c:;
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[7] + 0u; if (_take) { goto L_08a5ee54; } }
    ctx.r[18] = ctx.r[7] + 0u;
    ctx.r[7] = g_mem->read32(ctx.r[7] + uint32_t(0));
    if (ctx.r[7] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4)); goto L_08a5ee1c; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08a5ee3c:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a5ee54:;
    ctx.r[16] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(12));
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[3]; ctx.r[4] = ctx.r[6] + 0u; ctx.r[31] = 0x08a5ee90u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[7] = ctx.r[16] + 0u; goto L_08a5ee10; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[2]); if (_take) { goto L_08a5eed4; } }
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
L_08a5eeac:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[2] != 0u) { ctx.r[3] = ctx.r[2] + 0u; goto L_08a5eeac; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
L_08a5eed4:;
    { /* nop */ return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_08a5eefc; }
L_08a5eee8:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08a5eee8; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
L_08a5eefc:;
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08a5ef14; } }
L_08a5ef04:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[4] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08a5ef04; } }
L_08a5ef14:;
    { /* nop */ return; }
}

void sub_08a5ef1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08a5efe0; } }
    { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08a5ef6c; }
L_08a5ef60:;
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08a5ef64:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08a5efe4; } }
L_08a5ef6c:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[18] = ctx.lo;
    ctx.r[3] = (ctx.r[16] < ctx.r[18]) ? 1u : 0u;
    if (ctx.r[3] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08a5ef64; }
    ctx.r[4] = ctx.r[16] + 0u;
L_08a5ef90:;
    ctx.r[6] = 0u + uint32_t(0);
    ctx.r[7] = ctx.r[20] + 0u;
    { uint32_t _tgt = ctx.r[21]; ctx.r[8] = ctx.r[19] + 0u; ctx.r[31] = 0x08a5efa0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[16] = ctx.r[16] + ctx.r[5];
    ctx.r[2] = (ctx.r[16] < ctx.r[18]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08a5ef60; } }
    ctx.r[6] = 0u + uint32_t(0);
    ctx.r[7] = ctx.r[20] + 0u;
    { uint32_t _tgt = ctx.r[21]; ctx.r[8] = ctx.r[19] + 0u; ctx.r[31] = 0x08a5efc4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[16] = ctx.r[16] + ctx.r[5];
    ctx.r[2] = (ctx.r[16] < ctx.r[18]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08a5ef90; } }
    { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08a5ef64; }
L_08a5efe0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08a5efe4:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a5f008(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[17] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08a5f0b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
L_08a5f02c:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[17] & ctx.r[2];
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08a5f0e0; } }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(8));
    if (ctx.r[16] == 0u) { ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08a5f0e4; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(44));
L_08a5f04c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08a5f05cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08a5f0e0; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = (ctx.r[17] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(4)); if (_take) { goto L_08a5f0d0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08a5f0d4; }
    ctx.r[2] = ctx.r[17] - ctx.r[4];
    { uint32_t d = ctx.r[5]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[3] = ctx.hi;
    if (ctx.r[3] != 0u) { ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08a5f0e4; }
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
    if (ctx.r[17] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20)); goto L_08a5f02c; }
L_08a5f0b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a5f0d0:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08a5f0d4:;
    if (ctx.r[16] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(44)); goto L_08a5f04c; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08a5f0e0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08a5f0e4:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = ctx.r[6] + ctx.r[5];
    ctx.r[5] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
    ctx.r[9] = 0u + uint32_t(4096);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[10] = 0u - ctx.r[6];
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[7]);
    ctx.r[3] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[4] + uint32_t(40), 0u); if (_take) { goto L_08a5f15c; } }
    ctx.r[3] = ctx.r[2] & ctx.r[10];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    ctx.r[3] = ctx.r[2] + uint32_t(4080);
    ctx.r[2] = (ctx.r[2] < uint32_t(17)) ? 1u : 0u;
    if (ctx.r[2] == 0) { ctx.r[9] = ctx.r[3]; }
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[9]); return; }
L_08a5f15c:;
    ctx.r[2] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    ctx.r[3] = ctx.r[2] + uint32_t(4080);
    ctx.r[2] = (ctx.r[2] < uint32_t(17)) ? 1u : 0u;
    if (ctx.r[2] == 0) { ctx.r[9] = ctx.r[3]; }
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[9]); return; }
}

void sub_08a5f178(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[6] + ctx.r[5];
    ctx.r[5] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
    ctx.r[9] = 0u + uint32_t(4096);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[10] = 0u - ctx.r[6];
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[7]);
    ctx.r[3] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[4] + uint32_t(40), 0u); if (_take) { goto L_08a5f1dc; } }
    ctx.r[3] = ctx.r[2] & ctx.r[10];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    ctx.r[3] = ctx.r[2] + uint32_t(4080);
    ctx.r[2] = (ctx.r[2] < uint32_t(17)) ? 1u : 0u;
    if (ctx.r[2] == 0) { ctx.r[9] = ctx.r[3]; }
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[9]); return; }
L_08a5f1dc:;
    ctx.r[2] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    ctx.r[3] = ctx.r[2] + uint32_t(4080);
    ctx.r[2] = (ctx.r[2] < uint32_t(17)) ? 1u : 0u;
    if (ctx.r[2] == 0) { ctx.r[9] = ctx.r[3]; }
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[9]); return; }
}

void sub_08a5f1f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[6] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08a5f280; } }
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(12));
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[5]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[6]);
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[3]);
L_08a5f268:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a5f280:;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(16));
    if (ctx.r[5] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_08a5f398; }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(256);
    ctx.r[3] = 0u + uint32_t(1);
    { uint32_t d = ctx.r[5]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = (ctx.r[4] < uint32_t(17)) ? 1u : 0u;
    ctx.r[2] = ctx.lo;
    if (ctx.r[2] != 0) { ctx.r[3] = ctx.r[2]; }
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = ctx.lo;
    ctx.r[4] = ctx.r[3] + ctx.r[4];
    ctx.r[5] = ctx.r[3] + uint32_t(16);
    if (ctx.r[6] == 0) { ctx.r[5] = ctx.r[4]; }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[5]);
L_08a5f2c4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
L_08a5f2c8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a5f2d8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08a5f268; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08a5f2fcu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = ctx.r[3] + ctx.r[17];
    ctx.r[4] = ctx.r[4] + uint32_t(15);
    ctx.r[3] = 0u - ctx.r[3];
    ctx.r[4] = ctx.r[4] & ctx.r[3];
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[4]);
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[2] = ctx.lo;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.lo = ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]);
    ctx.r[7] = ctx.r[3] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[3]);
    { g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[4]); goto L_08a5f268; }
L_08a5f398:;
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08a5f2c8; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { uint32_t d = ctx.r[4]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[3] = ctx.lo;
    ctx.r[2] = (ctx.r[3] < uint32_t(8)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(8); if (_take) { goto L_08a5f3c4; } }
    ctx.r[2] = ctx.r[3] >> 1;
    ctx.r[6] = ctx.r[3] + ctx.r[2];
L_08a5f3c4:;
    { int64_t p = int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = (ctx.r[3] < uint32_t(17)) ? 1u : 0u;
    ctx.r[2] = ctx.lo;
    ctx.r[3] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = ctx.r[2] + uint32_t(16);
    if (ctx.r[4] == 0) { ctx.r[5] = ctx.r[3]; }
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[5]); goto L_08a5f2c4; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08a5f404; } }
L_08a5f3f4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08a5f3f4; } }
L_08a5f404:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08a5f420; } }
L_08a5f410:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[4] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_08a5f410; } }
L_08a5f420:;
    { ctx.r[2] = ctx.r[3] + ctx.r[5]; return; }
}

void sub_08a5f428(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08a5f488; } }
L_08a5f45c:;
    ctx.r[2] = ctx.r[17] + 0u;
L_08a5f460:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a5f488:;
    ctx.r[18] = 0u + 0u;
L_08a5f48c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08a5f48c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[22] = ctx.r[18] << 2;
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = 0u + uint32_t(-1); ctx.r[31] = 0x08a5f4b4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_08a5f45c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[20] + 0u; if (_take) { goto L_08a5f4d8; } }
L_08a5f4c8:;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08a5f4c8; } }
L_08a5f4d8:;
    ctx.r[2] = (int32_t(ctx.r[18]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0x08b80000u; if (_take) { goto L_08a5f4f8; } }
    ctx.r[7] = ctx.r[7] + uint32_t(-8);
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[18] + uint32_t(-1); ctx.r[31] = 0x08a5f4f8u; sub_08b80144(ctx); }
L_08a5f4f8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[17] = ctx.lo; if (_take) { goto L_08a5f524; } }
L_08a5f518:;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[5] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08a5f518; } }
L_08a5f524:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[21] = ctx.r[17] << 2;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08a5f53cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08a5f7b0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08a5f564; } }
L_08a5f550:;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08a5f550; } }
L_08a5f564:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (int32_t(ctx.r[17]) < 2) ? 1u : 0u; if (_take) { goto L_08a5f5a0; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[19];
L_08a5f580:;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08a5f580; } }
    ctx.r[2] = (int32_t(ctx.r[17]) < 2) ? 1u : 0u;
L_08a5f5a0:;
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(28), 0u); if (_take) { goto L_08a5f5c4; } }
    ctx.r[7] = 0x08b80000u;
    ctx.r[6] = ctx.r[17] + uint32_t(-1);
    ctx.r[7] = ctx.r[7] + uint32_t(0);
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08a5f5c4u; sub_08b80008(ctx); }
L_08a5f5c4:;
    ctx.r[7] = ctx.r[19] + ctx.r[21];
    ctx.r[9] = (0u < ctx.r[18]) ? 1u : 0u;
    { bool _take = (ctx.r[9] == 0u); ctx.r[12] = (ctx.r[19] < ctx.r[7]) ? 1u : 0u; if (_take) { goto L_08a5f660; } }
    { bool _take = (ctx.r[12] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_08a5f664; } }
    ctx.r[10] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[13] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[8] = g_mem->read32(ctx.r[10] + uint32_t(0));
L_08a5f5f0:;
    ctx.r[11] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.lo = ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[11])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.lo; if (_take) { goto L_08a5f72c; } }
L_08a5f60c:;
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = (ctx.r[5] < ctx.r[7]) ? 1u : 0u; if (_take) { goto L_08a5f770; } }
    if (ctx.r[2] == 0u) { ctx.r[13] = ctx.r[13] + uint32_t(1); goto L_08a5f640; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08a5f620:;
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[13] = ctx.r[13] + uint32_t(1); goto L_08a5f640; }
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.r[2] = (ctx.r[5] < ctx.r[7]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08a5f620; }
L_08a5f63c:;
    ctx.r[13] = ctx.r[13] + uint32_t(1);
L_08a5f640:;
    ctx.r[2] = (ctx.r[13] < ctx.r[18]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[10] = ctx.r[10] + uint32_t(4); if (_take) { goto L_08a5f664; } }
    ctx.r[2] = (ctx.r[5] < ctx.r[7]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[8] = g_mem->read32(ctx.r[10] + uint32_t(0)); goto L_08a5f5f0; }
    { ctx.r[5] = ctx.r[16] + uint32_t(8); goto L_08a5f668; }
L_08a5f660:;
    ctx.r[17] = 0u + 0u;
L_08a5f664:;
    ctx.r[5] = ctx.r[16] + uint32_t(8);
L_08a5f668:;
    if (ctx.r[9] == 0u) { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); goto L_08a5f6a0; }
    ctx.r[3] = ctx.r[20] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08a5f67c:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[4] = (ctx.r[6] < ctx.r[18]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08a5f694; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[2] + 0u;
L_08a5f694:;
    if (ctx.r[4] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08a5f67c; }
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
L_08a5f6a0:;
    { bool _take = (ctx.r[12] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08a5f6cc; } }
    ctx.r[3] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08a5f6b0:;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = (ctx.r[3] < ctx.r[7]) ? 1u : 0u; if (_take) { goto L_08a5f6c4; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[2] + 0u;
L_08a5f6c4:;
    if (ctx.r[4] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08a5f6b0; }
L_08a5f6cc:;
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08a5f6e8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[22] + 0u; ctx.r[31] = 0x08a5f700u; g_hle->dispatchCall(ctx, _tgt); }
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
L_08a5f72c:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = (ctx.r[3] < ctx.r[4]) ? 1u : 0u; if (_take) { goto L_08a5f60c; } }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08a5f60c; } }
    ctx.r[5] = ctx.r[5] + uint32_t(4);
L_08a5f744:;
    ctx.r[3] = ctx.r[3] + ctx.r[11];
    ctx.r[2] = (ctx.r[5] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[14] = (ctx.r[3] < ctx.r[4]) ? 1u : 0u; if (_take) { goto L_08a5f60c; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08a5f60c; } }
    if (ctx.r[14] != 0u) { ctx.r[5] = ctx.r[5] + uint32_t(4); goto L_08a5f744; }
    { /* nop */ goto L_08a5f60c; }
L_08a5f770:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[5] - ctx.r[2];
    ctx.r[4] = (ctx.r[6] < ctx.r[5]) ? 1u : 0u;
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[3]);
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[8]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[10] + uint32_t(0), 0u); if (_take) { goto L_08a5f63c; } }
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
L_08a5f798:;
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    ctx.r[2] = (ctx.r[6] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[6] + uint32_t(0), 0u); goto L_08a5f798; }
    { ctx.r[13] = ctx.r[13] + uint32_t(1); goto L_08a5f640; }
L_08a5f7b0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = 0u + uint32_t(-1); ctx.r[31] = 0x08a5f7ccu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_08a5f460; }
}

void sub_08a5f7d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[16] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08a5f828; } }
L_08a5f804:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08a5f81cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[16] != 0u); ctx.r[20] = ctx.r[20] + ctx.r[2]; if (_take) { goto L_08a5f804; } }
L_08a5f828:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { bool _take = (ctx.r[16] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_08a5f858; } }
L_08a5f834:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08a5f84cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[16] != 0u); ctx.r[18] = ctx.r[18] + ctx.r[2]; if (_take) { goto L_08a5f834; } }
L_08a5f858:;
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.lo;
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->write32(ctx.r[19] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[19] + uint32_t(16), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a5f8b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[17] == 0u); ctx.r[19] = ctx.r[4] + 0u; if (_take) { goto L_08a5f98c; } }
    { ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08a5f910; }
L_08a5f904:;
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08a5f908:;
    if (ctx.r[17] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8)); goto L_08a5f990; }
L_08a5f910:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[9])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[18] = ctx.lo;
    ctx.r[3] = (ctx.r[16] < ctx.r[18]) ? 1u : 0u;
    if (ctx.r[3] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08a5f908; }
    ctx.r[5] = ctx.r[9] + 0u;
L_08a5f934:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(0);
    ctx.r[7] = ctx.r[21] + 0u;
    { uint32_t _tgt = ctx.r[22]; ctx.r[8] = ctx.r[20] + 0u; ctx.r[31] = 0x08a5f948u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[9] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[16] = ctx.r[16] + ctx.r[9];
    ctx.r[2] = (ctx.r[16] < ctx.r[18]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[9] + 0u; if (_take) { goto L_08a5f904; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(0);
    ctx.r[7] = ctx.r[21] + 0u;
    { uint32_t _tgt = ctx.r[22]; ctx.r[8] = ctx.r[20] + 0u; ctx.r[31] = 0x08a5f970u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[9] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[16] = ctx.r[16] + ctx.r[9];
    ctx.r[2] = (ctx.r[16] < ctx.r[18]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[9] + 0u; if (_take) { goto L_08a5f934; } }
    { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08a5f908; }
L_08a5f98c:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
L_08a5f990:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_08a5fbf4; } }
L_08a5f998:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08a5f998; } }
    ctx.r[5] = ctx.r[18] << 2;
L_08a5f9a8:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(44));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a5f9bcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]); if (_take) { goto L_08a5fc00; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08a5f9e0; } }
L_08a5f9d0:;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08a5f9d0; } }
L_08a5f9e0:;
    ctx.r[2] = (int32_t(ctx.r[18]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08a5fa00; } }
    ctx.r[7] = 0x08b80000u;
    ctx.r[7] = ctx.r[7] + uint32_t(-8);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[18] + uint32_t(-1); ctx.r[31] = 0x08a5fa00u; sub_08b80144(ctx); }
L_08a5fa00:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[16] = ctx.lo; if (_take) { goto L_08a5fa2c; } }
L_08a5fa20:;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[5] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08a5fa20; } }
L_08a5fa2c:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(44));
    ctx.r[23] = ctx.r[16] << 2;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x08a5fa44u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08a5fb4c; } }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08a5fa6c; } }
L_08a5fa58:;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08a5fa58; } }
L_08a5fa6c:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(32));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (int32_t(ctx.r[16]) < 2) ? 1u : 0u; if (_take) { goto L_08a5faa8; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[17] + ctx.r[2];
L_08a5fa88:;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[9] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(32));
    ctx.r[4] = ctx.r[4] + ctx.r[9];
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08a5fa88; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < 2) ? 1u : 0u;
L_08a5faa8:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0x08b80000u; if (_take) { goto L_08a5fac4; } }
    ctx.r[6] = ctx.r[16] + uint32_t(-1);
    ctx.r[7] = ctx.r[7] + uint32_t(0);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08a5fac4u; sub_08b80008(ctx); }
L_08a5fac4:;
    ctx.r[23] = ctx.r[17] + ctx.r[23];
    { bool _take = (ctx.r[18] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[23]); if (_take) { goto L_08a5fb38; } }
    ctx.r[2] = (ctx.r[17] < ctx.r[23]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(44)); goto L_08a5fb3c; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[23] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
L_08a5faf4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[9])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[30] = ctx.lo;
    ctx.r[2] = (ctx.r[16] < ctx.r[30]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(0)); goto L_08a5fbb4; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08a5fb1c:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.r[2] = (ctx.r[2] < ctx.r[18]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]); if (_take) { goto L_08a5fbdc; } }
L_08a5fb38:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(44));
L_08a5fb3c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08a5fb4cu; g_hle->dispatchCall(ctx, _tgt); }
L_08a5fb4c:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(44));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(64); g_hle->dispatchCall(ctx, _tgt); return; }
L_08a5fb8c:;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = ctx.r[21] + 0u;
    { uint32_t _tgt = ctx.r[22]; ctx.r[8] = ctx.r[20] + 0u; ctx.r[31] = 0x08a5fb9cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[9] = g_mem->read32(ctx.r[19] + uint32_t(4));
L_08a5fba0:;
    ctx.r[16] = ctx.r[16] + ctx.r[9];
    ctx.r[2] = (ctx.r[16] < ctx.r[30]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08a5fb1c; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(0));
L_08a5fbb4:;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(0);
    ctx.r[7] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[8] = ctx.r[20] + 0u; if (_take) { goto L_08a5fb8c; } }
    { uint32_t _tgt = ctx.r[22]; ctx.r[23] = ctx.r[23] + uint32_t(4); ctx.r[31] = 0x08a5fbd4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[9] = g_mem->read32(ctx.r[19] + uint32_t(4)); goto L_08a5fba0; }
L_08a5fbdc:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = (ctx.r[23] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(44)); goto L_08a5fb3c; }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a5faf4; }
L_08a5fbf4:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08a5f9a8; } }
L_08a5fc00:;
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

void sub_08a5fc30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[8] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08a5fc90; } }
L_08a5fc4c:;
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[5] = ctx.r[8] + 0u;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[3]);
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0)); ctx.r[31] = 0x08a5fc88u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[16] != 0u); ctx.r[8] = ctx.r[16] + 0u; if (_take) { goto L_08a5fc4c; } }
L_08a5fc90:;
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { bool _take = (ctx.r[8] == 0u); g_mem->write32(ctx.r[17] + uint32_t(8), 0u); if (_take) { goto L_08a5fce0; } }
L_08a5fc9c:;
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[5] = ctx.r[8] + 0u;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[3]);
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0)); ctx.r[31] = 0x08a5fcd8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[16] != 0u); ctx.r[8] = ctx.r[16] + 0u; if (_take) { goto L_08a5fc9c; } }
L_08a5fce0:;
    g_mem->write32(ctx.r[17] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a5fd10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[8] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08a5fd7c; } }
L_08a5fd34:;
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[2]);
    ctx.r[5] = ctx.r[8] + 0u;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[6]);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0)); ctx.r[31] = 0x08a5fd74u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[16] != 0u); ctx.r[8] = ctx.r[16] + 0u; if (_take) { goto L_08a5fd34; } }
L_08a5fd7c:;
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a5fd9c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_08a5fdb0; } }
L_08a5fda8:;
    { /* nop */ return; }
L_08a5fdb0:;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[3] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ctx.r[4] + uint32_t(-3152); if (_take) { goto L_08a5fda8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-3036));
    g_mem->write32(ctx.r[3] + uint32_t(-3036), ctx.r[6]);
    ctx.r[3] = 0x08a60000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-496);
    g_mem->write32(ctx.r[4] + uint32_t(-3152), ctx.r[3]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-3156);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[4]);
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08a5fde8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a5fd9c(ctx); return; }
}

void sub_08a5fdf4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); sub_08a5e174(ctx); return; }
}

void sub_08a5fe04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); sub_08a5e814(ctx); return; }
}

void sub_08a5fe10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(18756));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(16); ctx.r[31] = 0x08a5fe2cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[4]));
    ctx.r[3] = 0x08c10000u;
    ctx.r[4] = 0x08c10000u;
    ctx.r[3] = ctx.r[3] + uint32_t(28544);
    ctx.r[4] = ctx.r[4] + uint32_t(28596);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a5fe5c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3424)); return; }
    ctx.lo = 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(17);
L_08a5fe70:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2616));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(2684)); goto L_08a5fe8c; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08a5fe80:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08a5fe80; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(2684));
L_08a5fe8c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3332));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { bool _take = (ctx.r[5] != ctx.r[6]); { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); } if (_take) { goto L_08a5fe70; } }
    { ctx.r[2] = ctx.lo; return; }
    if (ctx.r[5] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3428)); goto L_08a5feb8; }
    { g_mem->write32(ctx.r[4] + uint32_t(3432), 0u); return; }
L_08a5feb8:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u; if (_take) { goto L_08a5fecc; } }
    g_mem->write32(ctx.r[4] + uint32_t(3432), ctx.r[5]);
L_08a5fec4:;
    { /* nop */ return; }
L_08a5fecc:;
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(3432), ctx.r[5]); goto L_08a5fec4; }
    { /* nop */ goto L_08a5fec4; }
}

void sub_08a5fedc(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3428)); return; }
}

void sub_08a5fee4(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3432)); return; }
}

void sub_08a5feec(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08c00000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-10056); sub_08a687f0(ctx); return; }
    { /* nop */ return; }
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[6] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(3328));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(2612));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[6] + uint32_t(3328), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[6] + uint32_t(2612), ctx.r[5]); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08a5ff40(PspCpuContext& ctx) {
    ctx.r[2] = 0x0fe00000u;
    ctx.r[2] = ctx.r[2] | 0x3f81u;
    { int64_t p = int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = uint32_t(int32_t(ctx.r[5]) >> 31);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.hi;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 9);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[2] - ctx.r[5];
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { bool _take = (int32_t(ctx.r[18]) > 0); ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(2592)); if (_take) { goto L_08a5ffa8; } }
    g_mem->write32(ctx.r[19] + uint32_t(2592), ctx.r[16]);
L_08a5ff88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a5ffa8:;
    ctx.r[17] = 0u + 0u;
    ctx.r[20] = 0x08c30000u;
L_08a5ffb0:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(18756));
    ctx.r[4] = 0u + uint32_t(8256);
    ctx.r[5] = 0u + uint32_t(64);
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x08a5ffc4u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[19] + uint32_t(2592), ctx.r[16]); goto L_08a5ff88; }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    { bool _take = (ctx.r[18] != ctx.r[17]); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08a5ffb0; } }
    g_mem->write32(ctx.r[19] + uint32_t(2592), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a5fffc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(52));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08a60018u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a60034(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(2592));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(2592), 0u); if (_take) { goto L_08a6006c; } }
    ctx.r[17] = 0x08c30000u;
L_08a60054:;
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18752));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x08a60064u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[16] != 0u); ctx.r[3] = ctx.r[16] + 0u; if (_take) { goto L_08a60054; } }
L_08a6006c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a60080(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(3424), ctx.r[5]); return; }
}

void sub_08a60088(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = ctx.r[7] << 4;
    ctx.r[2] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[16] = ctx.r[2] + uint32_t(12);
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[7]);
    g_mem->write8(ctx.r[2] + uint32_t(12), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[5]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08a600d8u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a600f8(PspCpuContext& ctx) {
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[9] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[8] << 4;
    ctx.r[2] = ctx.r[8] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[8]);
    g_mem->write8(ctx.r[2] + uint32_t(12), uint8_t(ctx.r[9]));
    g_mem->write8(ctx.r[3] + uint32_t(16), uint8_t(ctx.r[9]));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[5]);
    { g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[7]); return; }
}

void sub_08a60138(PspCpuContext& ctx) {
    ctx.r[2] = (int32_t(ctx.r[5]) < 8193) ? 1u : 0u;
    ctx.r[7] = (int32_t(ctx.r[5]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[4] + 0u; if (_take) { goto L_08a60188; } }
    ctx.r[2] = ctx.r[5] + uint32_t(-1);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 10);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[5] + ctx.r[4];
    { bool _take = (ctx.r[7] != 0u); ctx.r[2] = ctx.r[2] + ctx.r[4]; if (_take) { goto L_08a60174; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3296));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(2680)); return; }
L_08a60174:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(2748)))));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(2680)); return; }
L_08a60188:;
    { /* nop */ sub_08a5ebc4(ctx); return; }
}

void sub_08a60190(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = (int32_t(ctx.r[6]) < 8193) ? 1u : 0u; if (_take) { goto L_08a601fc; } }
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = (int32_t(ctx.r[6]) < 545) ? 1u : 0u; if (_take) { goto L_08a6023c; } }
    ctx.r[2] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 10);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[6] + ctx.r[7];
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[2] + ctx.r[7]; if (_take) { goto L_08a60204; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(2748)))));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(3420));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(3328));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(2680));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(2612));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    g_mem->write32(ctx.r[7] + uint32_t(3420), ctx.r[4]);
    g_mem->write32(ctx.r[2] + uint32_t(3328), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[6]);
    { g_mem->write32(ctx.r[2] + uint32_t(2612), ctx.r[8]); return; }
L_08a601fc:;
    { /* nop */ return; }
L_08a60204:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3296));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(3420));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(3328));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(2680));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(2612));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    g_mem->write32(ctx.r[7] + uint32_t(3420), ctx.r[4]);
    g_mem->write32(ctx.r[2] + uint32_t(3328), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[6]);
    { g_mem->write32(ctx.r[2] + uint32_t(2612), ctx.r[8]); return; }
L_08a6023c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(3400));
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] - ctx.r[6];
    g_mem->write32(ctx.r[7] + uint32_t(3400), ctx.r[2]);
    ctx.r[25] = g_mem->read32(ctx.r[3] + uint32_t(18752));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a60258(PspCpuContext& ctx) {
    ctx.r[2] = (int32_t(ctx.r[7]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[7] + uint32_t(-1); if (_take) { goto L_08a602cc; } }
    ctx.r[2] = ctx.r[7] + ctx.r[4];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(2748)))));
L_08a6026c:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(2680));
    { bool _take = (int32_t(ctx.r[6]) <= 0); ctx.r[10] = 0u + 0u; if (_take) { goto L_08a602bc; } }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08a6028c:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    { bool _take = (ctx.r[8] == 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08a602b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(3328));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(2612));
    ctx.r[10] = ctx.r[10] + ctx.r[11];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[7] + uint32_t(3328), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(2612), ctx.r[8]);
L_08a602b4:;
    if (ctx.r[6] != ctx.r[9]) { ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08a6028c; }
L_08a602bc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3420));
    ctx.r[2] = ctx.r[2] - ctx.r[10];
    { g_mem->write32(ctx.r[4] + uint32_t(3420), ctx.r[2]); return; }
L_08a602cc:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 10);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3296)); goto L_08a6026c; }
}

void sub_08a602e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08a60354; } }
    ctx.r[18] = 0u + 0u;
    { ctx.r[16] = ctx.r[4] + uint32_t(28); goto L_08a60318; }
L_08a6030c:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(20); if (_take) { goto L_08a60354; } }
L_08a60318:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(16)))));
L_08a6031c:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08a6030c; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(20); ctx.r[31] = 0x08a60344u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(16))))); goto L_08a6031c; }
L_08a60354:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a60370(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = ctx.r[2] + uint32_t(28776);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a603acu; sub_08a602e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2588));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(2592));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_08a603c0:;
    if (ctx.r[4] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(4); goto L_08a603e0; }
L_08a603c8:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(18752));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x08a603d4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08a603c8; } }
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_08a603e0:;
    if (ctx.r[20] != ctx.r[18]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08a603c0; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a603f0u; sub_08a5ec6c(ctx); }
    ctx.r[25] = g_mem->read32(ctx.r[19] + uint32_t(18752));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(48); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a60418(PspCpuContext& ctx) {
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(3432));
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[8] != 0u); ctx.r[7] = ctx.r[5] + 0u; if (_take) { goto L_08a6043c; } }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(3428));
    if (ctx.r[8] != 0u) { ctx.r[9] = g_mem->read32(ctx.r[6] + uint32_t(3400)); goto L_08a60440; }
L_08a60434:;
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08a6043c:;
    ctx.r[9] = g_mem->read32(ctx.r[6] + uint32_t(3400));
L_08a60440:;
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(3412));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(3408));
    ctx.lo = ctx.r[9];
    ctx.r[3] = 0u + uint32_t(4096);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    if (ctx.r[7] == 0) { ctx.r[7] = ctx.r[3]; }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[2] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_08a60434; } }
    ctx.lo = 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(17);
L_08a60478:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2616));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(2684)); goto L_08a60494; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08a60488:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08a60488; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(2684));
L_08a60494:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3332));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { bool _take = (ctx.r[5] != ctx.r[6]); { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); } if (_take) { goto L_08a60478; } }
    ctx.r[3] = ctx.lo;
    ctx.r[2] = ctx.r[9] + ctx.r[3];
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    { ctx.r[2] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u; return; }
    { bool _take = (ctx.r[5] != 0u); ctx.r[6] = ctx.r[4] + 0u; if (_take) { goto L_08a604cc; } }
    { g_mem->write32(ctx.r[4] + uint32_t(3428), 0u); return; }
L_08a604cc:;
    ctx.lo = 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + uint32_t(17);
L_08a604d8:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(2616));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(2684)); goto L_08a604f4; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08a604e8:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08a604e8; }
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(2684));
L_08a604f4:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(3332));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    { bool _take = (ctx.r[7] != ctx.r[8]); { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); } if (_take) { goto L_08a604d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3400));
    ctx.r[3] = ctx.lo;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08a60530; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3432));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(3428), ctx.r[5]); goto L_08a60530; }
L_08a60530:;
    { /* nop */ return; }
}

void sub_08a60538(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(17);
L_08a6054c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2616));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(2684)); goto L_08a60568; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08a6055c:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08a6055c; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(2684));
L_08a60568:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3332));
    ctx.lo = ctx.r[9];
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[9] = ctx.lo; if (_take) { goto L_08a6054c; } }
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(3408));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(3412));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(3400));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(3416));
    { int64_t p = int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = ctx.lo;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.lo = ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = ctx.r[4] - ctx.r[9];
    ctx.r[3] = ctx.lo;
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(3400));
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[4]);
    ctx.r[2] = ctx.r[2] + ctx.r[9];
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(3428));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[2] - ctx.r[9]; if (_take) { goto L_08a605e0; } }
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[2]);
    { g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[2]); return; }
L_08a605e0:;
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(3428));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(3400));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(3408));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(3412));
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = ctx.lo;
    { g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[3]); return; }
}

void sub_08a6060c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = ctx.r[2] + uint32_t(28776);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a60644u; sub_08a602e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(2588));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(2592));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_08a60658:;
    if (ctx.r[4] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(4); goto L_08a6067c; }
    ctx.r[17] = 0x08c30000u;
L_08a60664:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18752));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x08a60670u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08a60664; } }
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_08a6067c:;
    if (ctx.r[20] != ctx.r[18]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08a60658; }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08a5ec6c(ctx); return; }
}

void sub_08a606a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = ctx.r[2] + uint32_t(28776);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a606e0u; sub_08a602e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(2588));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(2592));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_08a606f4:;
    if (ctx.r[4] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(4); goto L_08a60718; }
    ctx.r[17] = 0x08c30000u;
L_08a60700:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(18752));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x08a6070cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08a60700; } }
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_08a60718:;
    if (ctx.r[20] != ctx.r[18]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08a606f4; }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08a5ec6c(ctx); return; }
}

void sub_08a60744(PspCpuContext& ctx) {
    if (ctx.r[5] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3428)); goto L_08a60754; }
    { g_mem->write32(ctx.r[4] + uint32_t(3432), 0u); return; }
L_08a60754:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u; if (_take) { goto L_08a60768; } }
    g_mem->write32(ctx.r[4] + uint32_t(3432), ctx.r[5]);
L_08a60760:;
    { /* nop */ return; }
L_08a60768:;
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(3432), ctx.r[5]); goto L_08a60760; }
    { /* nop */ goto L_08a60760; }
}

void sub_08a60778(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(-3164));
    ctx.r[18] = g_mem->read32(ctx.r[19] + uint32_t(3408));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[17] = ctx.r[2] + uint32_t(16);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[17] = (ctx.r[17] & ~0xfu) | ((0u & 0xfu) << 0);
    ctx.r[2] = ctx.r[5] + ctx.r[17];
    ctx.r[3] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[3] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08a60a54; }
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
L_08a607d4:;
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[6] = ctx.r[17] + ctx.r[5];
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08a60a68; }
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[6]);
L_08a607f8:;
    ctx.r[20] = ctx.r[18] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[20]) < 0); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08a60818; } }
    ctx.r[3] = 0u + 0u;
L_08a60808:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    { bool _take = (ctx.r[3] != ctx.r[18]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08a60808; } }
L_08a60818:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(2588));
    if (ctx.r[2] == 0u) { ctx.r[2] = (int32_t(ctx.r[18]) < 2) ? 1u : 0u; goto L_08a6083c; }
    ctx.r[3] = ctx.r[16] + 0u;
L_08a60828:;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08a60828; } }
    ctx.r[2] = (int32_t(ctx.r[18]) < 2) ? 1u : 0u;
L_08a6083c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[16] + 0u; if (_take) { goto L_08a60854; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08a60854u; sub_08b80368(ctx); }
L_08a60854:;
    ctx.r[9] = ctx.r[19] + 0u;
    ctx.r[10] = 0u + uint32_t(1);
    ctx.r[11] = 0u + uint32_t(17);
L_08a60860:;
    ctx.r[7] = g_mem->read32(ctx.r[9] + uint32_t(2616));
    { bool _take = (ctx.r[7] == 0u); ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(2684)); if (_take) { goto L_08a608e0; } }
    ctx.r[5] = ctx.r[18] + 0u;
L_08a60870:;
    ctx.r[6] = 0u + 0u;
L_08a60874:;
    ctx.r[2] = ctx.r[5] + ctx.r[6];
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[5] - ctx.r[6];
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[16]; if (_take) { goto L_08a608c0; } }
L_08a60890:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = ctx.r[4] + 0u; goto L_08a60874; }
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[5] + ctx.r[6];
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[5] - ctx.r[6];
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + ctx.r[16]; if (_take) { goto L_08a60890; } }
L_08a608c0:;
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[3] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[8] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = g_mem->read32(ctx.r[7] + uint32_t(0));
    if (ctx.r[7] != 0u) { ctx.r[5] = ctx.r[18] + 0u; goto L_08a60870; }
L_08a608e0:;
    ctx.r[10] = ctx.r[10] + uint32_t(1);
    { bool _take = (ctx.r[10] != ctx.r[11]); ctx.r[9] = ctx.r[9] + uint32_t(4); if (_take) { goto L_08a60860; } }
    ctx.r[10] = ctx.r[19] + 0u;
    ctx.r[12] = 0u + uint32_t(1);
    ctx.r[13] = 0u + uint32_t(17);
L_08a608f8:;
    ctx.r[7] = g_mem->read32(ctx.r[10] + uint32_t(2616));
    ctx.r[9] = ctx.r[10] + uint32_t(2616);
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[10] + uint32_t(2616), 0u); if (_take) { goto L_08a6098c; } }
    ctx.r[11] = 0u + uint32_t(8192);
L_08a6090c:;
    ctx.r[8] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + 0u;
L_08a60918:;
    ctx.r[2] = ctx.r[5] + ctx.r[6];
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[5] - ctx.r[6];
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[16]; if (_take) { goto L_08a60964; } }
L_08a60934:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = ctx.r[4] + 0u; goto L_08a60918; }
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[5] + ctx.r[6];
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[5] - ctx.r[6];
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + ctx.r[16]; if (_take) { goto L_08a60934; } }
L_08a60964:;
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[11]); /* nop */ if (_take) { goto L_08a60984; } }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[7]);
L_08a60984:;
    { bool _take = (ctx.r[8] != 0u); ctx.r[7] = ctx.r[8] + 0u; if (_take) { goto L_08a6090c; } }
L_08a6098c:;
    ctx.r[12] = ctx.r[12] + uint32_t(1);
    { bool _take = (ctx.r[12] != ctx.r[13]); ctx.r[10] = ctx.r[10] + uint32_t(4); if (_take) { goto L_08a608f8; } }
    { bool _take = (int32_t(ctx.r[20]) < 0); g_mem->write32(ctx.r[19] + uint32_t(2588), 0u); if (_take) { goto L_08a60a0c; } }
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[7] = ctx.r[17] + ctx.r[2];
    ctx.r[6] = ctx.r[20] + uint32_t(1);
    ctx.r[5] = ctx.r[16] + ctx.r[2];
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + uint32_t(8192); goto L_08a609d8; }
L_08a609bc:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(2588));
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(-4);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(-4);
    { bool _take = (ctx.r[8] == ctx.r[6]); g_mem->write32(ctx.r[19] + uint32_t(2588), ctx.r[4]); if (_take) { goto L_08a60a0c; } }
L_08a609d8:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[9]); ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0)); if (_take) { goto L_08a609bc; } }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(2592));
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(-4);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[7] = ctx.r[7] + uint32_t(-4);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(3408));
    g_mem->write32(ctx.r[19] + uint32_t(2592), ctx.r[4]);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[19] + uint32_t(3408), ctx.r[2]); if (_take) { goto L_08a609d8; } }
L_08a60a0c:;
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(-3164));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[17] == ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[17]); if (_take) { goto L_08a60aac; } }
    ctx.r[2] = 0x08c90000u;
L_08a60a20:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[16] == ctx.r[3]); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08a60a7c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a60a54:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08a60a60u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08a607d4; }
L_08a60a68:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08a60a74u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_08a607f8; }
L_08a60a7c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->dispatchCall(ctx, _tgt); return; }
L_08a60aac:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08a60abcu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = 0x08c90000u; goto L_08a60a20; }
}

void sub_08a60ac4(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] != 0u); ctx.r[6] = ctx.r[4] + 0u; if (_take) { goto L_08a60ad4; } }
    { g_mem->write32(ctx.r[4] + uint32_t(3428), 0u); return; }
L_08a60ad4:;
    ctx.lo = 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + uint32_t(17);
L_08a60ae0:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(2616));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(2684)); goto L_08a60afc; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08a60af0:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08a60af0; }
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(2684));
L_08a60afc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(3332));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    { bool _take = (ctx.r[7] != ctx.r[8]); { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); } if (_take) { goto L_08a60ae0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3400));
    ctx.r[3] = ctx.lo;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08a60b38; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3432));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(3428), ctx.r[5]); goto L_08a60b38; }
L_08a60b38:;
    { /* nop */ return; }
}

void sub_08a60b40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08a60b54u; sub_08a5ec2c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(16);
    ctx.r[2] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(2596), 0u);
    ctx.r[4] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(2600), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(2604), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(2592), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(2588), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3424), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3432), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3428), 0u);
L_08a60b8c:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(2676), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(3392), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(-4); if (_take) { goto L_08a60b8c; } }
    ctx.r[4] = 0u + 0u;
L_08a60ba4:;
    ctx.r[2] = ctx.r[4] + ctx.r[16];
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = ctx.r[2] + uint32_t(2748);
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(2680), ctx.r[4]);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[4]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(ctx.r[5])); if (_take) { goto L_08a60c3c; } }
L_08a60bcc:;
    ctx.r[2] = (int32_t(ctx.r[4]) < 17) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[4]) < 33) ? 1u : 0u; if (_take) { goto L_08a60ba4; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08a60c1c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 49) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08a60c1c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 65) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08a60c1c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 97) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_08a60c1c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 129) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(6); if (_take) { goto L_08a60c1c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 161) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(7); if (_take) { goto L_08a60cdc; } }
L_08a60c1c:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_08a60c20:;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(2680), ctx.r[4]);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[4]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(ctx.r[5])); if (_take) { goto L_08a60bcc; } }
L_08a60c3c:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(8);
L_08a60c48:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[3] = ctx.r[6] << 10;
    ctx.r[2] = (int32_t(ctx.r[3]) < 17) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 33) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 49) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(3); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 65) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 97) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(5); if (_take) { goto L_08a60d18; } }
L_08a60c8c:;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[5] + uint32_t(3296), ctx.r[4]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    { bool _take = (ctx.r[6] != ctx.r[7]); g_mem->write32(ctx.r[2] + uint32_t(2680), ctx.r[3]); if (_take) { goto L_08a60c48; } }
    ctx.r[2] = 0u + uint32_t(8192);
    ctx.r[3] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[16] + uint32_t(3412), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(3416), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3396), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3400), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3404), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3408), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3420), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a60cdc:;
    ctx.r[2] = (int32_t(ctx.r[4]) < 193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08a60c1c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 257) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(9); if (_take) { goto L_08a60c1c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 321) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(10); if (_take) { goto L_08a60c1c; } }
    ctx.r[3] = (int32_t(ctx.r[4]) < 513) ? 1u : 0u;
    ctx.r[5] = 0u + uint32_t(11);
    ctx.r[2] = 0u + uint32_t(12);
    if (ctx.r[3] == 0) { ctx.r[5] = ctx.r[2]; }
    { ctx.r[6] = ctx.r[6] + uint32_t(1); goto L_08a60c20; }
L_08a60d18:;
    ctx.r[2] = (int32_t(ctx.r[3]) < 129) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(6); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 161) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(7); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(8); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 257) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(9); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 321) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(10); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 513) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(11); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(12); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 1025) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(13); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 2049) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(14); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 4097) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(15); if (_take) { goto L_08a60c8c; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 8193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(16); if (_take) { goto L_08a60c8c; } }
    ctx.r[4] = 0u + uint32_t(-1);
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a60c8c; }
}

void sub_08a60da8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08a60dbcu; sub_08a5ec2c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28776);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(16);
    ctx.r[2] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(2596), 0u);
    ctx.r[4] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(2600), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(2604), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(2592), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(2588), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3424), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3432), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3428), 0u);
L_08a60df4:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(2676), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(3392), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(-4); if (_take) { goto L_08a60df4; } }
    ctx.r[4] = 0u + 0u;
L_08a60e0c:;
    ctx.r[2] = ctx.r[4] + ctx.r[16];
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = ctx.r[2] + uint32_t(2748);
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(2680), ctx.r[4]);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[4]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(ctx.r[5])); if (_take) { goto L_08a60ea4; } }
L_08a60e34:;
    ctx.r[2] = (int32_t(ctx.r[4]) < 17) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[4]) < 33) ? 1u : 0u; if (_take) { goto L_08a60e0c; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08a60e84; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 49) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08a60e84; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 65) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08a60e84; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 97) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_08a60e84; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 129) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(6); if (_take) { goto L_08a60e84; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 161) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(7); if (_take) { goto L_08a60f44; } }
L_08a60e84:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_08a60e88:;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(2680), ctx.r[4]);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[4]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(ctx.r[5])); if (_take) { goto L_08a60e34; } }
L_08a60ea4:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(8);
L_08a60eb0:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[3] = ctx.r[6] << 10;
    ctx.r[2] = (int32_t(ctx.r[3]) < 17) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 33) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 49) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(3); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 65) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 97) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(5); if (_take) { goto L_08a60f80; } }
L_08a60ef4:;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[5] + uint32_t(3296), ctx.r[4]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    { bool _take = (ctx.r[6] != ctx.r[7]); g_mem->write32(ctx.r[2] + uint32_t(2680), ctx.r[3]); if (_take) { goto L_08a60eb0; } }
    ctx.r[2] = 0u + uint32_t(8192);
    ctx.r[3] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[16] + uint32_t(3412), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(3416), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3396), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3400), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3404), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3408), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(3420), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a60f44:;
    ctx.r[2] = (int32_t(ctx.r[4]) < 193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08a60e84; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 257) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(9); if (_take) { goto L_08a60e84; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 321) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(10); if (_take) { goto L_08a60e84; } }
    ctx.r[3] = (int32_t(ctx.r[4]) < 513) ? 1u : 0u;
    ctx.r[5] = 0u + uint32_t(11);
    ctx.r[2] = 0u + uint32_t(12);
    if (ctx.r[3] == 0) { ctx.r[5] = ctx.r[2]; }
    { ctx.r[6] = ctx.r[6] + uint32_t(1); goto L_08a60e88; }
L_08a60f80:;
    ctx.r[2] = (int32_t(ctx.r[3]) < 129) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(6); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 161) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(7); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(8); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 257) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(9); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 321) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(10); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 513) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(11); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(12); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 1025) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(13); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 2049) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(14); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 4097) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(15); if (_take) { goto L_08a60ef4; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 8193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(16); if (_take) { goto L_08a60ef4; } }
    ctx.r[4] = 0u + uint32_t(-1);
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a60ef4; }
}

void sub_08a61010(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-560);
    ctx.r[2] = (int32_t(ctx.r[5]) < 8192) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(540), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(536), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(532), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(544), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(528), ctx.r[16]); if (_take) { goto L_08a611bc; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (int32_t(ctx.r[6]) <= 0); ctx.r[2] = ctx.r[17] + uint32_t(64); if (_take) { goto L_08a610c4; } }
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[18] + uint32_t(28);
L_08a61058:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != ctx.r[8]); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08a6108c; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[17])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08a6108c; } }
    if (ctx.r[7] == 0u) { ctx.r[7] = ctx.r[3] + 0u; goto L_08a611ac; }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[7] = ctx.r[3] + 0u; goto L_08a611ac; }
L_08a6108c:;
    { bool _take = (ctx.r[6] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(20); if (_take) { goto L_08a61058; } }
L_08a61094:;
    { bool _take = (ctx.r[7] == 0u); ctx.r[2] = ctx.r[17] + uint32_t(64); if (_take) { goto L_08a610c4; } }
    g_mem->write8(ctx.r[7] + uint32_t(0), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(560); return; }
L_08a610c4:;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[7] = 0u + uint32_t(-63); if (_take) { goto L_08a610e0; } }
    ctx.r[5] = 0u + uint32_t(1);
L_08a610d0:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[5] = ctx.r[5] << 1; if (_take) { goto L_08a610d0; } }
    ctx.r[7] = ctx.r[5] + uint32_t(-64);
L_08a610e0:;
    ctx.r[2] = (int32_t(ctx.r[6]) < 128) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[6] << 4; if (_take) { goto L_08a611ec; } }
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = 0u + uint32_t(512);
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a61100u; sub_08a674b4(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-9972); ctx.r[31] = 0x08a61110u; sub_08a69010(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08a6111cu; sub_08a6919c(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-9944); ctx.r[31] = 0x08a6112cu; sub_08a69010(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-1236));
    ctx.r[6] = 0xaf550000u;
    ctx.r[8] = 0x08c00000u;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] | 0xaddeu;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(16));
    ctx.r[8] = ctx.r[8] + uint32_t(-9852);
    ctx.r[5] = 0u + uint32_t(1);
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = 0u + uint32_t(965); ctx.r[31] = 0x08a6115cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1968);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a61170u; sub_08a68e18(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08a61188u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(560); return; }
L_08a611ac:;
    { bool _take = (ctx.r[6] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(20); if (_take) { goto L_08a61058; } }
    { /* nop */ goto L_08a61094; }
L_08a611bc:;
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a611c8u; sub_08a5dff8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(560); return; }
L_08a611ec:;
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    ctx.r[16] = ctx.r[2] + uint32_t(12);
    ctx.r[3] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[3]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    g_mem->write8(ctx.r[2] + uint32_t(12), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[7]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[7] + 0u; ctx.r[31] = 0x08a61228u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[19]);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    { ctx.r[29] = ctx.r[29] + uint32_t(560); return; }
}

void sub_08a61258(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-560);
    ctx.r[2] = (int32_t(ctx.r[6]) < 8192) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(544), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(540), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(536), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(532), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(548), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(528), ctx.r[16]); if (_take) { goto L_08a61398; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[3] = ctx.r[4] + uint32_t(28); if (_take) { goto L_08a612f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { bool _take = (ctx.r[2] == ctx.r[18]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08a612cc; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08a612a8:;
    ctx.r[3] = ctx.r[4] << 4;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { bool _take = (ctx.r[4] == ctx.r[5]); ctx.r[3] = ctx.r[2] + uint32_t(28); if (_take) { goto L_08a612f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    if (ctx.r[18] != ctx.r[2]) { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_08a612a8; }
L_08a612cc:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(548));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    { ctx.r[29] = ctx.r[29] + uint32_t(560); return; }
L_08a612f4:;
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(512);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a61308u; sub_08a674b4(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-9816); ctx.r[31] = 0x08a61318u; sub_08a69010(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-1236));
    ctx.r[6] = 0xaf550000u;
    ctx.r[8] = 0x08c00000u;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] | 0xaddfu;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(16));
    ctx.r[8] = ctx.r[8] + uint32_t(-9852);
    ctx.r[5] = 0u + uint32_t(1);
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = 0u + uint32_t(993); ctx.r[31] = 0x08a61348u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1968);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a6135cu; sub_08a68e18(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[20] + 0u; ctx.r[31] = 0x08a61378u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(548));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    { ctx.r[29] = ctx.r[29] + uint32_t(560); return; }
L_08a61398:;
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a613a4u; sub_08a5d770(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(548));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    { ctx.r[29] = ctx.r[29] + uint32_t(560); return; }
}

void sub_08a613c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[2] = (int32_t(ctx.r[7]) < 545) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]); if (_take) { goto L_08a61680; } }
    ctx.r[2] = ctx.r[7] + ctx.r[4];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(2748)))));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
L_08a6140c:;
    ctx.r[2] = ctx.r[2] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = ctx.r[2] + ctx.r[16];
    { bool _take = (int32_t(ctx.r[30]) <= 0); ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(2612)); if (_take) { goto L_08a61594; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[23] = ctx.r[3] + 0u;
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(2608);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[22] = 0u + 0u;
    ctx.r[18] = ctx.r[3] + 0u;
    ctx.r[21] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]); goto L_08a61468; }
L_08a61458:;
    ctx.r[22] = ctx.r[22] + uint32_t(1);
    ctx.r[20] = ctx.r[20] + uint32_t(4);
    { bool _take = (ctx.r[30] == ctx.r[22]); ctx.r[7] = g_mem->read32(ctx.r[7] + uint32_t(0)); if (_take) { goto L_08a6158c; } }
L_08a61468:;
    if (ctx.r[7] != 0u) { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[7]); goto L_08a61458; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = (int32_t(ctx.r[3]) < 13) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(2612), 0u); if (_take) { goto L_08a615ec; } }
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(2680));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(2604));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(2600));
    ctx.r[2] = ctx.r[6] + ctx.r[17];
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[19] = g_mem->read32(ctx.r[16] + uint32_t(2592)); goto L_08a6169c; }
L_08a614a0:;
    ctx.r[11] = g_mem->read32(ctx.r[23] + uint32_t(3328));
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[17] + ctx.r[6];
    { g_mem->write32(ctx.r[16] + uint32_t(2604), ctx.r[6]); goto L_08a614d8; }
L_08a614b8:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(2612));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[18] + uint32_t(3328), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[18] + uint32_t(2612), ctx.r[6]);
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(2604));
    ctx.r[6] = ctx.r[17] + ctx.r[6];
    g_mem->write32(ctx.r[16] + uint32_t(2604), ctx.r[6]);
L_08a614d8:;
    ctx.r[2] = (int32_t(ctx.r[4]) < 512) ? 1u : 0u;
    ctx.r[3] = ctx.r[4] & 0x003fu;
    ctx.r[5] = ctx.r[17] + ctx.r[6];
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + ctx.r[17]; if (_take) { goto L_08a614f4; } }
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[23] + uint32_t(3328), ctx.r[11]); goto L_08a61578; }
L_08a614f4:;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(2600));
    ctx.r[2] = (ctx.r[5] < ctx.r[7]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(3328)); goto L_08a614b8; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08a61574; } }
    ctx.r[9] = 0u + 0u;
    ctx.r[5] = ctx.r[3] + uint32_t(4);
L_08a61518:;
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(68));
    ctx.r[2] = ctx.r[8] + ctx.r[6];
    ctx.r[2] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_08a61564; } }
L_08a6152c:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(716));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[5] + uint32_t(716), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(2604));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(2600));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    ctx.r[4] = ctx.r[8] + ctx.r[6];
    ctx.r[2] = ctx.r[8] + ctx.r[4];
    ctx.r[2] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    g_mem->write32(ctx.r[16] + uint32_t(2604), ctx.r[4]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[4] + 0u; if (_take) { goto L_08a6152c; } }
L_08a61564:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[9]); ctx.r[5] = ctx.r[5] + uint32_t(-4); if (_take) { goto L_08a61518; } }
L_08a61574:;
    g_mem->write32(ctx.r[23] + uint32_t(3328), ctx.r[11]);
L_08a61578:;
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[10]);
    ctx.r[7] = g_mem->read32(ctx.r[23] + uint32_t(2612));
L_08a61580:;
    ctx.r[22] = ctx.r[22] + uint32_t(1);
    { bool _take = (ctx.r[30] != ctx.r[22]); ctx.r[20] = ctx.r[20] + uint32_t(4); if (_take) { goto L_08a61468; } }
L_08a6158c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + ctx.r[16];
L_08a61594:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(3420));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(2680));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(3328));
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[30])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.r[30] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(2612), ctx.r[7]);
    ctx.r[4] = ctx.lo;
    g_mem->write32(ctx.r[3] + uint32_t(3328), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(3420), ctx.r[4]);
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
L_08a615ec:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[19] = g_mem->read32(ctx.r[16] + uint32_t(2592));
    { bool _take = (ctx.r[19] == 0u); ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(2680)); if (_take) { goto L_08a616e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(2592), ctx.r[2]);
L_08a61604:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2588));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[19] + uint32_t(0), 0u); goto L_08a616e0; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(2588));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[19]);
L_08a61620:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(3408));
    ctx.r[7] = ctx.r[19] + uint32_t(64);
    ctx.r[3] = (int32_t(ctx.r[17]) < 8192) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(3408), ctx.r[2]);
    ctx.r[5] = ctx.r[7] + ctx.r[17];
    { bool _take = (ctx.r[3] == 0u); ctx.r[8] = g_mem->read32(ctx.r[23] + uint32_t(3328)); if (_take) { goto L_08a6166c; } }
    ctx.r[6] = ctx.r[17] + 0u;
L_08a61644:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(3328));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(2612));
    ctx.r[6] = ctx.r[6] + ctx.r[17];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[4] = (int32_t(ctx.r[6]) < 8192) ? 1u : 0u;
    g_mem->write32(ctx.r[21] + uint32_t(3328), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[21] + uint32_t(2612), ctx.r[5]);
    { bool _take = (ctx.r[4] != 0u); ctx.r[5] = ctx.r[5] + ctx.r[17]; if (_take) { goto L_08a61644; } }
L_08a6166c:;
    ctx.r[10] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[23] + uint32_t(3328), ctx.r[8]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[10]);
    { ctx.r[7] = g_mem->read32(ctx.r[23] + uint32_t(2612)); goto L_08a61580; }
L_08a61680:;
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 10);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3296));
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); goto L_08a6140c; }
L_08a6169c:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[3] = 0x08c30000u; if (_take) { goto L_08a61760; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(2592), ctx.r[2]);
L_08a616ac:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2588));
    ctx.r[3] = ctx.r[19] + uint32_t(64);
    ctx.r[7] = ctx.r[19] + uint32_t(8256);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(3408));
    g_mem->write32(ctx.r[16] + uint32_t(2600), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(3408), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(2588), ctx.r[19]);
    g_mem->write32(ctx.r[16] + uint32_t(2596), ctx.r[3]);
    { g_mem->write32(ctx.r[16] + uint32_t(2604), ctx.r[3]); goto L_08a614a0; }
L_08a616e0:;
    { g_mem->write32(ctx.r[16] + uint32_t(2588), ctx.r[19]); goto L_08a61620; }
L_08a616e8:;
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(18756));
    ctx.r[4] = 0u + uint32_t(8256);
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08a616fcu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(3424)); goto L_08a6170c; }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_08a61604; }
L_08a6170c:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08a617d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[3]; ctx.r[6] = 0u + uint32_t(8256); ctx.r[31] = 0x08a61724u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(18756));
    ctx.r[5] = 0u + uint32_t(64);
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = 0u + uint32_t(8256); ctx.r[31] = 0x08a61738u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[19] = ctx.r[2] + 0u; goto L_08a61604; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(3424));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(8256); ctx.r[31] = 0x08a61758u; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a61604; }
L_08a61760:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(18756));
    ctx.r[4] = 0u + uint32_t(8256);
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08a61770u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(3424)); goto L_08a61780; }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_08a616ac; }
L_08a61780:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08a617dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[3]; ctx.r[6] = 0u + uint32_t(8256); ctx.r[31] = 0x08a61798u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(18756));
    ctx.r[5] = 0u + uint32_t(64);
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = 0u + uint32_t(8256); ctx.r[31] = 0x08a617acu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[19] = ctx.r[2] + 0u; goto L_08a616ac; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(3424));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(8256); ctx.r[31] = 0x08a617ccu; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a616ac; }
L_08a617d4:;
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a61604; }
L_08a617dc:;
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a616ac; }
}

void sub_08a617e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = (int32_t(ctx.r[5]) < 8193) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); if (_take) { goto L_08a61888; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] + uint32_t(-1); if (_take) { goto L_08a61944; } }
    ctx.r[2] = ctx.r[5] + ctx.r[4];
    ctx.r[19] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(2748)))));
L_08a61828:;
    ctx.r[20] = ctx.r[19] << 2;
    ctx.r[5] = ctx.r[20] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(3328));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(3420));
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(2680));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(2612));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    g_mem->write32(ctx.r[5] + uint32_t(3328), ctx.r[2]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(3420), ctx.r[3]); if (_take) { goto L_08a61958; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(2612), ctx.r[2]);
L_08a61860:;
    ctx.r[2] = ctx.r[18] + 0u;
L_08a61864:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a61888:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(3400));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(3396));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(3404));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[4] = (int32_t(ctx.r[4]) < int32_t(ctx.r[2])) ? 1u : 0u;
    g_mem->write32(ctx.r[17] + uint32_t(3396), ctx.r[3]);
    { bool _take = (ctx.r[4] != 0u); g_mem->write32(ctx.r[17] + uint32_t(3400), ctx.r[2]); if (_take) { goto L_08a6191c; } }
    ctx.r[19] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(18756));
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08a618c0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08a61860; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3424));
L_08a618cc:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08a61860; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[3]; ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08a618e4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(18756));
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08a618f4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08a61860; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3424));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08a61914u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = ctx.r[18] + 0u; goto L_08a61864; }
L_08a6191c:;
    g_mem->write32(ctx.r[17] + uint32_t(3404), ctx.r[2]);
    ctx.r[19] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(18756));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08a61934u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08a61860; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3424)); goto L_08a618cc; }
L_08a61944:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 10);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(3296)); goto L_08a61828; }
L_08a61958:;
    ctx.r[2] = (int32_t(ctx.r[19]) < 13) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(2592)); goto L_08a61aa8; }
    ctx.r[9] = g_mem->read32(ctx.r[17] + uint32_t(2604));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(2600));
    ctx.r[2] = ctx.r[9] + ctx.r[16];
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[20] + ctx.r[17]; if (_take) { goto L_08a619c4; } }
    ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(2592));
    { bool _take = (ctx.r[18] == 0u); ctx.r[21] = 0x08c30000u; if (_take) { goto L_08a61bb0; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    g_mem->write32(ctx.r[17] + uint32_t(2592), ctx.r[2]);
L_08a61990:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2588));
    ctx.r[3] = ctx.r[18] + uint32_t(64);
    ctx.r[11] = ctx.r[18] + uint32_t(8256);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = ctx.r[3] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(3408));
    g_mem->write32(ctx.r[17] + uint32_t(2600), ctx.r[11]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(3408), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(2588), ctx.r[18]);
    g_mem->write32(ctx.r[17] + uint32_t(2596), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(2604), ctx.r[3]);
    ctx.r[2] = ctx.r[20] + ctx.r[17];
L_08a619c4:;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(3328));
    ctx.r[18] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[9] = ctx.r[16] + ctx.r[9];
    ctx.r[4] = ctx.r[19] + uint32_t(-1);
    ctx.r[7] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(2604), ctx.r[9]); goto L_08a61a04; }
L_08a619e4:;
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(2612));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[8] + uint32_t(3328), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(2612), ctx.r[9]);
    ctx.r[9] = g_mem->read32(ctx.r[17] + uint32_t(2604));
    ctx.r[9] = ctx.r[16] + ctx.r[9];
    g_mem->write32(ctx.r[17] + uint32_t(2604), ctx.r[9]);
L_08a61a04:;
    ctx.r[2] = (int32_t(ctx.r[7]) < 512) ? 1u : 0u;
    ctx.r[3] = ctx.r[7] & 0x003fu;
    ctx.r[10] = ctx.r[16] + ctx.r[9];
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[7] + ctx.r[16]; if (_take) { goto L_08a61a20; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[20] + ctx.r[17]; if (_take) { goto L_08a61aa0; } }
L_08a61a20:;
    ctx.r[11] = g_mem->read32(ctx.r[17] + uint32_t(2600));
    ctx.r[2] = (ctx.r[10] < ctx.r[11]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(3328)); goto L_08a619e4; }
    { bool _take = (int32_t(ctx.r[4]) <= 0); ctx.r[2] = ctx.r[4] << 2; if (_take) { goto L_08a61a9c; } }
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[8] = ctx.r[2] + uint32_t(2612);
    ctx.r[12] = 0u + 0u;
L_08a61a44:;
    ctx.r[10] = g_mem->read32(ctx.r[8] + uint32_t(68));
    ctx.r[2] = ctx.r[10] + ctx.r[9];
    ctx.r[2] = (ctx.r[2] < ctx.r[11]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[9] + 0u; if (_take) { goto L_08a61a90; } }
L_08a61a58:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(716));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[8] + uint32_t(716), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
    ctx.r[9] = g_mem->read32(ctx.r[17] + uint32_t(2604));
    ctx.r[11] = g_mem->read32(ctx.r[17] + uint32_t(2600));
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[7]);
    ctx.r[7] = ctx.r[10] + ctx.r[9];
    ctx.r[2] = ctx.r[10] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] < ctx.r[11]) ? 1u : 0u;
    g_mem->write32(ctx.r[17] + uint32_t(2604), ctx.r[7]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[7] + 0u; if (_take) { goto L_08a61a58; } }
L_08a61a90:;
    ctx.r[12] = ctx.r[12] + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[12]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_08a61a44; } }
L_08a61a9c:;
    ctx.r[2] = ctx.r[20] + ctx.r[17];
L_08a61aa0:;
    { g_mem->write32(ctx.r[2] + uint32_t(3328), ctx.r[5]); goto L_08a61860; }
L_08a61aa8:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[19] = 0x08c30000u; if (_take) { goto L_08a61b40; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    g_mem->write32(ctx.r[17] + uint32_t(2592), ctx.r[2]);
L_08a61ab8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2588));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(0), 0u); goto L_08a61b38; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(2588));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[18]);
L_08a61ad4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(3408));
    ctx.r[8] = ctx.r[18] + uint32_t(64);
    ctx.r[4] = ctx.r[20] + ctx.r[17];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = (int32_t(ctx.r[16]) < 8192) ? 1u : 0u;
    g_mem->write32(ctx.r[17] + uint32_t(3408), ctx.r[2]);
    ctx.r[6] = ctx.r[8] + ctx.r[16];
    { bool _take = (ctx.r[3] == 0u); ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(3328)); if (_take) { goto L_08a61b28; } }
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
L_08a61b00:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(3328));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(2612));
    ctx.r[7] = ctx.r[7] + ctx.r[16];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[4] = (int32_t(ctx.r[7]) < 8192) ? 1u : 0u;
    g_mem->write32(ctx.r[5] + uint32_t(3328), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(2612), ctx.r[6]);
    { bool _take = (ctx.r[4] != 0u); ctx.r[6] = ctx.r[6] + ctx.r[16]; if (_take) { goto L_08a61b00; } }
L_08a61b28:;
    ctx.r[2] = ctx.r[20] + ctx.r[17];
    ctx.r[18] = ctx.r[8] + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(3328), ctx.r[9]); goto L_08a61860; }
L_08a61b38:;
    { g_mem->write32(ctx.r[17] + uint32_t(2588), ctx.r[18]); goto L_08a61ad4; }
L_08a61b40:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(18756));
    ctx.r[4] = 0u + uint32_t(8256);
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08a61b50u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3424)); goto L_08a61b60; }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_08a61ab8; }
L_08a61b60:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08a61c24; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[3]; ctx.r[6] = 0u + uint32_t(8256); ctx.r[31] = 0x08a61b78u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(18756));
    ctx.r[4] = 0u + uint32_t(8256);
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08a61b88u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[2] + 0u; goto L_08a61ab8; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3424));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(8256); ctx.r[31] = 0x08a61ba8u; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a61ab8; }
L_08a61bb0:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(18756));
    ctx.r[4] = 0u + uint32_t(8256);
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08a61bc0u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3424)); goto L_08a61bd0; }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_08a61990; }
L_08a61bd0:;
    if (ctx.r[4] == 0u) { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a61990; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[3]; ctx.r[6] = 0u + uint32_t(8256); ctx.r[31] = 0x08a61becu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(18756));
    ctx.r[4] = 0u + uint32_t(8256);
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08a61bfcu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[2] + 0u; goto L_08a61990; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3424));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(8256); ctx.r[31] = 0x08a61c1cu; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a61990; }
L_08a61c24:;
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08a61ab8; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08a61c38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[5] == 0u); ctx.r[16] = 0x08c90000u; if (_take) { goto L_08a61c5c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(16)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08a61cd8; } }
L_08a61c5c:;
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(-3140));
L_08a61c60:;
    { bool _take = (ctx.r[9] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08a61ca8; } }
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[9] + 0u;
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(60));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[10] = ctx.r[8] + uint32_t(56);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(28); if (_take) { goto L_08a61cbc; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(56));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(56), ctx.r[9]);
L_08a61ca8:;
    g_mem->write32(ctx.r[16] + uint32_t(-3140), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a61cbc:;
    { /* nop */ ctx.r[31] = 0x08a61cc4u; sub_08a5d604(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-3140), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a61cd8:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a61ce0u; sub_08a5e814(ctx); }
    { ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(-3140)); goto L_08a61c60; }
}

void sub_08a61ce8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08a61d68; } }
    if (int32_t(ctx.r[5]) <= 0) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_08a61d94; }
    { bool _take = (ctx.r[3] == 0u); ctx.r[19] = 0x08c90000u; if (_take) { goto L_08a61d38; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(16)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08a61d84; } }
L_08a61d38:;
    ctx.r[2] = 0u + uint32_t(1);
L_08a61d3c:;
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164)); ctx.r[31] = 0x08a61d50u; sub_08a5e174(ctx); }
    ctx.r[3] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = ctx.r[3] + uint32_t(-32);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[4]);
L_08a61d68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a61d84:;
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164)); ctx.r[31] = 0x08a61d8cu; sub_08a5e814(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_08a61d3c; }
L_08a61d94:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08a61c38(ctx); return; }
}

void sub_08a61dac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(16)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08a61de0; } }
    { /* nop */ ctx.r[31] = 0x08a61de0u; sub_08a61ce8(ctx); }
L_08a61de0:;
    ctx.r[3] = ctx.r[17] + ctx.r[18];
    ctx.r[2] = ctx.r[3] + uint32_t(-32);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a61e14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = 0u + uint32_t(28);
    ctx.r[7] = g_mem->read32(ctx.r[8] + uint32_t(56));
    ctx.r[4] = ctx.r[8] + 0u;
    { bool _take = (ctx.r[7] == 0u); ctx.r[3] = ctx.r[8] + uint32_t(56); if (_take) { goto L_08a61e78; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[8] + uint32_t(56), ctx.r[3]);
L_08a61e50:;
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-3140), ctx.r[7]);
    g_mem->write32(ctx.r[7] + uint32_t(12), 0u);
    g_mem->write8(ctx.r[7] + uint32_t(16), uint8_t(0u));
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a61e78:;
    { /* nop */ ctx.r[31] = 0x08a61e80u; sub_08a5d510(ctx); }
    { ctx.r[7] = ctx.r[2] + 0u; goto L_08a61e50; }
}

void sub_08a61e88(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08a61e90(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08a61e98(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08a61ea0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); if (_take) { goto L_08a61ef0; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3084);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_08a61ef0; } }
    { /* nop */ ctx.r[31] = 0x08a61edcu; sub_08a54e98(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08a61f08; } }
L_08a61ef0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a61f08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a55cac(ctx); return; }
}

void sub_08a61f20(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08a61f38; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
L_08a61f38:;
    { /* nop */ return; }
}

void sub_08a61f40(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08a61f60; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    { bool _take = (ctx.r[2] == 0u); g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2])); if (_take) { goto L_08a61f68; } }
L_08a61f60:;
    { /* nop */ return; }
L_08a61f68:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-3136));
    { ctx.r[2] = ctx.r[2] + uint32_t(24); return; }
}

void sub_08a61f88(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-3136));
    { g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[4]); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-3136));
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); return; }
}

void sub_08a61fa8(PspCpuContext& ctx) {
    ctx.r[5] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(-3132));
    ctx.r[3] = 0x23df0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = ctx.r[3] | 0x4554u;
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(-3136)); if (_take) { goto L_08a61fd4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    { g_mem->write32(ctx.r[5] + uint32_t(-3132), ctx.r[3]); return; }
L_08a61fd4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]); return; }
}

void sub_08a61fe4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3136));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[3]) <= 0); g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]); if (_take) { goto L_08a62004; } }
    { /* nop */ return; }
L_08a62004:;
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-3132), 0u); return; }
}

void sub_08a62010(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08a62044; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-3136));
    ctx.r[2] = 0x23df0000u;
    ctx.r[6] = ctx.r[2] | 0x4554u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[7] = 0x08c90000u; if (_take) { goto L_08a6204c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
L_08a6203c:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
L_08a62044:;
    { /* nop */ return; }
L_08a6204c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-3132));
    if (ctx.r[2] == ctx.r[6]) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6))); goto L_08a6203c; }
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-3132), ctx.r[6]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[3]) > 0); g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[3]); if (_take) { goto L_08a62044; } }
    { g_mem->write32(ctx.r[7] + uint32_t(-3132), 0u); return; }
}

void sub_08a62084(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(1); if (_take) { goto L_08a620c0; } }
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(6)))));
    { bool _take = (ctx.r[5] == ctx.r[7]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08a62100; } }
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-3136));
    ctx.r[2] = 0x23df0000u;
    ctx.r[9] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    { bool _take = (ctx.r[4] == ctx.r[7]); ctx.r[8] = ctx.r[2] | 0x4554u; if (_take) { goto L_08a620c8; } }
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[5]));
L_08a620c0:;
    { /* nop */ return; }
L_08a620c8:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(-3132));
    if (ctx.r[2] == ctx.r[8]) { g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[5])); goto L_08a620c0; }
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(-3132), ctx.r[8]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[3]) > 0); g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[3]); if (_take) { goto L_08a620c0; } }
    { g_mem->write32(ctx.r[9] + uint32_t(-3132), 0u); return; }
L_08a62100:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(0u));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a62114(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3136));
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0x08c90000u; if (_take) { goto L_08a6218c; } }
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-3132));
    ctx.r[2] = 0x23df0000u;
    ctx.r[7] = ctx.r[2] | 0x4554u;
    { bool _take = (ctx.r[3] == ctx.r[7]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08a6218c; } }
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[5]) <= 0); g_mem->write32(ctx.r[9] + uint32_t(-3132), ctx.r[7]); if (_take) { goto L_08a62174; } }
    ctx.r[7] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
L_08a62150:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + ctx.r[6]; if (_take) { goto L_08a6216c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[2]));
L_08a6216c:;
    if (ctx.r[5] != ctx.r[7]) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08a62150; }
L_08a62174:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) <= 0); g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[2]); if (_take) { goto L_08a621c4; } }
L_08a62184:;
    { /* nop */ return; }
L_08a6218c:;
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[7] = 0u + 0u; if (_take) { goto L_08a62184; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
L_08a62198:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + ctx.r[6]; if (_take) { goto L_08a621b4; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[2]));
L_08a621b4:;
    if (ctx.r[5] != ctx.r[7]) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08a62198; }
    { /* nop */ return; }
L_08a621c4:;
    { g_mem->write32(ctx.r[9] + uint32_t(-3132), 0u); return; }
}

void sub_08a621cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a621ecu; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[2] + uint32_t(16);
    ctx.r[2] = 0u + uint32_t(28);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(28976);
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(-47);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
    g_mem->write16(ctx.r[5] + uint32_t(4), uint16_t(0u));
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08a6222cu; sub_08a54498(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a62244(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[29] = ctx.r[29] + uint32_t(-16); if (_take) { goto L_08a62258; } }
L_08a62250:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a62258:;
    ctx.r[8] = 0x08c90000u;
    ctx.r[10] = 0x08c90000u;
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[11] = 0x08c90000u;
    ctx.r[6] = ctx.r[8] + uint32_t(-3128);
    ctx.r[7] = ctx.r[10] + uint32_t(-3112);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[9] = ctx.r[3] + uint32_t(30520); if (_take) { goto L_08a62250; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9780);
    g_mem->write32(ctx.r[8] + uint32_t(-3128), ctx.r[2]);
    ctx.r[3] = 0x08a60000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[4] = g_mem->read32(ctx.r[11] + uint32_t(-3036));
    ctx.r[3] = ctx.r[3] + uint32_t(7816);
    ctx.r[2] = ctx.r[2] + uint32_t(7824);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[3] = 0x08a60000u;
    ctx.r[3] = ctx.r[3] + uint32_t(8652);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3136);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[9]);
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[9]);
    g_mem->write32(ctx.r[11] + uint32_t(-3036), ctx.r[7]);
    g_mem->write32(ctx.r[10] + uint32_t(-3112), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]); return; }
}

void sub_08a622d4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a62244(ctx); return; }
}

void sub_08a622e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(-3136));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08a623c8; } }
    ctx.r[21] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(-3132));
    ctx.r[2] = 0x23df0000u;
    ctx.r[4] = ctx.r[2] | 0x4554u;
    { bool _take = (ctx.r[3] == ctx.r[4]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08a623c8; } }
    g_mem->write32(ctx.r[19] + uint32_t(12), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[5]) <= 0); g_mem->write32(ctx.r[21] + uint32_t(-3132), ctx.r[4]); if (_take) { goto L_08a62394; } }
    { ctx.r[16] = 0u + 0u; goto L_08a62350; }
L_08a62348:;
    if (ctx.r[18] == ctx.r[16]) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12)); goto L_08a62398; }
L_08a62350:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08a62354:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + ctx.r[20]; if (_take) { goto L_08a62348; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(6)));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[2])); if (_take) { goto L_08a62348; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08a6238cu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[18] != ctx.r[16]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08a62354; }
L_08a62394:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
L_08a62398:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) <= 0); g_mem->write32(ctx.r[19] + uint32_t(12), ctx.r[2]); if (_take) { goto L_08a6242c; } }
L_08a623a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a623c8:;
    { bool _take = (int32_t(ctx.r[18]) <= 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08a623a4; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + ctx.r[20]; if (_take) { goto L_08a623fc; } }
L_08a623e4:;
    { bool _take = (ctx.r[18] == ctx.r[16]); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08a623a4; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + ctx.r[20]; if (_take) { goto L_08a623e4; } }
L_08a623fc:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(6)));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[2])); if (_take) { goto L_08a623e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08a62424u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ goto L_08a623e4; }
L_08a6242c:;
    g_mem->write32(ctx.r[21] + uint32_t(-3132), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a62454(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-3136));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_08a6249c; } }
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[4]);
L_08a62484:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a6249c:;
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a624a8u; sub_08a5dff8(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[2] + uint32_t(16);
    ctx.r[2] = 0u + uint32_t(28);
    g_mem->write16(ctx.r[17] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(28976);
    g_mem->write16(ctx.r[17] + uint32_t(6), uint16_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(-47);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[3]);
    g_mem->write16(ctx.r[5] + uint32_t(4), uint16_t(0u));
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08a624e8u; sub_08a54498(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(-3136));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(-3136), ctx.r[17]); goto L_08a62484; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(-3136), ctx.r[17]); goto L_08a62484; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(6)));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[2])); if (_take) { goto L_08a62530; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08a62530u; g_hle->dispatchCall(ctx, _tgt); }
L_08a62530:;
    { g_mem->write32(ctx.r[18] + uint32_t(-3136), ctx.r[17]); goto L_08a62484; }
}

void sub_08a62538(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-3084); return; }
}

void sub_08a62554(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]); if (_take) { goto L_08a6257c; } }
L_08a6256c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08a6257c:;
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-3084);
    ctx.r[6] = ctx.r[6] + uint32_t(2420);
    ctx.r[5] = ctx.r[16] + uint32_t(-9732);
    ctx.r[7] = 0u + uint32_t(8);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_08a6256c; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4416);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a625d8u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(-9732);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-3100), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[3] = 0x08a60000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-3100);
    ctx.r[4] = ctx.r[4] + uint32_t(28952);
    ctx.r[2] = ctx.r[2] + uint32_t(9772);
    ctx.r[3] = ctx.r[3] + uint32_t(9528);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08a62620(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a62554(ctx); return; }
}

void sub_08a6262c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28952);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08a6263c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[11]);
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(40), ctx.r[2]); return; }
}

void sub_08a62688(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08a62690(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08a62698(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08a626b4; } }
L_08a626a8:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08a626a8; } }
L_08a626b4:;
    { /* nop */ return; }
}

void sub_08a626bc(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); if (_take) { goto L_08a626d8; } }
L_08a626c8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[4] + ctx.r[2]; if (_take) { goto L_08a626c8; } }
L_08a626d8:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
    { ctx.r[2] = 0u + 0u; return; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08a626f0(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); if (_take) { goto L_08a62714; } }
L_08a62704:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[4] + ctx.r[2]; if (_take) { goto L_08a62704; } }
L_08a62714:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08a6271c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20)); return; }
}

void sub_08a62724(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
}

void sub_08a6273c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28)); if (_take) { goto L_08a62758; } }
L_08a62748:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[4] + ctx.r[2]; if (_take) { goto L_08a62748; } }
L_08a62758:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08a62760(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); return; }
}

void sub_08a62768(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] << 5;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
}

void sub_08a62780(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08a62788(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44)); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08a627c0; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    if (int32_t(ctx.r[2]) < 0) { ctx.r[3] = 0u + 0u; goto L_08a627c4; }
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08a627c0:;
    ctx.r[3] = 0u + 0u;
L_08a627c4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08a627cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[17] == 0u); ctx.r[7] = ctx.r[2] + ctx.r[17]; if (_take) { goto L_08a62850; } }
    ctx.r[18] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = ctx.r[5] << 5;
    ctx.r[2] = ctx.r[5] << 3;
    { bool _take = (int32_t(ctx.r[18]) < 0); ctx.r[3] = ctx.r[3] - ctx.r[2]; if (_take) { goto L_08a62850; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { ctx.r[4] = ctx.r[4] + ctx.r[3]; ctx.r[31] = 0x08a62820u; sub_08a643b8(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + ctx.r[18];
    { uint32_t _tgt = ctx.r[16]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08a62830u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a62850:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a62870(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[16] != 0u); ctx.r[19] = ctx.r[5] + 0u; if (_take) { goto L_08a628b4; } }
    ctx.r[2] = 0u + 0u;
L_08a62898:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a628b4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08a62898; } }
    ctx.r[17] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
L_08a628c8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08a628e0u; sub_08a528c0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08a62900; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(12); if (_take) { goto L_08a628c8; } }
    { ctx.r[2] = 0u + 0u; goto L_08a62898; }
L_08a62900:;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    { ctx.r[2] = ctx.r[2] + uint32_t(4); goto L_08a62898; }
}

void sub_08a6290c(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(40); return; }
    { ctx.r[2] = ctx.r[4] + uint32_t(40); return; }
}

void sub_08a6291c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_08a6293c; }
    ctx.r[4] = ctx.r[2] + 0u;
L_08a6292c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[2] + 0u; goto L_08a6292c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
L_08a6293c:;
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08a62944(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[7] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[6] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28)); if (_take) { goto L_08a62964; } }
L_08a62954:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(28));
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(4));
    { bool _take = (ctx.r[6] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_08a62954; } }
L_08a62964:;
    ctx.r[4] = ctx.r[5] - ctx.r[3];
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(28));
L_08a62970:;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    if (int32_t(ctx.r[4]) >= 0) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(24)); goto L_08a62990; }
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(4));
    if (ctx.r[6] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(28)); goto L_08a62970; }
    { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(24)); return; }
L_08a62990:;
    ctx.r[3] = ctx.r[4] << 5;
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    { ctx.r[2] = ctx.r[2] + ctx.r[3]; return; }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[9] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[8] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28)); if (_take) { goto L_08a629c4; } }
L_08a629b4:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(28));
    ctx.r[8] = g_mem->read32(ctx.r[8] + uint32_t(4));
    { bool _take = (ctx.r[8] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_08a629b4; } }
L_08a629c4:;
    ctx.r[4] = ctx.r[5] - ctx.r[3];
    ctx.r[8] = ctx.r[9] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(28));
L_08a629d0:;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    if (int32_t(ctx.r[4]) >= 0) { ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(32)); goto L_08a629f4; }
    ctx.r[8] = g_mem->read32(ctx.r[8] + uint32_t(4));
    if (ctx.r[8] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(28)); goto L_08a629d0; }
    ctx.r[4] = 0u + uint32_t(1);
L_08a629ec:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
L_08a629f4:;
    if (ctx.r[3] == 0u) { ctx.r[4] = 0u + uint32_t(1); goto L_08a629ec; }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (int32_t(ctx.r[2]) < 0) { ctx.r[4] = 0u + uint32_t(1); goto L_08a629ec; }
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[4] << 5;
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(24));
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = ctx.r[4] + 0u; return; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[11]);
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(40), ctx.r[2]); return; }
}

void sub_08a62a88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08a62ac4; } }
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08a62aa8:;
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x08a62ab0u; sub_08a528c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08a62adc; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(4));
    if (ctx.r[16] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08a62aa8; }
L_08a62ac4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a62adc:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a62af0(PspCpuContext& ctx) {
L_08a62af0:;
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[6] = 0u + uint32_t(0);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    ctx.r[30] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x08a62b30u; sub_08a682ec(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08a62b48; } }
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_08a62b40:;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08a62b40; } }
L_08a62b48:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a62b50u; sub_08a681f8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[5]) > 0); ctx.r[17] = 0u + 0u; if (_take) { goto L_08a62d28; } }
L_08a62b5c:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a62b64u; sub_08a681f8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[5]) <= 0); /* nop */ if (_take) { goto L_08a62cb8; } }
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
L_08a62b7c:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(24));
    ctx.r[17] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(14)));
    ctx.r[18] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[23] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[20] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(16)));
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[19] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(13))); if (_take) { goto L_08a62cf8; } }
    ctx.r[2] = 0u + uint32_t(31);
    { bool _take = (ctx.r[18] == ctx.r[2]); /* nop */ if (_take) { goto L_08a62cf8; } }
L_08a62bbc:;
    ctx.r[2] = ctx.r[20] & 0x0400u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[22] = 0u + 0u; if (_take) { goto L_08a62bd8; } }
    ctx.r[22] = ctx.r[19] + 0u;
    ctx.r[20] = ctx.r[20] ^ 0x0400u;
    ctx.r[19] = ctx.r[18] + 0u;
    ctx.r[18] = 0u + uint32_t(19);
L_08a62bd8:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = 0u + uint32_t(20); if (_take) { goto L_08a62c20; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08a62c24; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(13)));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08a62c24; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a62c00u; sub_08a63e10(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08a62c20; } }
    ctx.r[4] = ctx.r[16] + 0u;
L_08a62c0c:;
    { ctx.r[5] = ctx.r[30] + 0u; ctx.r[31] = 0x08a62c14u; goto L_08a62af0; }
L_08a62c14:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08a62c0c; } }
L_08a62c20:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08a62c24:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08a62c40; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a62c34u; sub_08a63e18(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[30] + 0u; ctx.r[31] = 0x08a62c40u; sub_08a63b28(ctx); }
L_08a62c40:;
    { ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x08a62c48u; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x08a62c58u; sub_08a67dc0(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08a62c64u; sub_08a68248(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08a62c70u; sub_08a68248(ctx); }
    { bool _take = (ctx.r[22] != 0u); ctx.r[5] = ctx.r[22] + 0u; if (_take) { goto L_08a62d18; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08a62c7c:;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = uint32_t(int32_t(int16_t(ctx.r[3] & 0xFFFFu))); ctx.r[31] = 0x08a62c88u; sub_08a68248(ctx); }
    ctx.r[5] = uint32_t(int32_t(int16_t(ctx.r[20] & 0xFFFFu)));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a62c94u; sub_08a68248(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(24);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]); if (_take) { goto L_08a62b7c; } }
L_08a62cb8:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a62cc0u; sub_08a681f8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a62cc8u; sub_08a68744(ctx); }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(80); switch (ctx.r[31]) { case 0x08a62c14u: goto L_08a62c14; default: return; } }
L_08a62cf8:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08a62d00u; sub_08a63ddc(ctx); }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(8)))));
    ctx.r[19] = 0u + 0u;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[3] = ctx.r[20] ^ ctx.r[3];
    { ctx.r[20] = ctx.r[3] & 0xffffu; goto L_08a62bbc; }
L_08a62d18:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a62d20u; sub_08a68248(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_08a62c7c; }
L_08a62d28:;
    ctx.r[16] = 0u + 0u;
L_08a62d2c:;
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(16));
    ctx.r[5] = ctx.r[30] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x08a62d40u; sub_08a63b28(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(20));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(20); if (_take) { goto L_08a62d2c; } }
    { /* nop */ goto L_08a62b5c; }
}

void sub_08a62d58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[7] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[2] + ctx.r[16]; if (_take) { goto L_08a62de8; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[5] << 5;
    ctx.r[3] = ctx.r[5] << 3;
    ctx.r[3] = ctx.r[2] - ctx.r[3];
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[16] = ctx.r[16] + ctx.r[4]; if (_take) { goto L_08a62de8; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(24));
    ctx.r[17] = ctx.r[2] + ctx.r[3];
    ctx.r[18] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = 0u + uint32_t(20);
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08a62e80; } }
    ctx.r[2] = 0u + uint32_t(24);
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08a62e3c; } }
    { /* nop */ ctx.r[31] = 0x08a62dd0u; sub_08a63ddc(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(8)));
    ctx.r[4] = ctx.r[19] + uint32_t(16);
    ctx.r[2] = (ctx.r[2] < uint32_t(65)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08a62e0c; } }
L_08a62de8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a62e0c:;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[18]);
    { ctx.r[6] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(8))))); ctx.r[31] = 0x08a62e18u; sub_08a52944(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a62e3c:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a62e44u; sub_08a64540(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08a62e50u; sub_08a63e18(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(20), ctx.r[2]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[18]);
    g_mem->write32(ctx.r[19] + uint32_t(16), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a62e80:;
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08a62e88u; sub_08a63e10(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(20), ctx.r[2]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[18]);
    g_mem->write32(ctx.r[19] + uint32_t(16), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a62eb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08a62f0c; } }
    ctx.r[16] = 0u + 0u;
L_08a62ee8:;
    ctx.r[2] = ctx.r[16] + 0u;
L_08a62eec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a62f0c:;
    ctx.r[19] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
L_08a62f18:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[16] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[18] = ctx.r[18] + uint32_t(24); ctx.r[31] = 0x08a62f30u; sub_08a528c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08a62eec; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24)); goto L_08a62f18; }
    { ctx.r[16] = 0u + 0u; goto L_08a62ee8; }
}

void sub_08a62f50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08a62f9c; } }
    ctx.r[17] = 0u + uint32_t(-1);
L_08a62f7c:;
    ctx.r[2] = ctx.r[17] + 0u;
L_08a62f80:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a62f9c:;
    ctx.r[17] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_08a62fa8:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[18] = ctx.r[18] + uint32_t(24); ctx.r[31] = 0x08a62fbcu; sub_08a528c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08a62f80; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_08a62fa8; }
    { ctx.r[17] = 0u + uint32_t(-1); goto L_08a62f7c; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[6] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20)); if (_take) { goto L_08a62ffc; } }
L_08a62fec:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(20));
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(4));
    { bool _take = (ctx.r[6] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_08a62fec; } }
L_08a62ffc:;
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(20));
L_08a63008:;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    if (int32_t(ctx.r[5]) >= 0) { ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(16)); goto L_08a63028; }
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(4));
    if (ctx.r[6] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(20)); goto L_08a63008; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16)); return; }
L_08a63028:;
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
}

void sub_08a6303c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[6] == 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08a63064; } }
L_08a63054:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(28));
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(4));
    { bool _take = (ctx.r[6] != 0u); ctx.r[5] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08a63054; } }
L_08a63064:;
    ctx.r[2] = ctx.r[4] - ctx.r[5];
    ctx.r[4] = ctx.r[3] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[6] = ctx.r[7] + 0u; if (_take) { goto L_08a6308c; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(24));
L_08a63078:;
    ctx.r[3] = ctx.r[4] << 5;
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    { ctx.r[2] = ctx.r[2] + ctx.r[3]; return; }
L_08a6308c:;
    { ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(4)); goto L_08a630a4; }
L_08a63094:;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    if (int32_t(ctx.r[4]) >= 0) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(24)); goto L_08a63078; }
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(4));
L_08a630a4:;
    if (ctx.r[6] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(28)); goto L_08a63094; }
    { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(24)); return; }
}

void sub_08a630b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_08a630d8:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (ctx.r[6] == 0u); ctx.r[7] = ctx.r[3] + 0u; if (_take) { goto L_08a63100; } }
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[7] = ctx.r[3] + 0u;
L_08a630f0:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4));
    { bool _take = (ctx.r[5] != 0u); ctx.r[7] = ctx.r[7] + ctx.r[2]; if (_take) { goto L_08a630f0; } }
L_08a63100:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08a6311c; } }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08a631ac; }
L_08a63114:;
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
L_08a6311c:;
    if (ctx.r[6] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(28)); goto L_08a63114; }
    ctx.r[4] = ctx.r[18] - ctx.r[3];
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
L_08a63130:;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    if (int32_t(ctx.r[4]) >= 0) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24)); goto L_08a63168; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28)); goto L_08a63130; }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08a63158u; sub_08a528c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08a63190; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08a630d8; }
L_08a63168:;
    ctx.r[3] = ctx.r[4] << 5;
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[16] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08a63184u; sub_08a528c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08a630d8; } }
    ctx.r[2] = ctx.r[16] + 0u;
L_08a63190:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a631ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a631c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
L_08a631e8:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[6] == 0u); ctx.r[7] = ctx.r[3] + 0u; if (_take) { goto L_08a63210; } }
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[7] = ctx.r[3] + 0u;
L_08a63200:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4));
    { bool _take = (ctx.r[5] != 0u); ctx.r[7] = ctx.r[7] + ctx.r[2]; if (_take) { goto L_08a63200; } }
L_08a63210:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08a6322c; } }
    { ctx.r[17] = 0u + uint32_t(-1); goto L_08a632b8; }
L_08a63224:;
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
L_08a6322c:;
    if (ctx.r[6] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(28)); goto L_08a63224; }
    ctx.r[4] = ctx.r[17] - ctx.r[3];
    ctx.r[3] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
L_08a63240:;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    if (int32_t(ctx.r[4]) >= 0) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24)); goto L_08a63278; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28)); goto L_08a63240; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08a63268u; sub_08a528c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08a632a0; } }
    { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_08a631e8; }
L_08a63278:;
    ctx.r[3] = ctx.r[4] << 5;
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08a63294u; sub_08a528c0(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_08a631e8; }
    ctx.r[2] = ctx.r[17] + 0u;
L_08a632a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a632b8:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a632d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08a63328; } }
    ctx.r[16] = 0u + 0u;
L_08a63304:;
    ctx.r[2] = ctx.r[16] + 0u;
L_08a63308:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a63328:;
    ctx.r[19] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
L_08a63334:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[16] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[18] = ctx.r[18] + uint32_t(20); ctx.r[31] = 0x08a6334cu; sub_08a528c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08a63308; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_08a63334; }
    { ctx.r[16] = 0u + 0u; goto L_08a63304; }
}

void sub_08a6336c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[16] ^ 0x0001u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[5] = 0u + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[16] & 0x0001u; ctx.r[31] = 0x08a63398u; sub_08a6cfb8(ctx); }
    { bool _take = (ctx.r[17] == 0u); /* nop */ if (_take) { goto L_08a633b0; } }
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08a633cc; } }
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a633b0u; sub_08a62af0(ctx); }
L_08a633b0:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a633b8u; sub_08a6cf8c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a633cc:;
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
L_08a633d4:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a633dcu; sub_08a62af0(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08a633d4; } }
    { /* nop */ goto L_08a633b0; }
}

void sub_08a633f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_08a63414:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = ctx.r[3] + 0u; if (_take) { goto L_08a6343c; } }
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[3] + 0u;
L_08a6342c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[4] != 0u); ctx.r[6] = ctx.r[6] + ctx.r[2]; if (_take) { goto L_08a6342c; } }
L_08a6343c:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08a63458; } }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08a634e8; }
L_08a63450:;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
L_08a63458:;
    if (ctx.r[5] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20)); goto L_08a63450; }
    ctx.r[5] = ctx.r[18] - ctx.r[3];
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
L_08a6346c:;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    if (int32_t(ctx.r[5]) >= 0) { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(16)); goto L_08a634a4; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20)); goto L_08a6346c; }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08a63494u; sub_08a528c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08a634cc; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08a63414; }
L_08a634a4:;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[16] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08a634c0u; sub_08a528c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08a63414; } }
    ctx.r[2] = ctx.r[16] + 0u;
L_08a634cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a634e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[7] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[6] + 0u; if (_take) { goto L_08a63528; } }
L_08a63518:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08a63518; } }
L_08a63528:;
    ctx.r[2] = ctx.r[7] - ctx.r[5];
L_08a6352c:;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    if (int32_t(ctx.r[2]) >= 0) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_08a63550; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    if (ctx.r[4] != 0u) { ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(28)); goto L_08a6352c; }
L_08a63544:;
    ctx.r[2] = 0u + uint32_t(1);
L_08a63548:;
    { ctx.r[2] = ctx.r[2] ^ 0x0001u; return; }
L_08a63550:;
    if (ctx.r[4] == 0u) { ctx.r[2] = 0u + uint32_t(1); goto L_08a63548; }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08a63544; } }
    { ctx.r[2] = ctx.r[2] ^ 0x0001u; return; }
}

void sub_08a63574(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[8] + 0u; if (_take) { goto L_08a635b4; } }
L_08a635a4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[4] + ctx.r[2]; if (_take) { goto L_08a635a4; } }
L_08a635b4:;
    ctx.r[6] = ctx.r[5] - ctx.r[4];
L_08a635b8:;
    ctx.r[6] = ctx.r[6] + ctx.r[8];
    if (int32_t(ctx.r[6]) >= 0) { ctx.r[17] = g_mem->read32(ctx.r[7] + uint32_t(32)); goto L_08a635f0; }
    ctx.r[7] = g_mem->read32(ctx.r[7] + uint32_t(4));
    if (ctx.r[7] != 0u) { ctx.r[8] = g_mem->read32(ctx.r[7] + uint32_t(28)); goto L_08a635b8; }
L_08a635d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a635f0:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = ctx.r[6] << 2; if (_take) { goto L_08a635d0; } }
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[18]) < 0); ctx.r[4] = ctx.r[6] << 5; if (_take) { goto L_08a635d0; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(24));
    ctx.r[2] = ctx.r[6] << 3;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(20));
    { ctx.r[4] = ctx.r[3] + ctx.r[4]; ctx.r[31] = 0x08a63624u; sub_08a643b8(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + ctx.r[18];
    { uint32_t _tgt = ctx.r[16]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08a63634u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a63654(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[7] == 0u); ctx.r[3] = ctx.r[8] + 0u; if (_take) { goto L_08a63690; } }
L_08a63680:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(28));
    ctx.r[7] = g_mem->read32(ctx.r[7] + uint32_t(4));
    { bool _take = (ctx.r[7] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_08a63680; } }
L_08a63690:;
    ctx.r[3] = ctx.r[5] - ctx.r[3];
L_08a63694:;
    ctx.r[3] = ctx.r[3] + ctx.r[8];
    if (int32_t(ctx.r[3]) >= 0) { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_08a636d0; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    if (ctx.r[4] != 0u) { ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(28)); goto L_08a63694; }
L_08a636ac:;
    ctx.r[3] = 0u + uint32_t(1);
L_08a636b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a636d0:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_08a636ac; } }
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = ctx.r[3] << 5; if (_take) { goto L_08a636ac; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[17] = ctx.r[4] + ctx.r[2];
    ctx.r[19] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = 0u + uint32_t(20);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[16] = ctx.r[5] + ctx.r[6]; if (_take) { goto L_08a63774; } }
    ctx.r[2] = 0u + uint32_t(24);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08a6374c; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08a6371cu; sub_08a63ddc(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(8)));
    ctx.r[2] = (ctx.r[2] < uint32_t(65)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = 0u + uint32_t(1); goto L_08a636b0; }
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[19]);
    ctx.r[4] = ctx.r[18] + uint32_t(16);
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(8))))); ctx.r[31] = 0x08a63744u; sub_08a52944(ctx); }
    { ctx.r[3] = 0u + 0u; goto L_08a636b0; }
L_08a6374c:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a63754u; sub_08a64540(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08a63760u; sub_08a63e18(ctx); }
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[19]);
    { g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[16]); goto L_08a636b0; }
L_08a63774:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a6377cu; sub_08a63e10(ctx); }
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[19]);
    { g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[16]); goto L_08a636b0; }
}

void sub_08a63790(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-3016); return; }
}

void sub_08a637a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); if (_take) { goto L_08a637cc; } }
L_08a637bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a637cc:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[16] = 0x08c00000u;
    ctx.r[12] = ctx.r[2] + uint32_t(18772);
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-3016);
    ctx.r[10] = ctx.r[10] + uint32_t(-4368);
    ctx.r[5] = ctx.r[16] + uint32_t(-9492);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(48);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + uint32_t(2); if (_take) { goto L_08a637bc; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(19012));
    ctx.r[2] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[12]);
    g_mem->write32(ctx.r[12] + uint32_t(200), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a63834u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08c90000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[4] = ctx.r[5] + uint32_t(-3032);
    ctx.r[3] = ctx.r[16] + uint32_t(-9492);
    ctx.r[2] = ctx.r[2] + uint32_t(14224);
    g_mem->write32(ctx.r[5] + uint32_t(-3032), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a63868(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a637a4(ctx); return; }
}

void sub_08a63874(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[16] != 0u); ctx.r[19] = ctx.r[5] + 0u; if (_take) { goto L_08a638b8; } }
    ctx.r[2] = 0u + 0u;
L_08a6389c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a638b8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08a6389c; } }
    ctx.r[17] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
L_08a638cc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08a638e4u; sub_08a528c0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08a63904; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(12); if (_take) { goto L_08a638cc; } }
    { ctx.r[2] = 0u + 0u; goto L_08a6389c; }
L_08a63904:;
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    { ctx.r[2] = ctx.r[2] + uint32_t(4); goto L_08a6389c; }
}

void sub_08a63910(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[3] = (0u < ctx.r[5]) ? 1u : 0u;
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[17] = ctx.r[2] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[17]) < 0); ctx.r[18] = ctx.r[6] + 0u; if (_take) { goto L_08a63994; } }
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[19]); goto L_08a63998; }
    ctx.r[20] = ctx.r[17] << 3;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(4));
L_08a6396c:;
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
    ctx.r[6] = ctx.r[20] + ctx.r[2];
    ctx.r[16] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = ctx.r[16] & ctx.r[19];
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[20] = ctx.r[20] + uint32_t(-8); if (_take) { goto L_08a639c8; } }
L_08a63984:;
    if (int32_t(ctx.r[17]) < 0) { g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[19]); goto L_08a63998; }
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(4)); goto L_08a6396c; }
L_08a63994:;
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[19]);
L_08a63998:;
    ctx.r[2] = ctx.r[3] + 0u;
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
L_08a639c8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[5] = 0u + uint32_t(4);
    { bool _take = (ctx.r[7] == ctx.r[2]); ctx.r[23] = g_mem->read32(ctx.r[6] + uint32_t(4)); if (_take) { goto L_08a63a0c; } }
L_08a639e4:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = ~(0u | ctx.r[16]);
    ctx.r[2] = ctx.r[7] << 2;
    ctx.r[19] = ctx.r[19] & ctx.r[3];
    ctx.r[4] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = (0u < ctx.r[19]) ? 1u : 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[23]);
    { g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[4]); goto L_08a63984; }
L_08a63a0c:;
    { /* nop */ ctx.r[31] = 0x08a63a14u; sub_08a524cc(ctx); }
    { ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08a639e4; }
}

void sub_08a63a1c(PspCpuContext& ctx) {
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[9]) <= 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08a63a74; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08a63a5c; } }
    ctx.r[8] = ctx.r[4] + uint32_t(8);
    ctx.r[7] = ctx.r[8] + 0u;
L_08a63a40:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[4] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[9] == ctx.r[3]); ctx.r[7] = ctx.r[7] + uint32_t(8); if (_take) { goto L_08a63a70; } }
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[8] = ctx.r[8] + uint32_t(8); if (_take) { goto L_08a63a40; } }
L_08a63a5c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08a63a70:;
    ctx.r[3] = 0u + uint32_t(1);
L_08a63a74:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08a63a7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08a63ad4; } }
    ctx.r[5] = 0u + uint32_t(1);
L_08a63ab0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a63ad4:;
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08a63adc:;
    ctx.r[18] = ctx.r[17] << 3;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[17] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x08a63af4u; sub_08a52b1c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08a63b14; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08a63adc; }
    { ctx.r[5] = 0u + uint32_t(1); goto L_08a63ab0; }
L_08a63b14:;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[3]); goto L_08a63ab0; }
}

void sub_08a63b28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[6] = 0u + uint32_t(0);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); ctx.r[31] = 0x08a63b54u; sub_08a682ec(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(0));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08a63b60u; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08a63b70u; sub_08a67dc0(ctx); }
    ctx.r[19] = g_mem->read32(ctx.r[20] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[19]) > 0); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_08a63bac; } }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a63b84u; sub_08a681f8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a63b8cu; sub_08a68744(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a63bac:;
    ctx.r[18] = 0u + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(4));
L_08a63bb4:;
    ctx.r[2] = ctx.r[18] << 3;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a63bccu; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08a63bdcu; sub_08a67dc0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a63be8u; sub_08a681f8(ctx); }
    if (ctx.r[19] != ctx.r[18]) { ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(4)); goto L_08a63bb4; }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a63bfcu; sub_08a681f8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a63c04u; sub_08a68744(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a63c24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a63c40u; sub_08a6cfb8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a63c4cu; sub_08a63b28(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a63c54u; sub_08a6cf8c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a63c64(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-2888); return; }
}

void sub_08a63c78(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-2952); return; }
}

void sub_08a63c8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); if (_take) { goto L_08a63cbc; } }
L_08a63ca8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a63cbc:;
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-2888);
    ctx.r[5] = ctx.r[16] + uint32_t(-9416);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(8);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = 0x08c00000u; if (_take) { goto L_08a63ca8; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4304);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a63d18u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[15] = g_mem->read32(ctx.r[2] + uint32_t(19116));
    ctx.r[13] = 0x08c90000u;
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[12] = ctx.r[13] + uint32_t(-2904);
    ctx.r[3] = ctx.r[3] + uint32_t(19020);
    ctx.r[14] = ctx.r[16] + uint32_t(-9416);
    ctx.r[2] = ctx.r[2] + uint32_t(15460);
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    ctx.r[5] = ctx.r[17] + uint32_t(-9400);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(-2952);
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[13] + uint32_t(-2904), ctx.r[14]);
    ctx.r[10] = ctx.r[10] + uint32_t(-4256);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[7] = 0u + uint32_t(20);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(80), ctx.r[15]);
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(4), 0u); ctx.r[31] = 0x08a63d98u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08c90000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[4] = ctx.r[5] + uint32_t(-2968);
    ctx.r[3] = ctx.r[17] + uint32_t(-9400);
    ctx.r[2] = ctx.r[2] + uint32_t(15480);
    g_mem->write32(ctx.r[5] + uint32_t(-2968), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a63dd0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a63c8c(ctx); return; }
}

void sub_08a63ddc(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] << 4;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(-2840);
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
}

void sub_08a63df8(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(14))))); return; }
}

void sub_08a63e00(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(13))); return; }
}

void sub_08a63e10(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08a63e18(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08a63e28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[16] != 0u); ctx.r[19] = ctx.r[5] + 0u; if (_take) { goto L_08a63e6c; } }
    ctx.r[2] = 0u + 0u;
L_08a63e50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a63e6c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08a63e50; } }
    ctx.r[17] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
L_08a63e80:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08a63e98u; sub_08a528c0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08a63eb8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(12); if (_take) { goto L_08a63e80; } }
    { ctx.r[2] = 0u + 0u; goto L_08a63e50; }
L_08a63eb8:;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    { ctx.r[2] = ctx.r[2] + uint32_t(4); goto L_08a63e50; }
}

void sub_08a63ec4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[15] = ctx.r[4] + 0u; if (_take) { goto L_08a63ed8; } }
L_08a63ed0:;
    { /* nop */ return; }
L_08a63ed8:;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[12] = 0x08c90000u; if (_take) { goto L_08a63ed0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[12] + uint32_t(-2840);
    ctx.r[2] = ctx.r[2] + uint32_t(-9388);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9372);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9364);
    g_mem->write32(ctx.r[4] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9356);
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[2]);
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-9380);
    ctx.r[2] = ctx.r[2] + uint32_t(-9348);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]);
    ctx.r[3] = 0u + uint32_t(3);
    ctx.r[6] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9340);
    g_mem->write8(ctx.r[4] + uint32_t(36), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(4);
    ctx.r[8] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[4] + uint32_t(48), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(5);
    ctx.r[9] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[4] + uint32_t(76), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9328);
    g_mem->write8(ctx.r[4] + uint32_t(60), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(6);
    ctx.r[5] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[4] + uint32_t(72), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(7);
    ctx.r[7] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[4] + uint32_t(88), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9320);
    g_mem->write8(ctx.r[4] + uint32_t(84), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(8);
    ctx.r[11] = 0u + uint32_t(8);
    g_mem->write8(ctx.r[4] + uint32_t(96), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(9);
    ctx.r[10] = 0u + uint32_t(48);
    g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(ctx.r[5]));
    ctx.r[13] = 0u + uint32_t(64);
    ctx.r[14] = 0u + uint32_t(12);
    g_mem->write8(ctx.r[12] + uint32_t(-2840), uint8_t(0u));
    g_mem->write16(ctx.r[4] + uint32_t(58), uint16_t(ctx.r[15]));
    g_mem->write16(ctx.r[4] + uint32_t(82), uint16_t(ctx.r[9]));
    g_mem->write16(ctx.r[4] + uint32_t(8), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(ctx.r[8]));
    g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[15]));
    g_mem->write16(ctx.r[4] + uint32_t(20), uint16_t(ctx.r[15]));
    g_mem->write16(ctx.r[4] + uint32_t(22), uint16_t(ctx.r[15]));
    g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(ctx.r[15]));
    g_mem->write16(ctx.r[4] + uint32_t(34), uint16_t(ctx.r[15]));
    g_mem->write16(ctx.r[4] + uint32_t(44), uint16_t(ctx.r[15]));
    g_mem->write16(ctx.r[4] + uint32_t(46), uint16_t(ctx.r[15]));
    g_mem->write16(ctx.r[4] + uint32_t(56), uint16_t(ctx.r[15]));
    g_mem->write16(ctx.r[4] + uint32_t(68), uint16_t(ctx.r[9]));
    g_mem->write16(ctx.r[4] + uint32_t(70), uint16_t(ctx.r[9]));
    g_mem->write16(ctx.r[4] + uint32_t(80), uint16_t(ctx.r[9]));
    g_mem->write16(ctx.r[4] + uint32_t(92), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(94), uint16_t(ctx.r[6]));
    g_mem->write32(ctx.r[4] + uint32_t(100), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9308);
    g_mem->write32(ctx.r[4] + uint32_t(112), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9300);
    g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9288);
    g_mem->write32(ctx.r[4] + uint32_t(136), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9280);
    g_mem->write8(ctx.r[4] + uint32_t(108), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[4] + uint32_t(148), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9268);
    g_mem->write8(ctx.r[4] + uint32_t(120), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(11);
    g_mem->write8(ctx.r[4] + uint32_t(132), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9252);
    g_mem->write8(ctx.r[4] + uint32_t(144), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(13);
    g_mem->write8(ctx.r[4] + uint32_t(156), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(14);
    g_mem->write32(ctx.r[4] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9240);
    g_mem->write8(ctx.r[4] + uint32_t(168), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(15);
    g_mem->write8(ctx.r[4] + uint32_t(180), uint8_t(ctx.r[3]));
    ctx.r[3] = 0x08c00000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-9228);
    g_mem->write32(ctx.r[4] + uint32_t(184), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9212);
    g_mem->write32(ctx.r[4] + uint32_t(196), ctx.r[3]);
    ctx.r[3] = 0u + uint32_t(17);
    g_mem->write16(ctx.r[4] + uint32_t(200), uint16_t(ctx.r[10]));
    g_mem->write16(ctx.r[4] + uint32_t(104), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(106), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(116), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[4] + uint32_t(118), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[4] + uint32_t(128), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[4] + uint32_t(130), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[4] + uint32_t(140), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(142), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(152), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[4] + uint32_t(154), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[4] + uint32_t(164), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[4] + uint32_t(166), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[4] + uint32_t(176), uint16_t(ctx.r[10]));
    g_mem->write16(ctx.r[4] + uint32_t(178), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[4] + uint32_t(188), uint16_t(ctx.r[10]));
    g_mem->write16(ctx.r[4] + uint32_t(190), uint16_t(ctx.r[7]));
    g_mem->write8(ctx.r[4] + uint32_t(192), uint8_t(ctx.r[7]));
    g_mem->write16(ctx.r[4] + uint32_t(202), uint16_t(ctx.r[7]));
    g_mem->write32(ctx.r[4] + uint32_t(208), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9200);
    g_mem->write32(ctx.r[4] + uint32_t(220), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9188);
    g_mem->write32(ctx.r[4] + uint32_t(232), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9180);
    g_mem->write32(ctx.r[4] + uint32_t(244), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9168);
    g_mem->write8(ctx.r[4] + uint32_t(204), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(18);
    g_mem->write32(ctx.r[4] + uint32_t(256), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9148);
    g_mem->write8(ctx.r[4] + uint32_t(216), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(19);
    g_mem->write8(ctx.r[4] + uint32_t(228), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[4] + uint32_t(268), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9140);
    g_mem->write8(ctx.r[4] + uint32_t(240), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(21);
    g_mem->write8(ctx.r[4] + uint32_t(252), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(22);
    g_mem->write32(ctx.r[4] + uint32_t(280), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9124);
    g_mem->write8(ctx.r[4] + uint32_t(264), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(23);
    g_mem->write8(ctx.r[4] + uint32_t(276), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[4] + uint32_t(292), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9116);
    g_mem->write8(ctx.r[4] + uint32_t(288), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(25);
    g_mem->write8(ctx.r[4] + uint32_t(300), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(26);
    g_mem->write16(ctx.r[4] + uint32_t(224), uint16_t(ctx.r[13]));
    g_mem->write16(ctx.r[4] + uint32_t(226), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[4] + uint32_t(212), uint16_t(ctx.r[13]));
    g_mem->write16(ctx.r[4] + uint32_t(214), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[4] + uint32_t(236), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[4] + uint32_t(238), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[4] + uint32_t(248), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(250), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(260), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(262), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(272), uint16_t(ctx.r[14]));
    g_mem->write16(ctx.r[4] + uint32_t(274), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(284), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[4] + uint32_t(286), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[4] + uint32_t(296), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[4] + uint32_t(298), uint16_t(ctx.r[8]));
    g_mem->write32(ctx.r[4] + uint32_t(304), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9104);
    g_mem->write32(ctx.r[4] + uint32_t(316), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9088);
    g_mem->write32(ctx.r[4] + uint32_t(328), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9068);
    g_mem->write32(ctx.r[4] + uint32_t(340), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9056);
    g_mem->write8(ctx.r[4] + uint32_t(312), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[4] + uint32_t(352), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9048);
    g_mem->write8(ctx.r[4] + uint32_t(324), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(28);
    g_mem->write8(ctx.r[4] + uint32_t(336), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(29);
    g_mem->write32(ctx.r[4] + uint32_t(364), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9040);
    g_mem->write8(ctx.r[4] + uint32_t(348), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(30);
    g_mem->write8(ctx.r[4] + uint32_t(360), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(31);
    g_mem->write32(ctx.r[4] + uint32_t(376), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9032);
    g_mem->write8(ctx.r[4] + uint32_t(372), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(32);
    g_mem->write16(ctx.r[4] + uint32_t(394), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[4] + uint32_t(332), uint16_t(ctx.r[14]));
    g_mem->write16(ctx.r[4] + uint32_t(344), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[4] + uint32_t(370), uint16_t(ctx.r[6]));
    g_mem->write8(ctx.r[4] + uint32_t(384), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[4] + uint32_t(388), ctx.r[2]);
    g_mem->write16(ctx.r[4] + uint32_t(308), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[4] + uint32_t(310), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[4] + uint32_t(320), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[4] + uint32_t(322), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(334), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(346), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(356), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(358), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(368), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(380), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[4] + uint32_t(382), uint16_t(ctx.r[8]));
    { g_mem->write16(ctx.r[4] + uint32_t(392), uint16_t(ctx.r[8])); return; }
}

void sub_08a6429c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a63ec4(ctx); return; }
}

void sub_08a642a8(PspCpuContext& ctx) {
L_08a642a8:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[2] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(31); if (_take) { goto L_08a643a4; } }
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(13))); goto L_08a642d8; }
L_08a642d8:;
    ctx.r[2] = 0u + uint32_t(25);
    ctx.r[18] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[16] = 0u + 0u; if (_take) { goto L_08a64354; } }
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(-2840);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(10)))));
L_08a64304:;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(16)));
    ctx.r[2] = ctx.r[4] & 0x0180u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] & 0x0100u; if (_take) { goto L_08a64324; } }
    ctx.r[3] = 0u + uint32_t(16);
    ctx.r[4] = 0u + uint32_t(8);
    if (ctx.r[2] == 0) { ctx.r[3] = ctx.r[4]; }
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[3])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[3]));
L_08a64324:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x08a64350u: goto L_08a64350; case 0x08a64378u: goto L_08a64378; default: return; } }
L_08a64340:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x08a64348u; sub_08a62944(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08a64350u; goto L_08a642a8; }
L_08a64350:;
    ctx.r[18] = ctx.r[2] + 0u;
L_08a64354:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x08a6435cu; sub_08a6273c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08a6439c; } }
L_08a64368:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x08a64370u; sub_08a62944(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08a64378u; goto L_08a642a8; }
L_08a64378:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08a64340; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x08a64390u; sub_08a6273c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08a64368; } }
L_08a6439c:;
    { ctx.r[5] = ctx.r[18] + 0u; goto L_08a64304; }
L_08a643a4:;
    { ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(13))); goto L_08a642d8; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(16)));
    { ctx.r[2] = (ctx.r[2] >> 9) & 0x1u; switch (ctx.r[31]) { case 0x08a64350u: goto L_08a64350; case 0x08a64378u: goto L_08a64378; default: return; } }
}

void sub_08a643b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[10] = 0u + uint32_t(1);
    ctx.r[2] = 0x7c770000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[2] | 0xfffeu;
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[7] = ctx.r[10] << (ctx.r[6] & 31u);
    ctx.r[3] = (ctx.r[6] < uint32_t(32)) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[9] = ctx.r[7] & ctx.r[2]; if (_take) { goto L_08a64424; } }
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[4] = ctx.r[6] << 4;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(-2840);
    ctx.r[3] = 0x81000000u;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { bool _take = (ctx.r[9] == 0u); ctx.r[3] = ctx.r[7] & ctx.r[3]; if (_take) { goto L_08a64438; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[8] + uint32_t(14)))));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(8)))));
    if (ctx.r[2] == 0) { ctx.r[2] = ctx.r[10]; }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = ctx.lo;
L_08a64424:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08a64428:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a64438:;
    ctx.r[2] = 0x02000000u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[7] & ctx.r[2]; if (_take) { goto L_08a64468; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08a64428; } }
    ctx.r[16] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[8] + uint32_t(14)))));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(4));
    { if (ctx.r[16] == 0) { ctx.r[16] = ctx.r[10]; } ctx.r[31] = 0x08a6445cu; sub_08a62780(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    { ctx.r[5] = ctx.lo; goto L_08a64424; }
L_08a64468:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[8] + uint32_t(13)));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2840);
    ctx.r[4] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[8] + uint32_t(14)))));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(8)))));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    if (ctx.r[5] == 0) { ctx.r[5] = ctx.r[10]; }
    { int64_t p = int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.lo;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08a644ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08a644c8u; sub_08a643b8(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08a644f8; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08a64510; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08a64528; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a644f8:;
    g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[16]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a64510:;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a64528:;
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[16]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a64540(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08a64554u; sub_08a643b8(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08a64588; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08a645a0; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08a645b8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a64588:;
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(0)))));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a645a0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a645b8:;
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a645d0(PspCpuContext& ctx) {
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(13)));
    ctx.r[2] = 0u + uint32_t(24);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ctx.r[4] + 0u; if (_take) { goto L_08a645e8; } }
L_08a645e0:;
    { ctx.r[2] = 0u + uint32_t(-1); return; }
L_08a645e8:;
    ctx.r[2] = 0u + uint32_t(31);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = ctx.r[5] << 2; if (_take) { goto L_08a645e0; } }
    ctx.r[4] = ctx.r[5] << 4;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(-2840);
    ctx.r[3] = 0u + uint32_t(25);
    { bool _take = (ctx.r[5] == ctx.r[3]); ctx.r[2] = ctx.r[4] + ctx.r[2]; if (_take) { goto L_08a64618; } }
    { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(8))))); return; }
L_08a64618:;
    { ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(4)); sub_08a62780(ctx); return; }
}

void sub_08a64620(PspCpuContext& ctx) {
    ctx.r[5] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[5] + uint32_t(-9020);
    ctx.r[6] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]); ctx.r[31] = 0x08a6464cu; sub_08a528c8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08c00000u; if (_take) { goto L_08a646c0; } }
    ctx.r[5] = ctx.r[5] + uint32_t(-9012);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(6); ctx.r[31] = 0x08a64664u; sub_08a528c8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + uint32_t(31); if (_take) { goto L_08a646c0; } }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9004);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(8); ctx.r[31] = 0x08a64680u; sub_08a528c8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + uint32_t(22); if (_take) { goto L_08a646c0; } }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8992);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(14); ctx.r[31] = 0x08a6469cu; sub_08a528c8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + uint32_t(26); if (_take) { goto L_08a646c0; } }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9056);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(5); ctx.r[31] = 0x08a646b8u; sub_08a528c8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + uint32_t(29); if (_take) { goto L_08a646dc; } }
L_08a646c0:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a646dc:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(42); ctx.r[31] = 0x08a646e8u; sub_08a5293c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x80000000u; goto L_08a64700; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(1)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + uint32_t(20); if (_take) { goto L_08a646c0; } }
    ctx.r[2] = 0x80000000u;
L_08a64700:;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), 0u); if (_take) { goto L_08a6489c; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a64718u; sub_08a528f0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08a64748; } }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a64744u; sub_08a52414(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08a64748:;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08a64758u; sub_08a52944(ctx); }
L_08a64758:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(91); ctx.r[31] = 0x08a64764u; sub_08a52934(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x08c90000u; goto L_08a6482c; }
    ctx.r[16] = ctx.r[2] - ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[16] = uint32_t((int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[16]) : int32_t(ctx.r[2]));
    ctx.r[17] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08a647a8; } }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a647a8u; sub_08a52414(ctx); }
L_08a647a8:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08a647bcu; sub_08a52944(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08a647f8; } }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a647f4u; sub_08a52414(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08a647f8:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08a64808u; sub_08a52944(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08a64828; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08a64828u; sub_08a5d770(ctx); }
L_08a64828:;
    ctx.r[2] = 0x08c90000u;
L_08a6482c:;
    ctx.r[16] = ctx.r[2] + uint32_t(-2836);
    ctx.r[17] = 0u + 0u;
    { ctx.r[18] = 0u + uint32_t(32); goto L_08a64844; }
L_08a6483c:;
    if (ctx.r[17] == ctx.r[18]) { ctx.r[16] = 0u + 0u; goto L_08a64860; }
L_08a64844:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { ctx.r[16] = ctx.r[16] + uint32_t(12); ctx.r[31] = 0x08a64854u; sub_08a528c0(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_08a6483c; }
    ctx.r[16] = ctx.r[17] + 0u;
L_08a64860:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08a646c0; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08a64880u; sub_08a5d770(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a6489c:;
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a648acu; sub_08a52414(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    { g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u)); goto L_08a64758; }
}

void sub_08a648c0(PspCpuContext& ctx) {
    ctx.r[5] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[5] + uint32_t(-9004);
    ctx.r[6] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[16] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); ctx.r[31] = 0x08a648ecu; sub_08a528c8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08c00000u; if (_take) { goto L_08a649a0; } }
    ctx.r[5] = ctx.r[5] + uint32_t(-8992);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(14); ctx.r[31] = 0x08a64904u; sub_08a528c8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[16] + uint32_t(14); if (_take) { goto L_08a649a0; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(91); ctx.r[31] = 0x08a64918u; sub_08a52934(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_08a64a20; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(93); ctx.r[31] = 0x08a64930u; sub_08a52934(ctx); }
    ctx.r[16] = ctx.r[2] - ctx.r[17];
    ctx.r[2] = 0x80000000u;
    ctx.r[18] = ctx.r[17] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[17] = ctx.r[16] + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { bool _take = (int32_t(ctx.r[16]) <= 0); g_mem->write32(ctx.r[29] + uint32_t(4), 0u); if (_take) { goto L_08a64960; } }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a64960u; sub_08a52414(ctx); }
L_08a64960:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]); ctx.r[31] = 0x08a64974u; sub_08a52944(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08a6498cu; sub_08a528f8(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) >= 0); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08a64a08; } }
    { ctx.r[2] = ctx.r[18] + 0u; goto L_08a64a24; }
L_08a649a0:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08a649a8u; sub_08a528f0(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[17] = ctx.r[16] + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { bool _take = (int32_t(ctx.r[16]) <= 0); g_mem->write32(ctx.r[29] + uint32_t(4), 0u); if (_take) { goto L_08a649d4; } }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a649d4u; sub_08a52414(ctx); }
L_08a649d4:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]); ctx.r[31] = 0x08a649e8u; sub_08a52944(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08a649fcu; sub_08a64620(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08a64a20; } }
L_08a64a08:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08a64a20u; sub_08a5d770(ctx); }
L_08a64a20:;
    ctx.r[2] = ctx.r[18] + 0u;
L_08a64a24:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a64a3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12))); if (_take) { goto L_08a64be8; } }
    { /* nop */ ctx.r[31] = 0x08a64a80u; sub_08a62688(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x08c00000u; goto L_08a64c00; }
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08a64a94:;
    ctx.r[22] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08a64aa8u; sub_08a5dff8(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[4] = (int32_t(ctx.r[16]) < 20) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    { bool _take = (ctx.r[4] != 0u); g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u)); if (_take) { goto L_08a64b34; } }
    ctx.r[2] = 0u + uint32_t(27);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(29); if (_take) { goto L_08a64b34; } }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(20); if (_take) { goto L_08a64b34; } }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = ctx.r[16] ^ 0x0016u; if (_take) { goto L_08a64c58; } }
    ctx.r[3] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(26); if (_take) { goto L_08a64cd8; } }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(24); if (_take) { goto L_08a64cd8; } }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(31); if (_take) { goto L_08a64e08; } }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(25); if (_take) { goto L_08a64dc8; } }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08a64b8c; } }
    ctx.r[7] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(14)))));
    if (ctx.r[7] != 0u) { ctx.r[5] = 0x08c00000u; goto L_08a64e78; }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8824);
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a64b2cu; sub_08a52e90(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64b34:;
    ctx.r[7] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(14)))));
    { bool _take = (ctx.r[7] != 0u); ctx.r[2] = ctx.r[16] << 4; if (_take) { goto L_08a64c08; } }
    ctx.r[4] = ctx.r[16] << 2;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(-2840);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08a64b6c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08a64c88; } }
L_08a64b6c:;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[2] = ctx.r[2] << 1; if (_take) { goto L_08a64c3c; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08a64b7c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08a64b8c:;
    ctx.r[6] = ctx.r[21] + 0u;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08a64b98u; sub_08a528d8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[16] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08a64bbc; } }
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08a64bbcu; sub_08a5d770(ctx); }
L_08a64bbc:;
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
L_08a64be8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[19] = ctx.r[2] + uint32_t(-8976);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    if (ctx.r[2] != 0u) { ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08a64a94; }
    ctx.r[2] = 0x08c00000u;
L_08a64c00:;
    { ctx.r[18] = ctx.r[2] + uint32_t(-8976); goto L_08a64a94; }
L_08a64c08:;
    ctx.r[4] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[16] << 4;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(-2840);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8968);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a64c34u; sub_08a52e90(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64c3c:;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[5] = uint32_t((int32_t(ctx.r[2]) > int32_t(ctx.r[5])) ? int32_t(ctx.r[2]) : int32_t(ctx.r[5]));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a64c50u; sub_08a52414(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b7c; }
L_08a64c58:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    if (ctx.r[4] == 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(13))); goto L_08a64d6c; }
    { /* nop */ ctx.r[31] = 0x08a64c6cu; sub_08a62688(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8960);
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x08a64c80u; sub_08a52e90(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64c88:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08a64c90u; sub_08a528f0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[17])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64cc0; }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[17])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[17]));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a64cbcu; sub_08a52414(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08a64cc0:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08a64cd0u; sub_08a52944(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64cd8:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(13))); if (_take) { goto L_08a64d60; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[6] = ctx.r[2] + uint32_t(-9148);
L_08a64ce8:;
    ctx.r[2] = (int32_t(ctx.r[4]) < 20) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[4] << 4; if (_take) { goto L_08a64d30; } }
    ctx.r[2] = 0u + uint32_t(29);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(20); if (_take) { goto L_08a64d30; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(25); if (_take) { goto L_08a64de4; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(28); if (_take) { goto L_08a64e90; } }
    if (ctx.r[4] != ctx.r[2]) { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8872);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a64d28u; sub_08a52e90(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64d30:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(-2840);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8940);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a64d58u; sub_08a52e90(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64d60:;
    ctx.r[2] = 0x08c00000u;
    { ctx.r[6] = ctx.r[2] + uint32_t(-9104); goto L_08a64ce8; }
L_08a64d6c:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[17] = 0x08c00000u; if (_take) { goto L_08a64e24; } }
    { ctx.r[4] = ctx.r[17] + uint32_t(-8948); ctx.r[31] = 0x08a64d80u; sub_08a528f0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64db0; }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a64dacu; sub_08a52414(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08a64db0:;
    ctx.r[5] = ctx.r[17] + uint32_t(-8948);
    ctx.r[6] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]); ctx.r[31] = 0x08a64dc0u; sub_08a52944(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64dc8:;
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8836);
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a64ddcu; sub_08a52e90(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64de4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[19] + 0u; if (_take) { goto L_08a64eac; } }
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8924);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a64e00u; sub_08a52e90(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64e08:;
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8844);
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a64e1cu; sub_08a52e90(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64e24:;
    ctx.r[17] = 0x08c00000u;
    { ctx.r[4] = ctx.r[17] + uint32_t(-9056); ctx.r[31] = 0x08a64e30u; sub_08a528f0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64e60; }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a64e5cu; sub_08a52414(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08a64e60:;
    ctx.r[5] = ctx.r[17] + uint32_t(-9056);
    ctx.r[6] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]); ctx.r[31] = 0x08a64e70u; sub_08a52944(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64e78:;
    ctx.r[5] = ctx.r[5] + uint32_t(-8812);
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a64e88u; sub_08a52e90(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64e90:;
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8892);
    ctx.r[7] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a64ea4u; sub_08a52e90(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
L_08a64eac:;
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8908);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a64ebcu; sub_08a52e90(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08a64b8c; }
}

void sub_08a64ec4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { ctx.r[4] = ctx.r[6] + 0u; ctx.r[31] = 0x08a64eecu; sub_08a630b4(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08a64f00; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(18)));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08a64f00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a64f14(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08a64f20(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08a64f28(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08a64f30(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 2;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
}

void sub_08a64f40(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 2;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 2;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
}

void sub_08a64f6c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 2;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
}

void sub_08a64f7c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 2;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 3;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 3;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 2;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 1;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 1;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 4;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[5] << 6;
    ctx.r[5] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 6;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[5] << 6;
    ctx.r[5] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
}

void sub_08a65044(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 3;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
}

void sub_08a65054(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 3;
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
}

void sub_08a6507c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08a65084(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); return; }
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]); return; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(18)));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(18)));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08a650ec(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(18)));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08a65100(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08a65124u; sub_08a63e00(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a65148(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08a6516cu; sub_08a63e00(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08a65178u; sub_08a630b4(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08a6518c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(18)));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
L_08a6518c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a651a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[17] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); ctx.r[31] = 0x08a651d0u; sub_08a630b4(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08a651e4; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(18)));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08a651e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a651f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[17] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); ctx.r[31] = 0x08a65228u; sub_08a630b4(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08a6523c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(18)));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08a6523c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a65250(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { ctx.r[4] = ctx.r[6] + 0u; ctx.r[31] = 0x08a65278u; sub_08a630b4(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08a6528c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(18)));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08a6528c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a652a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { ctx.r[4] = ctx.r[6] + 0u; ctx.r[31] = 0x08a652c8u; sub_08a630b4(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08a652dc; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(18)));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08a652dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a652f0(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-2428); return; }
}

void sub_08a65304(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); if (_take) { goto L_08a6532c; } }
L_08a6531c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a6532c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[16] = 0x08c00000u;
    ctx.r[14] = ctx.r[2] + uint32_t(19120);
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-2428);
    ctx.r[10] = ctx.r[10] + uint32_t(-4228);
    ctx.r[5] = ctx.r[16] + uint32_t(-8008);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + uint32_t(3); if (_take) { goto L_08a6531c; } }
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = 0x08c30000u;
    ctx.r[13] = g_mem->read32(ctx.r[2] + uint32_t(19344));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(19340));
    ctx.r[2] = 0u + uint32_t(9);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[14]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[14] + uint32_t(104), ctx.r[13]);
    g_mem->write32(ctx.r[14] + uint32_t(152), ctx.r[12]);
    { g_mem->write32(ctx.r[14] + uint32_t(80), ctx.r[13]); ctx.r[31] = 0x08a653a4u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08c90000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[4] = ctx.r[5] + uint32_t(-2444);
    ctx.r[3] = ctx.r[16] + uint32_t(-8008);
    ctx.r[2] = ctx.r[2] + uint32_t(21232);
    g_mem->write32(ctx.r[5] + uint32_t(-2444), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a653d8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a65304(ctx); return; }
}

void sub_08a653e4(PspCpuContext& ctx) {
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    ctx.r[2] = 0u + uint32_t(19);
    ctx.r[3] = ctx.r[4] & 0x00ffu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[29] = ctx.r[29] + uint32_t(-16); if (_take) { goto L_08a65480; } }
L_08a653fc:;
    ctx.r[3] = ctx.r[4] & 0x00ffu;
    ctx.r[2] = 0u + uint32_t(24);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(31); if (_take) { goto L_08a6541c; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0x08be0000u; goto L_08a65420; }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a6541c:;
    ctx.r[2] = 0x08be0000u;
L_08a65420:;
    ctx.r[3] = ctx.r[2] + uint32_t(-3816);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-3816));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[8] + uint32_t(0)))));
L_08a65448:;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(16)));
    ctx.r[3] = ~(0u | ctx.r[2]);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] & ctx.r[4];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] & ctx.r[4]; if (_take) { goto L_08a6546c; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[8] + uint32_t(2)))));
    g_mem->write16(ctx.r[7] + uint32_t(16), uint16_t(ctx.r[3]));
    g_mem->write8(ctx.r[7] + uint32_t(13), uint8_t(ctx.r[2]));
L_08a6546c:;
    ctx.r[8] = ctx.r[8] + uint32_t(4);
    if (ctx.r[9] != ctx.r[8]) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[8] + uint32_t(0))))); goto L_08a65448; }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a65480:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(13)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(16)));
    g_mem->write8(ctx.r[7] + uint32_t(13), uint8_t(0u));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] | 0x0400u;
    g_mem->write8(ctx.r[7] + uint32_t(12), uint8_t(ctx.r[3]));
    { g_mem->write16(ctx.r[7] + uint32_t(16), uint16_t(ctx.r[2])); goto L_08a653fc; }
}

void sub_08a654a0(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    ctx.r[2] = 0u + uint32_t(20);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(13))); goto L_08a654b8; }
L_08a654b0:;
    { /* nop */ return; }
L_08a654b8:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(29); if (_take) { goto L_08a654b0; } }
    g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[2]));
    { g_mem->write8(ctx.r[4] + uint32_t(13), uint8_t(0u)); return; }
}

void sub_08a654d0(PspCpuContext& ctx) {
L_08a654d0:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08a65504u; sub_08b7dedc(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08a65620; } }
    ctx.r[6] = ctx.r[6] | 0x0001u;
L_08a6551c:;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08a65528u; sub_08b7e2c4(ctx); }
    ctx.r[20] = 0x08c90000u;
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7992);
    { ctx.r[4] = ctx.r[20] + uint32_t(-2236); ctx.r[31] = 0x08a6553cu; sub_08a630b4(ctx); }
    ctx.r[18] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(18)));
    { ctx.r[16] = ctx.r[17] + 0u; goto L_08a65554; }
L_08a65548:;
    { g_mem->write32(ctx.r[3] + uint32_t(0), 0u); ctx.r[31] = 0x08a65550u; sub_08a62698(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
L_08a65554:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08a6555cu; sub_08a62698(ctx); }
    ctx.r[3] = ctx.r[16] + ctx.r[18];
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08a65548; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[3] + 0u; if (_take) { goto L_08a6563c; } }
L_08a65574:;
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(0), 0u);
L_08a6557c:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a65584u; sub_08a62760(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08a655dc; } }
L_08a65598:;
    { /* nop */ ctx.r[31] = 0x08a655a0u; sub_08a62768(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08a6557c; } }
    { /* nop */ ctx.r[31] = 0x08a655b4u; sub_08a63e00(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08a655c0u; goto L_08a654d0; }
L_08a655c0:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a655c8u; sub_08a62760(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08a65598; } }
L_08a655dc:;
    { /* nop */ ctx.r[31] = 0x08a655e4u; sub_08a62698(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08a65620; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a655f4u; sub_08a62698(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08a65608u; sub_08b7dedc(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[6] = ctx.r[6] | 0x0001u; goto L_08a6551c; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08a65620:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08a655c0u: goto L_08a655c0; default: return; } }
L_08a6563c:;
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[20] + uint32_t(-2236);
    { ctx.r[5] = ctx.r[5] + uint32_t(-7980); ctx.r[31] = 0x08a6564cu; sub_08a630b4(ctx); }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(18)));
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); goto L_08a65574; }
}

void sub_08a65664(PspCpuContext& ctx) {
L_08a65664:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08a656a4u; sub_08b7dedc(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] & ctx.r[19];
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08a65778; } }
    ctx.r[5] = ctx.r[18] + 0u;
L_08a656b8:;
    ctx.r[6] = ctx.r[6] | ctx.r[19];
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08a656c4u; sub_08b7e2c4(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x08a656d0u; sub_08a62760(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08a65738; } }
L_08a656e4:;
    { /* nop */ ctx.r[31] = 0x08a656ecu; sub_08a62768(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08a656f8u; sub_08a63e10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[21] + 0u; if (_take) { goto L_08a65714; } }
    { /* nop */ ctx.r[31] = 0x08a65714u; goto L_08a65664; }
L_08a65714:;
    { uint32_t _tgt = ctx.r[21]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08a6571cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08a65724u; sub_08a62760(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08a656e4; } }
L_08a65738:;
    { /* nop */ ctx.r[31] = 0x08a65740u; sub_08a62698(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08a65778; } }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08a65750u; sub_08a62698(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08a65764u; sub_08b7dedc(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] & ctx.r[19];
    if (ctx.r[2] == 0u) { ctx.r[5] = ctx.r[18] + 0u; goto L_08a656b8; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08a65778:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08a65714u: goto L_08a65714; default: return; } }
}

void sub_08a65798(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08a657c0u; sub_08b7dedc(ctx); }
    ctx.r[6] = ctx.r[2] | 0x0004u;
    ctx.r[2] = ctx.r[2] & 0x0004u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08a657e8; } }
L_08a657d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a657e8:;
    { /* nop */ ctx.r[31] = 0x08a657f0u; sub_08b7e2c4(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a657f8u; sub_08a62688(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-7952); ctx.r[31] = 0x08a65808u; sub_08a528c0(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08a657d4; } }
    { /* nop */ ctx.r[31] = 0x08a6581cu; sub_08a62768(ctx); }
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-2428);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08a65830u; sub_08a62944(ctx); }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(18)));
    ctx.r[2] = 0u + uint32_t(25);
    ctx.r[16] = ctx.r[16] + ctx.r[3];
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a65854(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = (int32_t(ctx.r[6]) < 4) ? 1u : 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_08a658dc; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08a658c0; } }
    ctx.r[7] = 0x08a60000u;
L_08a65884:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { ctx.r[7] = ctx.r[7] + uint32_t(21664); ctx.r[31] = 0x08a65898u; sub_08a65664(ctx); }
    ctx.r[7] = 0x08a60000u;
L_08a6589c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(8);
    ctx.r[7] = ctx.r[7] + uint32_t(21476);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a65664(ctx); return; }
L_08a658c0:;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[7] = 0x08a60000u; if (_take) { goto L_08a6589c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a658dc:;
    { /* nop */ ctx.r[31] = 0x08a658e4u; sub_08a654d0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08a658f0u; sub_08a65798(ctx); }
    { ctx.r[7] = 0x08a60000u; goto L_08a65884; }
}

void sub_08a658f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]); ctx.r[31] = 0x08a65924u; sub_08b7ea4c(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08a65960; } }
    ctx.r[3] = (int32_t(ctx.r[17]) < 4) ? 1u : 0u;
    ctx.r[20] = 0x08a60000u;
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[19] = 0x08a60000u; if (_take) { goto L_08a65988; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08a65a2c; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08a65aa0; } }
L_08a65954:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { bool _take = (ctx.r[16] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08a65954; } }
L_08a65960:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a65968u; sub_08b7e910(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a65988:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a65994u; sub_08a654d0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a659a0u; sub_08a65798(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { ctx.r[7] = ctx.r[20] + uint32_t(21664); ctx.r[31] = 0x08a659b4u; sub_08a65664(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(8);
    { ctx.r[7] = ctx.r[19] + uint32_t(21476); ctx.r[31] = 0x08a659c8u; sub_08a65664(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { bool _take = (ctx.r[16] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08a65960; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a659e0u; sub_08a654d0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a659ecu; sub_08a65798(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { ctx.r[7] = ctx.r[20] + uint32_t(21664); ctx.r[31] = 0x08a65a00u; sub_08a65664(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(8);
    { ctx.r[7] = ctx.r[19] + uint32_t(21476); ctx.r[31] = 0x08a65a14u; sub_08a65664(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { bool _take = (ctx.r[16] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08a65988; } }
    { /* nop */ goto L_08a65960; }
L_08a65a28:;
    ctx.r[4] = ctx.r[16] + 0u;
L_08a65a2c:;
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = ctx.r[20] + uint32_t(21664);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a65a3cu; sub_08a65664(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(8);
    { ctx.r[7] = ctx.r[19] + uint32_t(21476); ctx.r[31] = 0x08a65a50u; sub_08a65664(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { bool _take = (ctx.r[16] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08a65960; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = ctx.r[20] + uint32_t(21664);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a65a70u; sub_08a65664(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(8);
    { ctx.r[7] = ctx.r[19] + uint32_t(21476); ctx.r[31] = 0x08a65a84u; sub_08a65664(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { bool _take = (ctx.r[16] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08a65a28; } }
    { /* nop */ goto L_08a65960; }
L_08a65a98:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
L_08a65aa0:;
    ctx.r[6] = 0u + uint32_t(8);
    { ctx.r[7] = ctx.r[19] + uint32_t(21476); ctx.r[31] = 0x08a65aacu; sub_08a65664(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { bool _take = (ctx.r[16] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08a65960; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(8);
    { ctx.r[7] = ctx.r[19] + uint32_t(21476); ctx.r[31] = 0x08a65accu; sub_08a65664(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { bool _take = (ctx.r[16] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08a65a98; } }
    { /* nop */ goto L_08a65960; }
}

void sub_08a65ae0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); if (_take) { goto L_08a65b14; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
L_08a65b00:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a65b14:;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); if (_take) { goto L_08a65b00; } }
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[17] = 0u + uint32_t(7);
    ctx.r[5] = ctx.r[16] + uint32_t(-7088);
    ctx.r[2] = ctx.r[2] + uint32_t(-3540);
    ctx.r[4] = ctx.r[4] + uint32_t(-2236);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(36);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[18] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a65b74u; sub_08a6263c(ctx); }
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[5] = ctx.r[16] + uint32_t(-7088);
    ctx.r[2] = ctx.r[2] + uint32_t(-3708);
    ctx.r[4] = ctx.r[4] + uint32_t(-2284);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(36);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a65bbcu; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[12] = g_mem->read32(ctx.r[2] + uint32_t(19540));
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = 0x08c00000u;
    ctx.r[10] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(19348);
    ctx.r[2] = 0u + uint32_t(8);
    ctx.r[4] = ctx.r[4] + uint32_t(-2332);
    ctx.r[5] = ctx.r[5] + uint32_t(-7080);
    ctx.r[10] = ctx.r[10] + uint32_t(-3372);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(20);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[3] + uint32_t(104), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(80), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a65c20u; sub_08a6263c(ctx); }
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = 0x08c00000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3756);
    ctx.r[4] = ctx.r[4] + uint32_t(-2188);
    ctx.r[5] = ctx.r[5] + uint32_t(-7064);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(8);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a65c6cu; sub_08a6263c(ctx); }
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = 0x08c00000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3804);
    ctx.r[4] = ctx.r[4] + uint32_t(-2380);
    ctx.r[5] = ctx.r[5] + uint32_t(-7048);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(12);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a65cb8u; sub_08a6263c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a65cd0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a65ae0(ctx); return; }
}

void sub_08a65cdc(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-2060); return; }
}

void sub_08a65cf0(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-2124); return; }
}

void sub_08a65d04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]); if (_take) { goto L_08a65d40; } }
L_08a65d28:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a65d40:;
    ctx.r[17] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-2060);
    ctx.r[5] = ctx.r[17] + uint32_t(-7008);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(12);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = 0x08c00000u; if (_take) { goto L_08a65d28; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2920);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a65d9cu; sub_08a6263c(ctx); }
    ctx.r[12] = 0x08c90000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[3] = ctx.r[12] + uint32_t(-2076);
    ctx.r[2] = ctx.r[2] + uint32_t(23772);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2944);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.r[13] = ctx.r[17] + uint32_t(-7008);
    ctx.r[5] = ctx.r[18] + uint32_t(-6980);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(-2124);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(8);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(-2076), ctx.r[13]); ctx.r[31] = 0x08a65e08u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08c90000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[4] = ctx.r[5] + uint32_t(-2140);
    ctx.r[3] = ctx.r[18] + uint32_t(-6980);
    ctx.r[2] = ctx.r[2] + uint32_t(23792);
    g_mem->write32(ctx.r[5] + uint32_t(-2140), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08a65e44(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a65d04(ctx); return; }
}

void sub_08a65e50(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-1356); return; }
}

void sub_08a65e64(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-1420); return; }
}

void sub_08a65e78(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-1484); return; }
}

void sub_08a65e8c(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-1548); return; }
}

void sub_08a65ea0(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-1612); return; }
}

void sub_08a65eb4(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-1676); return; }
}

void sub_08a65ec8(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-1740); return; }
}

void sub_08a65edc(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-1804); return; }
}

void sub_08a65ef0(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-1868); return; }
}

void sub_08a65f04(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-1932); return; }
}

void sub_08a65f18(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-1996); return; }
}

void sub_08a65f2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    ctx.r[30] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); if (_take) { goto L_08a65f94; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
L_08a65f68:;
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
L_08a65f94:;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68)); if (_take) { goto L_08a65f68; } }
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[21] = 0u + uint32_t(4);
    ctx.r[5] = ctx.r[16] + uint32_t(-6568);
    ctx.r[2] = ctx.r[2] + uint32_t(-2416);
    ctx.r[4] = ctx.r[4] + uint32_t(-1356);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(16);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[17] = 0x08c00000u;
    ctx.r[16] = ctx.r[16] + uint32_t(-6568);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[21]);
    ctx.r[18] = 0x08c00000u;
    ctx.r[19] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[20] = 0x08c00000u;
    ctx.r[22] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.r[23] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a6600cu; sub_08a6263c(ctx); }
    ctx.r[12] = 0x08c90000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[3] = ctx.r[12] + uint32_t(-1372);
    ctx.r[2] = ctx.r[2] + uint32_t(24144);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2512);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(-1372), ctx.r[16]);
    ctx.r[5] = ctx.r[17] + uint32_t(-6544);
    ctx.r[4] = ctx.r[4] + uint32_t(-1420);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[21]);
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(-6544);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a66078u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[14] = g_mem->read32(ctx.r[2] + uint32_t(19564));
    ctx.r[13] = 0x08c90000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[12] = ctx.r[13] + uint32_t(-1436);
    ctx.r[2] = ctx.r[2] + uint32_t(24164);
    ctx.r[3] = 0x08c30000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(19736);
    ctx.r[2] = 0u + uint32_t(7);
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    g_mem->write32(ctx.r[13] + uint32_t(-1436), ctx.r[17]);
    ctx.r[5] = ctx.r[18] + uint32_t(-6520);
    ctx.r[4] = ctx.r[4] + uint32_t(-1484);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[10] = ctx.r[10] + uint32_t(-2628);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[14]);
    ctx.r[7] = 0u + uint32_t(16);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-6520);
    g_mem->write32(ctx.r[12] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(16), 0u); ctx.r[31] = 0x08a660f8u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[14] = g_mem->read32(ctx.r[2] + uint32_t(19560));
    ctx.r[13] = 0x08c90000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[12] = ctx.r[13] + uint32_t(-1500);
    ctx.r[2] = ctx.r[2] + uint32_t(24184);
    ctx.r[3] = 0x08c30000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(19664);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    g_mem->write32(ctx.r[13] + uint32_t(-1500), ctx.r[18]);
    ctx.r[5] = ctx.r[19] + uint32_t(-6504);
    ctx.r[4] = ctx.r[4] + uint32_t(-1548);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[10] = ctx.r[10] + uint32_t(-2680);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(56), ctx.r[14]);
    ctx.r[7] = 0u + uint32_t(12);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[19] = ctx.r[19] + uint32_t(-6504);
    g_mem->write32(ctx.r[12] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a66178u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[14] = g_mem->read32(ctx.r[2] + uint32_t(19556));
    ctx.r[13] = 0x08c90000u;
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[12] = ctx.r[13] + uint32_t(-1564);
    ctx.r[3] = ctx.r[3] + uint32_t(19640);
    ctx.r[2] = ctx.r[2] + uint32_t(24204);
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    g_mem->write32(ctx.r[13] + uint32_t(-1564), ctx.r[19]);
    ctx.r[5] = ctx.r[20] + uint32_t(-6484);
    ctx.r[4] = ctx.r[4] + uint32_t(-1612);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[10] = ctx.r[10] + uint32_t(-2716);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[14]);
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[20] = ctx.r[20] + uint32_t(-6484);
    g_mem->write32(ctx.r[12] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a661f4u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[14] = g_mem->read32(ctx.r[2] + uint32_t(19552));
    ctx.r[13] = 0x08c90000u;
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[12] = ctx.r[13] + uint32_t(-1628);
    ctx.r[3] = ctx.r[3] + uint32_t(19616);
    ctx.r[2] = ctx.r[2] + uint32_t(24224);
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    g_mem->write32(ctx.r[13] + uint32_t(-1628), ctx.r[20]);
    ctx.r[5] = ctx.r[22] + uint32_t(-6456);
    ctx.r[4] = ctx.r[4] + uint32_t(-1676);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[10] = ctx.r[10] + uint32_t(-2776);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[14]);
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[22] = ctx.r[22] + uint32_t(-6456);
    g_mem->write32(ctx.r[12] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a66270u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[14] = g_mem->read32(ctx.r[2] + uint32_t(19548));
    ctx.r[13] = 0x08c90000u;
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[12] = ctx.r[13] + uint32_t(-1692);
    ctx.r[3] = ctx.r[3] + uint32_t(19592);
    ctx.r[2] = ctx.r[2] + uint32_t(24244);
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    g_mem->write32(ctx.r[13] + uint32_t(-1692), ctx.r[22]);
    ctx.r[5] = ctx.r[23] + uint32_t(-6440);
    ctx.r[4] = ctx.r[4] + uint32_t(-1740);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[10] = ctx.r[10] + uint32_t(-2836);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[14]);
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[23] = ctx.r[23] + uint32_t(-6440);
    g_mem->write32(ctx.r[12] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a662ecu; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[12] = 0x08c90000u;
    ctx.r[5] = ctx.r[2] + uint32_t(-6416);
    ctx.r[2] = 0x08a60000u;
    ctx.r[3] = ctx.r[12] + uint32_t(-1756);
    ctx.r[2] = ctx.r[2] + uint32_t(24264);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2536);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(-1756), ctx.r[23]);
    ctx.r[4] = ctx.r[4] + uint32_t(-1804);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.r[7] = 0u + uint32_t(4);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a66358u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = 0x08c00000u;
    ctx.r[14] = g_mem->read32(ctx.r[2] + uint32_t(19544));
    ctx.r[13] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(-6416);
    g_mem->write32(ctx.r[13] + uint32_t(-1820), ctx.r[2]);
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = 0x08a60000u;
    ctx.r[12] = ctx.r[13] + uint32_t(-1820);
    ctx.r[3] = ctx.r[3] + uint32_t(19568);
    ctx.r[2] = ctx.r[2] + uint32_t(24284);
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[5] = ctx.r[6] + uint32_t(-6392);
    ctx.r[4] = ctx.r[4] + uint32_t(-1868);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[10] = ctx.r[10] + uint32_t(-2872);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[14]);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[12] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a663dcu; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[12] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(-6392);
    g_mem->write32(ctx.r[12] + uint32_t(-1884), ctx.r[2]);
    ctx.r[2] = 0x08a60000u;
    ctx.r[3] = ctx.r[12] + uint32_t(-1884);
    ctx.r[2] = ctx.r[2] + uint32_t(24304);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2560);
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.r[5] = ctx.r[6] + uint32_t(-6368);
    ctx.r[4] = ctx.r[4] + uint32_t(-1932);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a66450u; sub_08a6263c(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[12] = 0x08c90000u;
    ctx.r[2] = ctx.r[4] + uint32_t(-6368);
    g_mem->write32(ctx.r[12] + uint32_t(-1948), ctx.r[2]);
    ctx.r[2] = 0x08a60000u;
    ctx.r[3] = ctx.r[12] + uint32_t(-1948);
    ctx.r[2] = ctx.r[2] + uint32_t(24324);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2584);
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.r[5] = ctx.r[6] + uint32_t(-6340);
    ctx.r[4] = ctx.r[4] + uint32_t(-1996);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08a664c4u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = ctx.r[2] + uint32_t(-6340);
    ctx.r[2] = 0x08a60000u;
    ctx.r[3] = ctx.r[4] + uint32_t(-2012);
    ctx.r[2] = ctx.r[2] + uint32_t(24344);
    g_mem->write32(ctx.r[4] + uint32_t(-2012), ctx.r[5]);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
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

void sub_08a6651c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a65f2c(ctx); return; }
}

void sub_08a66528(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_08a6653c; } }
L_08a66534:;
    { /* nop */ return; }
L_08a6653c:;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[3] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ctx.r[4] + uint32_t(-1304); if (_take) { goto L_08a66534; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-3036));
    g_mem->write32(ctx.r[3] + uint32_t(-3036), ctx.r[6]);
    ctx.r[3] = 0x08a60000u;
    ctx.r[3] = ctx.r[3] + uint32_t(25984);
    g_mem->write32(ctx.r[4] + uint32_t(-1304), ctx.r[3]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-1308);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[4]);
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08a66574(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a66528(ctx); return; }
}

void sub_08a66580(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(22);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a665a0u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(28);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(27832);
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[3]));
    ctx.r[3] = 0x08c00000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-6312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(12);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); ctx.r[31] = 0x08a665d8u; sub_08b7fad0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29112);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a665f8(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_08a6660c; } }
L_08a66604:;
    { /* nop */ return; }
L_08a6660c:;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[3] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ctx.r[4] + uint32_t(-1288); if (_take) { goto L_08a66604; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-3036));
    g_mem->write32(ctx.r[3] + uint32_t(-3036), ctx.r[6]);
    ctx.r[3] = 0x08a60000u;
    ctx.r[3] = ctx.r[3] + uint32_t(26192);
    g_mem->write32(ctx.r[4] + uint32_t(-1288), ctx.r[3]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-1292);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[4]);
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08a66644(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a665f8(ctx); return; }
}

void sub_08a66650(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(22);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a66670u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(24);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29288);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(8);
    { g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[3])); ctx.r[31] = 0x08a6669cu; sub_08b7fad0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a666b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08a66720; } }
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[17] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[6] == 0u); ctx.r[16] = ctx.r[3] + 0u; if (_take) { goto L_08a66720; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
L_08a666e8:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08a66708; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08a66708u; g_hle->dispatchCall(ctx, _tgt); }
L_08a66708:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08a66720; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[6] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12)); goto L_08a666e8; }
L_08a66720:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a66738(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_08a6674c; } }
L_08a66744:;
    { /* nop */ return; }
L_08a6674c:;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[3] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ctx.r[4] + uint32_t(-1272); if (_take) { goto L_08a66744; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-3036));
    g_mem->write32(ctx.r[3] + uint32_t(-3036), ctx.r[6]);
    ctx.r[3] = 0x08a60000u;
    ctx.r[3] = ctx.r[3] + uint32_t(26780);
    g_mem->write32(ctx.r[4] + uint32_t(-1272), ctx.r[3]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-1276);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[4]);
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08a66784(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a66738(ctx); return; }
}

void sub_08a66790(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[7]) < 0); ctx.r[8] = ctx.r[4] + 0u; if (_take) { goto L_08a667cc; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[5] = ctx.r[2] + uint32_t(8); if (_take) { goto L_08a667f4; } }
L_08a667cc:;
    ctx.r[4] = 0u + 0u;
L_08a667d0:;
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[4])) ? 1u : 0u;
L_08a667d4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08a6681c; } }
L_08a667dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a667f4:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_08a667d0; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = ctx.r[5] + uint32_t(8); if (_take) { goto L_08a667f4; } }
    { ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[4])) ? 1u : 0u; goto L_08a667d4; }
L_08a6681c:;
    { ctx.r[18] = ctx.r[8] + uint32_t(8); goto L_08a6682c; }
L_08a66824:;
    { bool _take = (ctx.r[7] != 0u); ctx.r[16] = ctx.r[6] + 0u; if (_take) { goto L_08a667dc; } }
L_08a6682c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[16] << 3;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08a66848u; sub_08b7e2c4(ctx); }
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[6] = ctx.r[16] + uint32_t(1);
    ctx.r[7] = (int32_t(ctx.r[8]) < int32_t(ctx.r[6])) ? 1u : 0u;
    if (ctx.r[7] != 0u) { ctx.r[16] = ctx.r[6] + 0u; goto L_08a667dc; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[6] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] != ctx.r[3]); ctx.r[5] = ctx.r[2] + uint32_t(8); if (_take) { goto L_08a66824; } }
L_08a66878:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[7] = (int32_t(ctx.r[8]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[7] != 0u); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08a66824; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = ctx.r[5] + uint32_t(8); if (_take) { goto L_08a66878; } }
    { /* nop */ goto L_08a66824; }
}

void sub_08a6689c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(22);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a668bcu; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(20);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29440);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(8);
    { g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[3])); ctx.r[31] = 0x08a668e4u; sub_08b7ea4c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a668f8(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08a66904(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08a66914u; sub_08a5d92c(ctx); }
    { /* nop */ ctx.r[31] = 0x08a6691cu; sub_08a61e14(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[3] = 0x08c90000u;
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(-1252))); return; }
}

void sub_08a66938(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_08a6694c; } }
L_08a66944:;
    { /* nop */ return; }
L_08a6694c:;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[3] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ctx.r[4] + uint32_t(-1248); if (_take) { goto L_08a66944; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-3036));
    g_mem->write32(ctx.r[3] + uint32_t(-3036), ctx.r[6]);
    ctx.r[3] = 0x08a60000u;
    ctx.r[3] = ctx.r[3] + uint32_t(28160);
    g_mem->write32(ctx.r[4] + uint32_t(-1248), ctx.r[3]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-1260);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[4]);
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08a66984(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08a66938(ctx); return; }
}

void sub_08a66990(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08a669b0; } }
    { /* nop */ ctx.r[31] = 0x08a669b0u; sub_08a61c38(ctx); }
L_08a669b0:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08a669d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08a669d0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08a669d8u; sub_08a5d92c(ctx); }
L_08a669d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a669e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-544);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(540), ctx.r[31]);
    ctx.r[3] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(536), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(532), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(528), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-3036));
    ctx.r[2] = 0x80000000u;
    ctx.r[2] = ctx.r[2] | 0x0080u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), 0u); if (_take) { goto L_08a66b18; } }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08a66a54; }
L_08a66a28:;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[3] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[16] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08a66a98; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08a66a50:;
    ctx.r[3] = ctx.r[4] + 0u;
L_08a66a54:;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[4] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08a66a28; } }
    { /* nop */ ctx.r[31] = 0x08a66a6cu; sub_08a524cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[3] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[16] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08a66a50; } }
    ctx.r[18] = ctx.r[4] + 0u;
L_08a66a98:;
    ctx.r[2] = ctx.r[18] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[16] = ctx.r[2] << 2; if (_take) { goto L_08a66ae0; } }
    ctx.r[17] = 0u + 0u;
L_08a66aa8:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0)); ctx.r[31] = 0x08a66ac4u; sub_08a61f40(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { bool _take = (ctx.r[18] != ctx.r[17]); g_mem->write32(ctx.r[2] + uint32_t(0), 0u); if (_take) { goto L_08a66aa8; } }
L_08a66ae0:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08a66b00; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08a66b00u; sub_08a5d770(ctx); }
L_08a66b00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    { ctx.r[29] = ctx.r[29] + uint32_t(544); return; }
L_08a66b18:;
    { ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08a66a98; }
}

void sub_08a66b20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = 0x08c90000u;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(-1252)))));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0u + 0u; if (_take) { goto L_08a66b6c; } }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a66b6c:;
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x08a66b78u; sub_08a61f88(ctx); }
    { /* nop */ ctx.r[31] = 0x08a66b80u; sub_08a669e8(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(-1228)))));
    if (ctx.r[2] == 0u) { ctx.r[16] = 0x08c90000u; goto L_08a66bac; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(19920));
    if (ctx.r[2] == 0u) { ctx.r[16] = 0x08c90000u; goto L_08a66bac; }
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a66ba4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write8(ctx.r[16] + uint32_t(-1228), uint8_t(0u));
    ctx.r[16] = 0x08c90000u;
L_08a66bac:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-1236));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = 0x08c90000u; if (_take) { goto L_08a66bc0; } }
    { /* nop */ ctx.r[31] = 0x08a66bc0u; sub_08a61f40(ctx); }
L_08a66bc0:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-1232));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(-1236), 0u); if (_take) { goto L_08a66bd4; } }
    { /* nop */ ctx.r[31] = 0x08a66bd4u; sub_08a61f40(ctx); }
L_08a66bd4:;
    ctx.r[18] = 0x08c90000u;
    { g_mem->write32(ctx.r[17] + uint32_t(-1232), 0u); ctx.r[31] = 0x08a66be0u; sub_08a66990(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3160));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x08a66bf4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(-3160)); if (_take) { goto L_08a66c28; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08a66c04u; sub_08a5eb3c(ctx); }
    g_mem->write8(ctx.r[19] + uint32_t(-1252), uint8_t(0u));
L_08a66c08:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a66c28:;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(132));
    { uint32_t _tgt = ctx.r[3]; ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08a66c50u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[16] = (0 < int32_t(ctx.r[2])) ? 1u : 0u; ctx.r[31] = 0x08a66c60u; sub_08a722b8(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08a66c68u; sub_08a5eb3c(ctx); }
    { g_mem->write8(ctx.r[19] + uint32_t(-1252), uint8_t(0u)); goto L_08a66c08; }
}

void sub_08a66c70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    ctx.r[20] = ctx.r[3] + uint32_t(-3036);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(-3036));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); goto L_08a66cc0; }
L_08a66cac:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08a66d88; }
    ctx.r[20] = ctx.r[16] + uint32_t(4);
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08a66cc0:;
    if (ctx.r[16] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08a66cac; }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08a66ccc:;
    { bool _take = (ctx.r[6] == 0u); ctx.r[2] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_08a66d48; } }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[17] = ctx.r[2] << 2; if (_take) { goto L_08a66ccc; } }
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[18] = 0u + 0u;
L_08a66ce4:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x08a66cfcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08a66d38; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[16]);
    ctx.r[20] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[2] + uint32_t(-1);
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    ctx.r[4] = ctx.r[17] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
L_08a66d38:;
    { bool _take = (ctx.r[19] != ctx.r[18]); ctx.r[17] = ctx.r[17] + uint32_t(-4); if (_take) { goto L_08a66ce4; } }
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08a66ccc; }
L_08a66d48:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08a66d68; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08a66d68u; sub_08a5d770(ctx); }
L_08a66d68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08a66d88:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a66d90u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08a66dac; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[20] = ctx.r[16] + uint32_t(4);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08a66cc0; }
L_08a66dac:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08a66df0; } }
L_08a66dc4:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[16]); goto L_08a66cc0; }
L_08a66df0:;
    { /* nop */ ctx.r[31] = 0x08a66df8u; sub_08a524cc(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08a66dc4; }
}

void sub_08a66e00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(8);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[6] = 0u + uint32_t(22); ctx.r[31] = 0x08a66e1cu; sub_08a5dff8(ctx); }
    ctx.r[3] = 0x08c10000u;
    ctx.r[3] = ctx.r[3] + uint32_t(29584);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = 0u + uint32_t(8);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[4]));
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a66e44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-256);
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[21]);
    ctx.r[21] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(236), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[17]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[21] + uint32_t(-1252)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08a66f60; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08a6700c; } }
    { /* nop */ ctx.r[31] = 0x08a66e90u; sub_08a5eb3c(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08a66f88; } }
    { ctx.r[20] = 0x08c90000u; ctx.r[31] = 0x08a66ea0u; sub_08a5d92c(ctx); }
    { ctx.r[17] = 0x08c90000u; ctx.r[31] = 0x08a66ea8u; sub_08a61e14(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(8);
    { ctx.r[6] = 0u + uint32_t(22); ctx.r[31] = 0x08a66eb8u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(29712);
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-1232));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(-3164)); goto L_08a66ef0; }
    { /* nop */ ctx.r[31] = 0x08a66eecu; sub_08a61f40(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(-3164));
L_08a66ef0:;
    ctx.r[5] = 0u + uint32_t(40);
    ctx.r[6] = 0u + uint32_t(22);
    { g_mem->write32(ctx.r[17] + uint32_t(-1232), ctx.r[16]); ctx.r[31] = 0x08a66f00u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(40);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[17] = 0x08c90000u; ctx.r[31] = 0x08a66f20u; sub_08a67444(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-1236));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08a66f34; } }
    { /* nop */ ctx.r[31] = 0x08a66f34u; sub_08a61f40(ctx); }
L_08a66f34:;
    { g_mem->write32(ctx.r[17] + uint32_t(-1236), ctx.r[16]); ctx.r[31] = 0x08a66f3cu; sub_08a66c70(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1260));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a66f54u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[21] + uint32_t(-1252), uint8_t(ctx.r[3]));
    ctx.r[5] = 0u + 0u;
L_08a66f60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(236));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
L_08a66f88:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[6] = ctx.r[2] + uint32_t(-6076);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(112);
L_08a66f98:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08a66f98; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
    { uint32_t _tgt = ctx.r[19]; g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]); ctx.r[31] = 0x08a66fe0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(236));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
L_08a6700c:;
    ctx.r[6] = ctx.r[2] + uint32_t(-6296);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(208);
L_08a67018:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08a67018; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
    { uint32_t _tgt = ctx.r[19]; g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[6]); ctx.r[31] = 0x08a67068u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(236));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
}

void sub_08a67094(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(20);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08a670a8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(8); sub_08b7d760(ctx); return; }
}

void sub_08a670b0(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[6] & 0xFFu)));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(8); if (_take) { goto L_08a670cc; } }
    { /* nop */ sub_08b7dffc(ctx); return; }
L_08a670cc:;
    { ctx.r[4] = ctx.r[3] + uint32_t(8); sub_08b7e2c4(ctx); return; }
}

void sub_08a670d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-624);
    ctx.r[2] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(608), ctx.r[16]);
    ctx.r[6] = 0x08be0000u;
    ctx.r[16] = ctx.r[29] + uint32_t(88);
    ctx.r[11] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(616), ctx.r[18]);
    ctx.r[7] = ctx.r[8] + 0u;
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(612), ctx.r[17]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2320);
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[17] = uint32_t(int32_t(int8_t(ctx.r[10] & 0xFFu)));
    ctx.r[10] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(620), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(512); ctx.r[31] = 0x08a67120u; sub_08a52848(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(36)); ctx.r[31] = 0x08a67130u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[17] != 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08a67150; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(620));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(616));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(612));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(608));
    { ctx.r[29] = ctx.r[29] + uint32_t(624); return; }
L_08a67150:;
    { /* nop */ ctx.r[31] = 0x08a67158u; sub_08a72930(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    { ctx.r[5] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x08a67168u; sub_08a72648(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = 0x08c00000u;
    ctx.r[2] = (int32_t(ctx.r[2]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(-5928); if (_take) { goto L_08a6719c; } }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a67184u; sub_08a72958(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(620));
L_08a67188:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(616));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(612));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(608));
    { ctx.r[29] = ctx.r[29] + uint32_t(624); return; }
L_08a6719c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(36)); ctx.r[31] = 0x08a671a8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[16] + uint32_t(-2);
    { ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08a671c0u; sub_08a72594(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a671c8u; sub_08a72958(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(620)); goto L_08a67188; }
}

void sub_08a671d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]); if (_take) { goto L_08a672a8; } }
L_08a67210:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08a67214:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08a67224u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08a67280; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[18]) < 2) ? 1u : 0u; if (_take) { goto L_08a672c8; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08a672f4; } }
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08a672e4; } }
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08a672d8; } }
    ctx.r[2] = 0x08c00000u;
L_08a67258:;
    ctx.r[5] = ctx.r[2] + uint32_t(-5956);
    ctx.r[10] = 0u + 0u;
L_08a67260:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[8] = ctx.r[20] + 0u;
    { ctx.r[9] = ctx.r[21] + 0u; ctx.r[31] = 0x08a67278u; sub_08a670d4(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(-2);
    ctx.r[5] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
L_08a67280:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a672a8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08a67214; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-4)); goto L_08a67210; }
L_08a672c8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = ctx.r[2] + uint32_t(-5944);
    { ctx.r[10] = 0u + 0u; goto L_08a67260; }
L_08a672d8:;
    ctx.r[5] = ctx.r[2] + uint32_t(-5908);
    { ctx.r[10] = 0u + uint32_t(1); goto L_08a67260; }
L_08a672e4:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = ctx.r[2] + uint32_t(-5936);
    { ctx.r[10] = 0u + uint32_t(1); goto L_08a67260; }
L_08a672f4:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08a67258; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = ctx.r[2] + uint32_t(-5952);
    { ctx.r[10] = 0u + 0u; goto L_08a67260; }
}

void sub_08a6730c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08a67320u; sub_08b7dedc(ctx); }
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a67330(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08a67398; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[4] = ctx.r[6] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a67398:;
    { /* nop */ ctx.r[31] = 0x08a673a0u; sub_08a524cc(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[4] = ctx.r[6] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a673d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30000);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08a67410u; sub_08b7ea4c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(20);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a67444(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30000);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08a67480u; sub_08b7ea4c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(20);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a674b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08a674e0u; sub_08a689c0(ctx); }
    ctx.r[16] = ctx.r[17] + ctx.r[18];
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[16] + uint32_t(-32);
    ctx.r[2] = ctx.r[2] + uint32_t(1968);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + uint32_t(-32);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08a67508u; sub_08a6ccb0(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[16]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08a61f20(ctx); return; }
}

void sub_08a6752c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08a67558u; sub_08a689c0(ctx); }
    ctx.r[16] = ctx.r[17] + ctx.r[18];
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[16] + uint32_t(-32);
    ctx.r[2] = ctx.r[2] + uint32_t(1968);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + uint32_t(-32);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08a67580u; sub_08a6ccb0(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[16]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08a61f20(ctx); return; }
}

void sub_08a675a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-560);
    g_mem->write32(ctx.r[29] + uint32_t(540), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = 0u + uint32_t(512);
    g_mem->write32(ctx.r[29] + uint32_t(532), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(528), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(544), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(536), ctx.r[18]); ctx.r[31] = 0x08a675d8u; sub_08a674b4(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-5900); ctx.r[31] = 0x08a675e8u; sub_08a69010(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08a675f4u; sub_08a68f28(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-5864); ctx.r[31] = 0x08a67604u; sub_08a69010(ctx); }
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(6)))));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[18] = 0x2c660000u; ctx.r[31] = 0x08a67614u; sub_08a6919c(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-5844); ctx.r[31] = 0x08a67624u; sub_08a69010(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08a67630u; sub_08a69010(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-5836); ctx.r[31] = 0x08a67640u; sub_08a69010(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-5832); ctx.r[31] = 0x08a67650u; sub_08a69010(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-5776); ctx.r[31] = 0x08a67660u; sub_08a69010(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-5724); ctx.r[31] = 0x08a67670u; sub_08a69010(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-5616); ctx.r[31] = 0x08a67680u; sub_08a69010(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-5588); ctx.r[31] = 0x08a67690u; sub_08a69010(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-1236));
    ctx.r[8] = 0x08c00000u;
    ctx.r[6] = ctx.r[18] | 0xf2d8u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(-5532);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(3);
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = 0u + uint32_t(31); ctx.r[31] = 0x08a676bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[18] | 0xf2d8u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08a676cc; } }
    g_mem->write32(0u + uint32_t(0), ctx.r[18]);
L_08a676cc:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1968);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a676dcu; sub_08a68e18(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    { ctx.r[29] = ctx.r[29] + uint32_t(560); return; }
}

void sub_08a676f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-544);
    g_mem->write32(ctx.r[29] + uint32_t(532), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = 0u + uint32_t(512);
    g_mem->write32(ctx.r[29] + uint32_t(528), ctx.r[16]);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(536), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a67720u; sub_08a674b4(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08a6772cu; sub_08a69010(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-1236));
    ctx.r[16] = 0x26360000u;
    ctx.r[8] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[16] | 0xfe25u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[8] = ctx.r[8] + uint32_t(-5532);
    ctx.r[5] = 0u + uint32_t(3);
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = 0u + uint32_t(38); ctx.r[31] = 0x08a6775cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[16] | 0xfe25u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08a6776c; } }
    g_mem->write32(0u + uint32_t(0), ctx.r[16]);
L_08a6776c:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1968);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a6777cu; sub_08a68e18(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    { ctx.r[29] = ctx.r[29] + uint32_t(544); return; }
}

void sub_08a67790(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[19] + uint32_t(-5504);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08a677c0u; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[19] + uint32_t(-5504); ctx.r[31] = 0x08a677d0u; sub_08a528c8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0x08c00000u; if (_take) { goto L_08a67854; } }
L_08a677d8:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08a677e0u; sub_08a528f0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[16] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] << 1; if (_take) { goto L_08a6783c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08a677fc:;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[16]);
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08a67808u; sub_08a528d0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write8(ctx.r[2] + uint32_t(-1), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a6783c:;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a6784cu; sub_08a52414(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08a677fc; }
L_08a67854:;
    { ctx.r[4] = ctx.r[16] + uint32_t(-5496); ctx.r[31] = 0x08a6785cu; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(-5496); ctx.r[31] = 0x08a6786cu; sub_08a528c8(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08a677d8; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] + uint32_t(-46);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08a67924; } }
L_08a6788c:;
    { ctx.r[4] = ctx.r[19] + uint32_t(-5504); ctx.r[31] = 0x08a67894u; sub_08a528f0(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x08a678a0u; sub_08a528f0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[20] + ctx.r[2];
    ctx.r[16] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08a678d4; }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a678d0u; sub_08a52414(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08a678d4:;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[16]);
    { ctx.r[5] = ctx.r[19] + uint32_t(-5504); ctx.r[31] = 0x08a678e0u; sub_08a528d0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[4] + ctx.r[20]; ctx.r[31] = 0x08a678f0u; sub_08a528d0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write8(ctx.r[2] + uint32_t(-1), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a67924:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1)));
    ctx.r[2] = ctx.r[2] + uint32_t(-46);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08a67924; } }
    { ctx.r[18] = ctx.r[4] + 0u; goto L_08a6788c; }
}

void sub_08a67944(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(48), 0u);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(52), 0u); if (_take) { goto L_08a67d38; } }
    { /* nop */ ctx.r[31] = 0x08a67990u; sub_08a528f0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[16] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[23] = ctx.r[29] + uint32_t(48); if (_take) { goto L_08a67cc0; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(48));
L_08a679ac:;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[16]); ctx.r[31] = 0x08a679bcu; sub_08a52944(ctx); }
L_08a679bc:;
    ctx.r[17] = 0x08c00000u;
    ctx.r[2] = 0x80000000u;
    ctx.r[4] = ctx.r[17] + uint32_t(-5488);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[2]);
    ctx.r[21] = ctx.r[29] + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(36), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(40), 0u); ctx.r[31] = 0x08a679dcu; sub_08a528f0(ctx); }
    ctx.r[16] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_08a67a10; } }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[21] = ctx.r[29] + uint32_t(36);
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a67a0cu; sub_08a52414(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08a67a10:;
    ctx.r[5] = ctx.r[17] + uint32_t(-5488);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[18] = 0x08c00000u;
    { g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[16]); ctx.r[31] = 0x08a67a24u; sub_08a52944(ctx); }
    ctx.r[2] = 0x80000000u;
    ctx.r[4] = ctx.r[18] + uint32_t(-5484);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    ctx.r[17] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(24), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(28), 0u); ctx.r[31] = 0x08a67a40u; sub_08a528f0(ctx); }
    ctx.r[16] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08a67a74; } }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[17] = ctx.r[29] + uint32_t(24);
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a67a70u; sub_08a52414(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08a67a74:;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + uint32_t(-5484);
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[16]); ctx.r[31] = 0x08a67a84u; sub_08a52944(ctx); }
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08a67a98u; sub_08a54240(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[22] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu))); if (_take) { goto L_08a67abc; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08a67abcu; sub_08a5d770(ctx); }
L_08a67abc:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(44));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08a67adc; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08a67adcu; sub_08a5d770(ctx); }
L_08a67adc:;
    ctx.r[17] = 0x08c00000u;
    ctx.r[2] = 0x80000000u;
    ctx.r[4] = ctx.r[17] + uint32_t(-5480);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]);
    ctx.r[21] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(16), 0u); ctx.r[31] = 0x08a67afcu; sub_08a528f0(ctx); }
    ctx.r[16] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08a67b30; } }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[21] = ctx.r[29] + uint32_t(12);
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a67b2cu; sub_08a52414(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08a67b30:;
    ctx.r[5] = ctx.r[17] + uint32_t(-5480);
    ctx.r[6] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08a67b40u; sub_08a52944(ctx); }
    ctx.r[2] = 0x80000000u;
    ctx.r[4] = ctx.r[18] + uint32_t(-5484);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08a67b58u; sub_08a528f0(ctx); }
    ctx.r[16] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08a67b88; } }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a67b84u; sub_08a52414(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08a67b88:;
    ctx.r[5] = ctx.r[18] + uint32_t(-5484);
    ctx.r[6] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]); ctx.r[31] = 0x08a67b98u; sub_08a52944(ctx); }
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08a67bacu; sub_08a54240(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + uint32_t(1); if (_take) { goto L_08a67bc0; } }
    { bool _take = (ctx.r[22] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08a67cb8; } }
L_08a67bc0:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08a67be0; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08a67be0u; sub_08a5d770(ctx); }
L_08a67be0:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08a67c00; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08a67c00u; sub_08a5d770(ctx); }
L_08a67c00:;
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-5476);
    { ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x08a67c10u; sub_08a52a38(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(52)); goto L_08a67cdc; }
    { bool _take = (ctx.r[16] == 0u); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(56)); if (_take) { goto L_08a67c6c; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_08a67c28:;
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_08a67c54; }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a67c50u; sub_08a52414(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_08a67c54:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(48));
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[16]);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08a67c64u; sub_08a52944(ctx); }
    ctx.r[19] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(56));
L_08a67c6c:;
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08a67c88; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08a67c88u; sub_08a5d770(ctx); }
L_08a67c88:;
    ctx.r[2] = ctx.r[19] + 0u;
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
L_08a67cb8:;
    { ctx.r[16] = 0u + uint32_t(1); goto L_08a67bc0; }
L_08a67cc0:;
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[23] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a67cd4u; sub_08a52414(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(48)); goto L_08a679ac; }
L_08a67cdc:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[17] = ctx.r[16] + uint32_t(-2);
    ctx.r[5] = ctx.r[4] + uint32_t(2);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08a67cf0u; sub_08a5294c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    g_mem->write8(ctx.r[16] + uint32_t(-3), uint8_t(0u));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[17])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] << 1; if (_take) { goto L_08a67d1c; } }
    ctx.r[16] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]); goto L_08a67c28; }
L_08a67d1c:;
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[17])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[17]));
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a67d2cu; sub_08a52414(ctx); }
    ctx.r[16] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]); goto L_08a67c28; }
L_08a67d38:;
    ctx.r[23] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08a67d4cu; sub_08a52414(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[2]);
    { g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u)); goto L_08a679bc; }
}

void sub_08a67d60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[5]));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a67d84u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a67d90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[5]));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a67db4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a67dc0(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    { g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[5])); return; }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12))); return; }
}

void sub_08a67de8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a67e04u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a67e10(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08a67e18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08a67e38u; sub_08a62010(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x08a67e40u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a67e58(PspCpuContext& ctx) {
L_08a67e58:;
    ctx.r[29] = ctx.r[29] + uint32_t(-560);
    g_mem->write32(ctx.r[29] + uint32_t(532), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(520), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(544), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(540), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(536), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(528), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(524), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(516), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(512), ctx.r[16]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(12)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[6] + 0u; if (_take) { goto L_08a68068; } }
    { int64_t p = int64_t(int32_t(ctx.r[18])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = 0u + uint32_t(512);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[17] = ctx.lo;
    { int32_t d = int32_t(ctx.r[18]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[4]) / d); ctx.hi = uint32_t(int32_t(ctx.r[4]) % d); } }
    ctx.r[3] = uint32_t(int32_t(ctx.r[17]) >> 31);
    ctx.r[3] = ctx.r[3] >> 23;
    ctx.r[2] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = ctx.r[2] & 0x01ffu;
    ctx.r[22] = ctx.r[2] - ctx.r[3];
    ctx.r[16] = ctx.lo;
    { int32_t d = int32_t(ctx.r[18]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[22]) / d); ctx.hi = uint32_t(int32_t(ctx.r[22]) % d); } }
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[23] = ctx.lo; if (_take) { goto L_08a67f94; } }
    { ctx.r[20] = 0u + uint32_t(512); goto L_08a67f08; }
L_08a67ed0:;
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08a67fc0; } }
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08a68020; } }
L_08a67ee0:;
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(8));
L_08a67ee4:;
    ctx.r[17] = ctx.r[17] - ctx.r[20];
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[19] = ctx.r[19] + ctx.r[20]; ctx.r[31] = 0x08a67f00u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(544)); if (_take) { goto L_08a67f98; } }
L_08a67f08:;
    ctx.r[2] = (int32_t(ctx.r[17]) < 512) ? 1u : 0u;
L_08a67f0c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08a67f1c; } }
    ctx.r[20] = ctx.r[22] + 0u;
    ctx.r[16] = ctx.r[23] + 0u;
L_08a67f1c:;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08a67f28u; sub_08a52944(ctx); }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(8); if (_take) { goto L_08a67ed0; } }
    ctx.r[6] = ctx.r[29] + 0u;
    { bool _take = (int32_t(ctx.r[16]) <= 0); ctx.r[7] = 0u + 0u; if (_take) { goto L_08a67ee0; } }
L_08a67f40:;
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(0)))));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(3)));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(1)))));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(2)));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[6] + uint32_t(3), uint8_t(ctx.r[4]));
    g_mem->write8(ctx.r[6] + uint32_t(1), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[6] + uint32_t(2), uint8_t(ctx.r[5]));
    { bool _take = (ctx.r[16] != ctx.r[7]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08a67f40; } }
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(8));
    ctx.r[17] = ctx.r[17] - ctx.r[20];
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[19] = ctx.r[19] + ctx.r[20]; ctx.r[31] = 0x08a67f8cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (int32_t(ctx.r[17]) > 0); ctx.r[2] = (int32_t(ctx.r[17]) < 512) ? 1u : 0u; if (_take) { goto L_08a67f0c; } }
L_08a67f94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(544));
L_08a67f98:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(528));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(524));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(520));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(516));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(512));
    { ctx.r[29] = ctx.r[29] + uint32_t(560); return; }
L_08a67fc0:;
    ctx.r[10] = ctx.r[29] + 0u;
    { bool _take = (int32_t(ctx.r[16]) <= 0); ctx.r[11] = 0u + 0u; if (_take) { goto L_08a67ee0; } }
L_08a67fcc:;
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(0)))));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[10] + uint32_t(7)));
    ctx.r[7] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(1)))));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[10] + uint32_t(6)));
    ctx.r[8] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(2)))));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[10] + uint32_t(5)));
    ctx.r[9] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(3)))));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[10] + uint32_t(4)));
    ctx.r[11] = ctx.r[11] + uint32_t(1);
    g_mem->write8(ctx.r[10] + uint32_t(0), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[10] + uint32_t(7), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[10] + uint32_t(1), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[10] + uint32_t(6), uint8_t(ctx.r[7]));
    g_mem->write8(ctx.r[10] + uint32_t(2), uint8_t(ctx.r[4]));
    g_mem->write8(ctx.r[10] + uint32_t(5), uint8_t(ctx.r[8]));
    g_mem->write8(ctx.r[10] + uint32_t(3), uint8_t(ctx.r[5]));
    g_mem->write8(ctx.r[10] + uint32_t(4), uint8_t(ctx.r[9]));
    { bool _take = (ctx.r[16] != ctx.r[11]); ctx.r[10] = ctx.r[10] + uint32_t(8); if (_take) { goto L_08a67fcc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(8)); goto L_08a67ee4; }
L_08a68020:;
    { bool _take = (int32_t(ctx.r[16]) <= 0); ctx.r[5] = 0u + 0u; if (_take) { goto L_08a67ee0; } }
L_08a68028:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1)));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(1), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(ctx.r[3]));
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(2); if (_take) { goto L_08a67ee0; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1)));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(1), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(ctx.r[3]));
    { bool _take = (ctx.r[16] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(2); if (_take) { goto L_08a68028; } }
    { ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(8)); goto L_08a67ee4; }
L_08a68068:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { int64_t p = int64_t(int32_t(ctx.r[18])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.lo; ctx.r[31] = 0x08a68080u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(528));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(524));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(520));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(516));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(512));
    { ctx.r[29] = ctx.r[29] + uint32_t(560); return; }
    ctx.r[7] = ctx.r[6] + 0u;
    { ctx.r[6] = 0u + uint32_t(8); goto L_08a67e58; }
    ctx.r[7] = ctx.r[6] + 0u;
    { ctx.r[6] = 0u + uint32_t(4); goto L_08a67e58; }
    ctx.r[7] = ctx.r[6] + 0u;
    { ctx.r[6] = 0u + uint32_t(8); goto L_08a67e58; }
    ctx.r[7] = ctx.r[6] + 0u;
    { ctx.r[6] = 0u + uint32_t(8); goto L_08a67e58; }
    ctx.r[7] = ctx.r[6] + 0u;
    { ctx.r[6] = 0u + uint32_t(4); goto L_08a67e58; }
    ctx.r[7] = ctx.r[6] + 0u;
    { ctx.r[6] = 0u + uint32_t(4); goto L_08a67e58; }
    ctx.r[7] = ctx.r[6] + 0u;
    { ctx.r[6] = 0u + uint32_t(2); goto L_08a67e58; }
    ctx.r[7] = ctx.r[6] + 0u;
    { ctx.r[6] = 0u + uint32_t(2); goto L_08a67e58; }
    ctx.r[7] = ctx.r[6] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); goto L_08a67e58; }
    ctx.r[7] = ctx.r[6] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); goto L_08a67e58; }
}

void sub_08a68124(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08a68144u; sub_08a67e58(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a68150(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[12]); ctx.r[31] = 0x08a6816cu; sub_08a67e58(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a68178(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08a68198u; sub_08a67e58(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a681a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08a681c4u; sub_08a67e58(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a681d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08a681ecu; sub_08a67e58(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a681f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08a68214u; sub_08a67e58(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a68220(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[5]));
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08a6823cu; sub_08a67e58(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a68248(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[5]));
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08a68264u; sub_08a67e58(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a68270(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30160);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a68294u; sub_08a62084(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(27);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(30160);
    g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[6]));
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write16(ctx.r[7] + uint32_t(6), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]); sub_08a62010(ctx); return; }
}

void sub_08a682ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(30160);
    g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[6]));
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write16(ctx.r[7] + uint32_t(6), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]); sub_08a62010(ctx); return; }
}

void sub_08a68314(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(30160);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-1232));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a68354u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a68368(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(30160);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-1232));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a683a8u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a683bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30160);
    g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[7]));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a6840cu; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(28);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(0); ctx.r[31] = 0x08a6842cu; sub_08a6ccb0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a6844c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30160);
    g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[7]));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a6849cu; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(28);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(0); ctx.r[31] = 0x08a684bcu; sub_08a6ccb0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a684dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = ctx.r[2] + uint32_t(30160);
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[6]));
    ctx.r[6] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[17]));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a68528u; sub_08a5dff8(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(20);
    g_mem->write16(ctx.r[18] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30184);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write16(ctx.r[18] + uint32_t(6), uint16_t(ctx.r[17]));
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = (ctx.r[3] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = ctx.r[3] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[2]) > int32_t(ctx.r[5])) ? int32_t(ctx.r[2]) : int32_t(ctx.r[5]));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08a685bc; } }
    { /* nop */ ctx.r[31] = 0x08a68588u; sub_08a52414(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a685bc:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a685f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = ctx.r[2] + uint32_t(30160);
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[6]));
    ctx.r[6] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[17]));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a6863cu; sub_08a5dff8(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(20);
    g_mem->write16(ctx.r[18] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30184);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write16(ctx.r[18] + uint32_t(6), uint16_t(ctx.r[17]));
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = (ctx.r[3] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = ctx.r[3] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[2]) > int32_t(ctx.r[5])) ? int32_t(ctx.r[2]) : int32_t(ctx.r[5]));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08a686d0; } }
    { /* nop */ ctx.r[31] = 0x08a6869cu; sub_08a52414(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a686d0:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a68704(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30160);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a68728u; sub_08a62084(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a68744(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30160);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a68768u; sub_08a62084(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a68784(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[5]));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a687b4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a687c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a687e4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a687f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-10080);
    ctx.r[2] = ctx.r[29] + uint32_t(10056);
    g_mem->write32(ctx.r[29] + uint32_t(10040), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(10036), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10056), ctx.r[6]);
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(10024);
    g_mem->write32(ctx.r[29] + uint32_t(10060), ctx.r[7]);
    ctx.r[7] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10044), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(10064), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(10068), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(10072), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(10076), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(10032), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a68840u; sub_08a5283c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08a68854u; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08a68864u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(10044));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(10040));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(10036));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(10032));
    { ctx.r[29] = ctx.r[29] + uint32_t(10080); return; }
}

void sub_08a6887c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[6] + uint32_t(-1); ctx.r[31] = 0x08a688a8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a688e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08a68908u; sub_08a62010(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x08a68910u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a68928(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(30304);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08a68958; } }
    { /* nop */ ctx.r[31] = 0x08a68958u; sub_08a61f40(ctx); }
L_08a68958:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(27);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08a68988(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a689acu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a689c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(30304);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write16(ctx.r[6] + uint32_t(6), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[5]); if (_take) { goto L_08a689ec; } }
    { /* nop */ sub_08a61f20(ctx); return; }
L_08a689ec:;
    { /* nop */ return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(30304);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write16(ctx.r[6] + uint32_t(6), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[5]); if (_take) { goto L_08a68a20; } }
    { /* nop */ sub_08a61f20(ctx); return; }
L_08a68a20:;
    { /* nop */ return; }
}

void sub_08a68a28(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(30304);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[3]));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1232));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a68a64u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a68a78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(30304);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[3]));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1232));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a68ab4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a68ac8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30304);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a68b1cu; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(28);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08a68b3cu; sub_08a6ccb0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a68b60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30304);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a68bb4u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(28);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08a68bd4u; sub_08a6ccb0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a68bf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = ctx.r[2] + uint32_t(30304);
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[17]));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a68c40u; sub_08a5dff8(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(20);
    g_mem->write16(ctx.r[18] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30184);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write16(ctx.r[18] + uint32_t(6), uint16_t(ctx.r[17]));
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = (ctx.r[3] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = ctx.r[3] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[2]) > int32_t(ctx.r[5])) ? int32_t(ctx.r[2]) : int32_t(ctx.r[5]));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08a68cd4; } }
    { /* nop */ ctx.r[31] = 0x08a68ca0u; sub_08a52414(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a68cd4:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a68d08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = ctx.r[2] + uint32_t(30304);
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[17]));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08a68d50u; sub_08a5dff8(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(20);
    g_mem->write16(ctx.r[18] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30184);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write16(ctx.r[18] + uint32_t(6), uint16_t(ctx.r[17]));
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = (ctx.r[3] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = ctx.r[3] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[2]) > int32_t(ctx.r[5])) ? int32_t(ctx.r[2]) : int32_t(ctx.r[5]));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08a68de4; } }
    { /* nop */ ctx.r[31] = 0x08a68db0u; sub_08a52414(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a68de4:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a68e18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(30304);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08a68e48; } }
    { /* nop */ ctx.r[31] = 0x08a68e48u; sub_08a61f40(ctx); }
L_08a68e48:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a68e64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(30304);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08a68e94; } }
    { /* nop */ ctx.r[31] = 0x08a68e94u; sub_08a61f40(ctx); }
L_08a68e94:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a68eb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = ctx.r[18] + uint32_t(-5472);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08a68ee4u; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[19]; ctx.r[5] = ctx.r[18] + uint32_t(-5472); ctx.r[31] = 0x08a68ef4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a68f08u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a68f28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-10048);
    ctx.r[6] = 0x08c00000u;
    ctx.r[7] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10040), ctx.r[18]);
    ctx.r[6] = ctx.r[6] + uint32_t(-5468);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(10024);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10044), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(10036), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(10032), ctx.r[16]); ctx.r[31] = 0x08a68f58u; sub_08a52848(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08a68f6cu; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a68f7cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(10044));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(10040));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(10036));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(10032));
    { ctx.r[29] = ctx.r[29] + uint32_t(10048); return; }
}

void sub_08a68f98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[2] + uint32_t(-5464);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { bool _take = (ctx.r[5] != 0u); ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(8)); if (_take) { goto L_08a68fd0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[18] = ctx.r[2] + uint32_t(-5456);
L_08a68fd0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08a68fe0u; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[16]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08a68ff0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a69010(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = ctx.r[5] + uint32_t(-5448);
    ctx.r[6] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { bool _take = (ctx.r[18] == 0u); ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(8)); if (_take) { goto L_08a69084; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08a69054u; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[16]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08a69064u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a69084:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08a69094u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a690b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-10048);
    ctx.r[5] = uint32_t(int32_t(int16_t(ctx.r[5] & 0xFFFFu)));
    ctx.r[6] = 0x08c00000u;
    ctx.r[7] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10040), ctx.r[18]);
    ctx.r[6] = ctx.r[6] + uint32_t(-5440);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(10024);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10044), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(10036), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(10032), ctx.r[16]); ctx.r[31] = 0x08a690e8u; sub_08a52848(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08a690fcu; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a6910cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(10044));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(10040));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(10036));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(10032));
    { ctx.r[29] = ctx.r[29] + uint32_t(10048); return; }
}

void sub_08a69128(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-10048);
    ctx.r[5] = ctx.r[5] & 0xffffu;
    ctx.r[6] = 0x08c00000u;
    ctx.r[7] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10040), ctx.r[18]);
    ctx.r[6] = ctx.r[6] + uint32_t(-5436);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(10024);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10044), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(10036), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(10032), ctx.r[16]); ctx.r[31] = 0x08a6915cu; sub_08a52848(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08a69170u; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a69180u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(10044));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(10040));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(10036));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(10032));
    { ctx.r[29] = ctx.r[29] + uint32_t(10048); return; }
}

void sub_08a6919c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-10048);
    ctx.r[6] = 0x08c00000u;
    ctx.r[7] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10040), ctx.r[18]);
    ctx.r[6] = ctx.r[6] + uint32_t(-5440);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(10024);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10044), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(10036), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(10032), ctx.r[16]); ctx.r[31] = 0x08a691ccu; sub_08a52848(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08a691e0u; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a691f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(10044));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(10040));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(10036));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(10032));
    { ctx.r[29] = ctx.r[29] + uint32_t(10048); return; }
}

void sub_08a6920c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-10048);
    ctx.r[6] = 0x08c00000u;
    ctx.r[7] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10040), ctx.r[18]);
    ctx.r[6] = ctx.r[6] + uint32_t(-5436);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(10024);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10044), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(10036), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(10032), ctx.r[16]); ctx.r[31] = 0x08a6923cu; sub_08a52848(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08a69250u; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a69260u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(10044));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(10040));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(10036));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(10032));
    { ctx.r[29] = ctx.r[29] + uint32_t(10048); return; }
}

void sub_08a6927c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-10048);
    g_mem->write32(ctx.r[29] + uint32_t(10044), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(10040), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10036), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(10032), ctx.r[16]); ctx.r[31] = 0x08a69298u; sub_08b23254(ctx); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[9] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-5432);
    { ctx.r[5] = 0u + uint32_t(10024); ctx.r[31] = 0x08a692b4u; sub_08a52848(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08a692c8u; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a692d8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(10044));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(10040));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(10036));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(10032));
    { ctx.r[29] = ctx.r[29] + uint32_t(10048); return; }
}

void sub_08a692f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-10048);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(10040), ctx.r[18]);
    ctx.r[9] = ctx.r[7] + 0u;
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-5428);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = 0u + uint32_t(10024);
    g_mem->write32(ctx.r[29] + uint32_t(10044), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(10036), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(10032), ctx.r[16]); ctx.r[31] = 0x08a69328u; sub_08a52848(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08a6933cu; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a6934cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(10044));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(10040));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(10036));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(10032));
    { ctx.r[29] = ctx.r[29] + uint32_t(10048); return; }
}

void sub_08a69368(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-10048);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(10040), ctx.r[18]);
    ctx.r[9] = ctx.r[7] + 0u;
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-5420);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = 0u + uint32_t(10024);
    g_mem->write32(ctx.r[29] + uint32_t(10044), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(10036), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(10032), ctx.r[16]); ctx.r[31] = 0x08a6939cu; sub_08a52848(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08a693b0u; sub_08a528f0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08a693c0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(10044));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(10040));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(10036));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(10032));
    { ctx.r[29] = ctx.r[29] + uint32_t(10048); return; }
}

void sub_08a693dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[5]) < 0); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08a694c0; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[16] = ctx.r[3] - ctx.r[5];
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(-1); if (_take) { goto L_08a69494; } }
    ctx.r[3] = uint32_t(int32_t(ctx.r[16]) >> 31);
    ctx.r[3] = ctx.r[3] >> 23;
    ctx.r[2] = ctx.r[16] + ctx.r[3];
    ctx.r[2] = ctx.r[2] & 0x01ffu;
    ctx.r[6] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[18] = ctx.r[2] - ctx.r[3]; if (_take) { goto L_08a694a4; } }
    ctx.r[19] = 0u + 0u;
    { bool _take = (ctx.r[18] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08a694e4; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[4] + ctx.r[5];
    { ctx.r[4] = ctx.r[4] + ctx.r[2]; ctx.r[31] = 0x08a69450u; sub_08a5294c(ctx); }
    ctx.r[3] = (int32_t(ctx.r[16]) < 0) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(511);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[4]; }
    ctx.r[2] = (0u < ctx.r[18]) ? 1u : 0u;
    ctx.r[3] = uint32_t(int32_t(ctx.r[16]) >> 9);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 9;
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
L_08a69478:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a69494:;
    g_mem->write32(ctx.r[17] + uint32_t(32), ctx.r[4]);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[4]);
L_08a694a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a694c0:;
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a694e4:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(512);
    ctx.r[19] = ctx.r[2] - ctx.r[18];
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[4] + ctx.r[5];
    { ctx.r[4] = ctx.r[4] + ctx.r[2]; ctx.r[31] = 0x08a69500u; sub_08a5294c(ctx); }
    ctx.r[3] = (int32_t(ctx.r[16]) < 0) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(511);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[4]; }
    ctx.r[2] = (0u < ctx.r[18]) ? 1u : 0u;
    ctx.r[3] = uint32_t(int32_t(ctx.r[16]) >> 9);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 9;
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[19]);
    { g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]); goto L_08a69478; }
}

void sub_08a6952c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[16] = ctx.r[3] - ctx.r[7];
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08a695c4; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
L_08a69570:;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] + ctx.r[7]; ctx.r[31] = 0x08a69580u; sub_08a52944(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a695b0:;
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[16] = ctx.r[3] - ctx.r[7];
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_08a69570; }
L_08a695c4:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + ctx.r[7]; ctx.r[31] = 0x08a695d8u; sub_08a52944(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[7]);
    ctx.r[18] = ctx.r[18] - ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; ctx.r[19] = ctx.r[19] + ctx.r[16]; ctx.r[31] = 0x08a695fcu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_08a695b0; }
    ctx.r[20] = ctx.r[20] - ctx.r[18];
    ctx.r[2] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08a6962c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[5] = ctx.r[3] - ctx.r[4];
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[4] + ctx.r[17]; if (_take) { goto L_08a69684; } }
L_08a69664:;
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
L_08a69668:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a69684:;
    ctx.r[17] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08a6968c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] - ctx.r[5]; ctx.r[31] = 0x08a6969cu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[18] - ctx.r[17]; goto L_08a69668; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[5] = ctx.r[3] - ctx.r[4];
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[17])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08a6968c; }
    { ctx.r[2] = ctx.r[4] + ctx.r[17]; goto L_08a69664; }
}

void sub_08a696c4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08a696d0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[5]);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[3]); return; }
}

void sub_08a696e8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08a696fc; } }
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]);
    ctx.r[2] = 0u + 0u;
L_08a696fc:;
    { /* nop */ return; }
}

void sub_08a69704(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a69720u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a6972c(PspCpuContext& ctx) {
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(20), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[7] + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a6975c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a69780u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[5]) < 0); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08a6979c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[5] - ctx.r[2];
L_08a6979c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08a697ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08a697d8; }
    ctx.r[3] = 0u + uint32_t(1);
L_08a697c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08a697d8:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a697ecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08a697c8; } }
    { ctx.r[3] = 0u + uint32_t(1); goto L_08a697c8; }
}

void sub_08a69800(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[7] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08a6983cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[3] + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a69888(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[7] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08a698c4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[3] + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08a69910(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a6993cu; sub_08a62084(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[3]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08a69950u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(27);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08a69980(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08a699b0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08a69a54; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28));
    if (int32_t(ctx.r[5]) < 0) { g_mem->write32(ctx.r[16] + uint32_t(20), 0u); goto L_08a69b30; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[17] = ctx.r[3] - ctx.r[5];
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[17])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = 0u + uint32_t(-1); goto L_08a69a74; }
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[3] = uint32_t(int32_t(ctx.r[17]) >> 31); if (_take) { goto L_08a69b4c; } }
    ctx.r[3] = ctx.r[3] >> 23;
    ctx.r[2] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = ctx.r[2] & 0x01ffu;
    ctx.r[18] = ctx.r[2] - ctx.r[3];
    ctx.r[19] = 0u + 0u;
    { bool _take = (ctx.r[18] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08a69ae4; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[4] + ctx.r[5];
    { ctx.r[4] = ctx.r[4] + ctx.r[2]; ctx.r[31] = 0x08a69a18u; sub_08a5294c(ctx); }
    ctx.r[3] = (int32_t(ctx.r[17]) < 0) ? 1u : 0u;
    ctx.r[4] = ctx.r[17] + uint32_t(511);
    if (ctx.r[3] != 0) { ctx.r[17] = ctx.r[4]; }
    ctx.r[2] = (0u < ctx.r[18]) ? 1u : 0u;
    ctx.r[3] = uint32_t(int32_t(ctx.r[17]) >> 9);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 9;
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
L_08a69a40:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[17] = ctx.r[3] - ctx.r[2];
    { bool _take = (int32_t(ctx.r[17]) > 0); ctx.r[18] = 0u + 0u; if (_take) { goto L_08a69a9c; } }
    ctx.r[3] = 0u + 0u;
L_08a69a54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08a69a74:;
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_08a69a88:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[17] = ctx.r[3] - ctx.r[2];
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08a69a54; } }
    ctx.r[18] = 0u + 0u;
L_08a69a9c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08a69aa0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08a69abcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[18] = ctx.r[18] + ctx.r[2];
    ctx.r[4] = (int32_t(ctx.r[18]) < int32_t(ctx.r[17])) ? 1u : 0u;
    ctx.r[3] = ctx.r[2] + ctx.r[3];
    { bool _take = (ctx.r[17] != ctx.r[2]); g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]); if (_take) { goto L_08a69b3c; } }
    if (ctx.r[4] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08a69aa0; }
    { ctx.r[3] = 0u + 0u; goto L_08a69a54; }
L_08a69ae4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(512);
    ctx.r[19] = ctx.r[2] - ctx.r[18];
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[4] + ctx.r[5];
    { ctx.r[4] = ctx.r[4] + ctx.r[2]; ctx.r[31] = 0x08a69b04u; sub_08a5294c(ctx); }
    ctx.r[3] = (int32_t(ctx.r[17]) < 0) ? 1u : 0u;
    ctx.r[4] = ctx.r[17] + uint32_t(511);
    if (ctx.r[3] != 0) { ctx.r[17] = ctx.r[4]; }
    ctx.r[2] = (0u < ctx.r[18]) ? 1u : 0u;
    ctx.r[3] = uint32_t(int32_t(ctx.r[17]) >> 9);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 9;
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]); goto L_08a69a40; }
L_08a69b30:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { g_mem->write32(ctx.r[16] + uint32_t(16), 0u); goto L_08a69a88; }
L_08a69b3c:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08a69a54; } }
    { ctx.r[3] = 0u + uint32_t(1); goto L_08a69a54; }
L_08a69b4c:;
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_08a69a88; }
}

void sub_08a69b54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[7] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(12);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08a69ba8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a62010(ctx); return; }
}

void sub_08a69be0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[7] = 0u + uint32_t(27);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(12);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08a69c34u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a62010(ctx); return; }
}

void sub_08a69c6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08a69c90u; sub_08a62084(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[3]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08a69ca8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

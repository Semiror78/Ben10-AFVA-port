#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08b60510(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10896);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60520(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-10896);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60540u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60554(PspCpuContext& ctx) {
    ctx.r[2] = 0xe20d0000u;
    { ctx.r[2] = ctx.r[2] | 0x26d7u; return; }
}

void sub_08b60560(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(5); return; }
}

void sub_08b60568(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10696);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60578(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-10696);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60598u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b605ac(PspCpuContext& ctx) {
    ctx.r[2] = 0xb0950000u;
    { ctx.r[2] = ctx.r[2] | 0xe33au; return; }
}

void sub_08b605b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10496);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b605c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-10496);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b605e8u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b605fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x75760000u;
    { ctx.r[2] = ctx.r[2] | 0x822du; return; }
}

void sub_08b60608(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b60610(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10296);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60620(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-10296);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60640u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60654(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10392);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b60664(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-10392);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60684u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60698(PspCpuContext& ctx) {
    ctx.r[2] = 0xf88e0000u;
    { ctx.r[2] = ctx.r[2] | 0xc384u; return; }
}

void sub_08b606a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-10096);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b606b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-10096);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b606d4u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b606e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9984);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b606f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-9984);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60718u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b6072c(PspCpuContext& ctx) {
    ctx.r[2] = 0xde010000u;
    { ctx.r[2] = ctx.r[2] | 0xebfeu; return; }
}

void sub_08b60738(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9888);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60748(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-9888);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60768u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b6077c(PspCpuContext& ctx) {
    ctx.r[2] = 0x48580000u;
    { ctx.r[2] = ctx.r[2] | 0x7b0fu; return; }
}

void sub_08b60788(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b60790(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b60798(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9664);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b607a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-9664);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b607c8u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b607dc(PspCpuContext& ctx) {
    ctx.r[2] = 0xb83f0000u;
    { ctx.r[2] = ctx.r[2] | 0x0ea7u; return; }
}

void sub_08b607e8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b607f0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b607f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9456);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60808(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-9456);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60828u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b6083c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9552);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b6084c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-9552);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b6086cu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60880(PspCpuContext& ctx) {
    ctx.r[2] = 0x24940000u;
    { ctx.r[2] = ctx.r[2] | 0x2f33u; return; }
}

void sub_08b6088c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b60894(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b608a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(48));
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08b608dc; } }
    { /* nop */ ctx.r[31] = 0x08b608ccu; sub_08b490cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[4] = ctx.hi;
L_08b608dc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[3] = ctx.r[4] << 3;
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[4]);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b60904(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9232);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60914(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-9232);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60934u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60948(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9328);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b60958(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-9328);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60978u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b6098c(PspCpuContext& ctx) {
    ctx.r[2] = 0x6ad00000u;
    { ctx.r[2] = ctx.r[2] | 0xde1au; return; }
}

void sub_08b60998(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b609a0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b609ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9032);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b609bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-9032);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b609dcu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b609f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-9128);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b60a00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-9128);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60a20u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60a34(PspCpuContext& ctx) {
    ctx.r[2] = 0xb2680000u;
    { ctx.r[2] = ctx.r[2] | 0x858fu; return; }
}

void sub_08b60a40(PspCpuContext& ctx) {
    ctx.r[2] = 0x04920000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x558bu;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b60a64; } }
    { /* nop */ ctx.r[31] = 0x08b60a5cu; sub_08b581d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b60a68; } }
L_08b60a64:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b60a68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b60a78(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b60a80(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8832);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60a90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-8832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60ab0u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60ac4(PspCpuContext& ctx) {
    ctx.r[2] = 0xb73e0000u;
    { ctx.r[2] = ctx.r[2] | 0x5edcu; return; }
}

void sub_08b60ad0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b60ad8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60ae8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-8640);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60b08u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60b1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x1a6b0000u;
    { ctx.r[2] = ctx.r[2] | 0x0f5du; return; }
}

void sub_08b60b28(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(36)))));
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b60b34(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8440);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60b44(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-8440);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60b64u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60b78(PspCpuContext& ctx) {
    ctx.r[2] = 0xb63d0000u;
    { ctx.r[2] = ctx.r[2] | 0x0b13u; return; }
}

void sub_08b60b84(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8216);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60b94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-8216);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60bb4u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60bc8(PspCpuContext& ctx) {
    ctx.r[2] = 0x52ff0000u;
    { ctx.r[2] = ctx.r[2] | 0x3aacu; return; }
}

void sub_08b60bd4(PspCpuContext& ctx) {
    ctx.r[2] = 0x8c130000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x7cd6u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b60bf8; } }
    { /* nop */ ctx.r[31] = 0x08b60bf0u; sub_08b581d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b60bfc; } }
L_08b60bf8:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b60bfc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b60c0c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b60c14(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8016);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60c24(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-8016);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60c44u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60c58(PspCpuContext& ctx) {
    ctx.r[2] = 0xfb330000u;
    { ctx.r[2] = ctx.r[2] | 0x14dau; return; }
}

void sub_08b60c64(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7816);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60c74(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-7816);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60c94u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60ca8(PspCpuContext& ctx) {
    ctx.r[2] = 0xa0eb0000u;
    { ctx.r[2] = ctx.r[2] | 0xc007u; return; }
}

void sub_08b60cb4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b60cbc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7592);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5d93c(ctx); return; }
}

void sub_08b60ccc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-7592);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60cecu; sub_08b5d93c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60d00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7592);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b60d10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
L_08b60d2c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b60d40; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b60d2c; }
L_08b60d40:;
    { /* nop */ ctx.r[31] = 0x08b60d48u; sub_08b56804(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x23ec0000u; if (_take) { goto L_08b60da4; } }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0xdf2eu;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b60d60u; sub_08b5e3c4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[5] = 0x4f820000u;
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = ctx.r[5] | 0x68aau;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b60d78u; sub_08b5e3c4(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_08b60da4; } }
    { bool _take = (ctx.r[6] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b60da4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c6eb4(ctx); return; }
L_08b60da4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b60dbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
L_08b60dd8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b60dec; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b60dd8; }
L_08b60dec:;
    { /* nop */ ctx.r[31] = 0x08b60df4u; sub_08b56804(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x23ec0000u; if (_take) { goto L_08b60e50; } }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0xdf2eu;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b60e0cu; sub_08b5e3c4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[5] = 0x4f820000u;
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = ctx.r[5] | 0x68aau;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b60e24u; sub_08b5e3c4(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_08b60e50; } }
    { bool _take = (ctx.r[6] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b60e50; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c74c4(ctx); return; }
L_08b60e50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b60e68(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7496);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b60e78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-7496);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60e98u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60eac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(-14888);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[16] + uint32_t(28);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x08b60ef4u; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[6] = ctx.r[16] + uint32_t(20);
    { ctx.r[5] = ctx.r[5] + uint32_t(-14880); ctx.r[31] = 0x08b60f08u; sub_08923854(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + uint32_t(24);
    { ctx.r[5] = ctx.r[5] + uint32_t(-14868); ctx.r[31] = 0x08b60f1cu; sub_08923854(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = ctx.r[17] + 0u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    { ctx.r[5] = ctx.lo; ctx.r[31] = 0x08b60f34u; sub_088c7ee8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b60f54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-288);
    g_mem->write32(ctx.r[29] + uint32_t(280), ctx.r[18]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[18] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[17]);
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    ctx.r[6] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(284), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.lo = ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    ctx.r[3] = ctx.lo;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[17] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = 0xafab0000u;
    ctx.r[2] = ctx.r[2] | 0xd35eu;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[7] = 0u + uint32_t(1); if (_take) { goto L_08b60fe0; } }
    ctx.r[2] = 0xc9a50000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[2] = ctx.r[2] | 0x5e95u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14856);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_08b60ffc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b60fd8u; sub_08923a14(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08b61000; }
L_08b60fe0:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b60fe8u; sub_089237ec(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b60ff4u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
L_08b60ffc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08b61000:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(272));
    { ctx.r[29] = ctx.r[29] + uint32_t(288); return; }
}

void sub_08b61020(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-288);
    g_mem->write32(ctx.r[29] + uint32_t(280), ctx.r[31]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-14848);
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { g_mem->write32(ctx.r[16] + uint32_t(4), 0u); ctx.r[31] = 0x08b61054u; sub_089237ec(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b61060u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(272));
    { ctx.r[29] = ctx.r[29] + uint32_t(288); return; }
}

void sub_08b6107c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b610a0u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32240);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b610d4(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[6] = 0u + 0u; goto L_08b610f8; }
L_08b610e0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(21)));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[4] = ctx.r[3] + uint32_t(24);
L_08b610f8:;
    ctx.r[2] = (ctx.r[6] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_08b610e0; } }
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08b6110c(PspCpuContext& ctx) {
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x19a0u;
    g_mem->write8(ctx.r[2] + uint32_t(3), uint8_t(ctx.r[7]));
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[4]));
    g_mem->write8(ctx.r[2] + uint32_t(1), uint8_t(ctx.r[5]));
    { g_mem->write8(ctx.r[2] + uint32_t(2), uint8_t(ctx.r[6])); return; }
}

void sub_08b61128(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(208));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b61148; } }
    { ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(204)); sub_08b47198(ctx); return; }
L_08b61148:;
    { /* nop */ return; }
}

void sub_08b61150(PspCpuContext& ctx) {
    { /* nop */ sub_08addc80(ctx); return; }
}

void sub_08b61158(PspCpuContext& ctx) {
    { /* nop */ sub_08a9b968(ctx); return; }
}

void sub_08b61160(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[7]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[8]); return; }
}

void sub_08b61178(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b61194; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08b61194:;
    { /* nop */ return; }
}

void sub_08b6119c(PspCpuContext& ctx) {
    { /* nop */ sub_08b61178(ctx); return; }
}

void sub_08b611a4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b611c0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08b611c0:;
    { /* nop */ return; }
}

void sub_08b611c8(PspCpuContext& ctx) {
    { /* nop */ sub_08b611a4(ctx); return; }
}

void sub_08b611d0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b611d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b611ecu; sub_08b611d0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61200(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b61208(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b6121cu; sub_08b61200(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61230(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b61238(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16)); return; }
}

void sub_08b61240(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b61248(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = ctx.r[2] + uint32_t(4); return; }
}

void sub_08b61254(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6776);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b61264(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6480);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b61254(ctx); return; }
}

void sub_08b61274(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6480);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b61254(ctx); return; }
}

void sub_08b61284(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-6480);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b612a4u; sub_08b61254(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b612b8(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08b612d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08b612d0:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b612d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6800);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b61254(ctx); return; }
}

void sub_08b612e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6800);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b61254(ctx); return; }
}

void sub_08b612f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-6800);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b61318u; sub_08b61254(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b6132c(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b61340(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61354(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] - ctx.r[4];
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2); return; }
}

void sub_08b61360(PspCpuContext& ctx) {
    { /* nop */ sub_08b61354(ctx); return; }
}

void sub_08b61368(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b61370(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b61378(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b61380(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b61388(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b6139cu; sub_08b61380(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b613b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6776);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b613c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6776);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b613d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6800);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b613e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[18] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { ctx.r[19] = g_mem->read32(ctx.r[6] + uint32_t(4)); ctx.r[31] = 0x08b6140cu; sub_08b613d0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7120);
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

void sub_08b61444(PspCpuContext& ctx) {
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
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b61478u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b6148cu; sub_08b613e0(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b614a8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
}

void sub_08b614b4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b614c8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b614d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b614e4u; sub_08b614c8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b614f8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b61500(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b61514u; sub_08b614f8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61528(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08921044(ctx); return; }
}

void sub_08b61530(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b61540; } }
    { /* nop */ sub_08b61528(ctx); return; }
L_08b61540:;
    { /* nop */ return; }
}

void sub_08b61548(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b61550(PspCpuContext& ctx) {
    { /* nop */ sub_08b61548(ctx); return; }
}

void sub_08b61558(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08921044(ctx); return; }
}

void sub_08b61560(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b61570; } }
    { /* nop */ sub_08b61558(ctx); return; }
L_08b61570:;
    { /* nop */ return; }
}

void sub_08b61578(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b61580(PspCpuContext& ctx) {
    { /* nop */ sub_08b61578(ctx); return; }
}

void sub_08b61588(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08921044(ctx); return; }
}

void sub_08b61590(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b615a0; } }
    { /* nop */ sub_08b61588(ctx); return; }
L_08b615a0:;
    { /* nop */ return; }
}

void sub_08b615a8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b615b0(PspCpuContext& ctx) {
    { /* nop */ sub_08b615a8(ctx); return; }
}

void sub_08b615b8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b615c0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08921044(ctx); return; }
}

void sub_08b615c8(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b615d8; } }
    { /* nop */ sub_08b615c0(ctx); return; }
L_08b615d8:;
    { /* nop */ return; }
}

void sub_08b615e0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b615e8(PspCpuContext& ctx) {
    { /* nop */ sub_08b615e0(ctx); return; }
}

void sub_08b615f0(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b615f8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b61600(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b61614u; sub_08b615f8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61628(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08921044(ctx); return; }
}

void sub_08b61630(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + uint32_t(1); sub_08b61628(ctx); return; }
}

void sub_08b61638(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b61640(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08921044(ctx); return; }
}

void sub_08b61648(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b61658; } }
    { /* nop */ sub_08b61640(ctx); return; }
L_08b61658:;
    { /* nop */ return; }
}

void sub_08b61660(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b61668(PspCpuContext& ctx) {
    { /* nop */ sub_08b61660(ctx); return; }
}

void sub_08b61670(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b61678(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b61680(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b61694u; sub_08b61678(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b616a8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b616b0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08921044(ctx); return; }
}

void sub_08b616b8(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + uint32_t(1); sub_08b616b0(ctx); return; }
}

void sub_08b616c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] - ctx.r[4];
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08b616e8u; sub_08b472bc(ctx); }
    ctx.r[2] = ctx.r[16] + ctx.r[17];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61700(PspCpuContext& ctx) {
    { /* nop */ sub_08b616c0(ctx); return; }
}

void sub_08b61708(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b61710(PspCpuContext& ctx) {
    { /* nop */ sub_08b61708(ctx); return; }
}

void sub_08b61718(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { uint32_t d = ctx.r[6]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    { ctx.r[2] = ctx.hi; return; }
}

void sub_08b61728(PspCpuContext& ctx) {
    { /* nop */ sub_08b61718(ctx); return; }
}

void sub_08b61730(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b61738(PspCpuContext& ctx) {
    ctx.r[2] = 0x3fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b61758; } }
    { /* nop */ ctx.r[31] = 0x08b61758u; sub_08b33d94(ctx); }
L_08b61758:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[5] << 2;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a10(ctx); return; }
}

void sub_08b61768(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + 0u; sub_08b61738(ctx); return; }
}

void sub_08b61770(PspCpuContext& ctx) {
    ctx.r[2] = 0x3fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b61790; } }
    { /* nop */ ctx.r[31] = 0x08b61790u; sub_08b33d94(ctx); }
L_08b61790:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[5] << 2;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a10(ctx); return; }
}

void sub_08b617a0(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + 0u; sub_08b61770(ctx); return; }
}

void sub_08b617a8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b617b0(PspCpuContext& ctx) {
    { /* nop */ sub_08b617a8(ctx); return; }
}

void sub_08b617b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] - ctx.r[4];
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08b617e0u; sub_08b472bc(ctx); }
    ctx.r[2] = ctx.r[16] + ctx.r[17];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b617f8(PspCpuContext& ctx) {
    { /* nop */ sub_08b617b8(ctx); return; }
}

void sub_08b61800(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] - ctx.r[4];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] & ~0x3u) | ((0u & 0x3u) << 0);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] - ctx.r[2];
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b61828u; sub_08b472bc(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6183c(PspCpuContext& ctx) {
    { /* nop */ sub_08b61800(ctx); return; }
}

void sub_08b61844(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] - ctx.r[4];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] & ~0x3u) | ((0u & 0x3u) << 0);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] - ctx.r[2];
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6186cu; sub_08b472bc(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61880(PspCpuContext& ctx) {
    { /* nop */ sub_08b61844(ctx); return; }
}

void sub_08b61888(PspCpuContext& ctx) {
    ctx.r[2] = 0x1fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b618a8; } }
    { /* nop */ ctx.r[31] = 0x08b618a8u; sub_08b33d94(ctx); }
L_08b618a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[5] << 3;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a10(ctx); return; }
}

void sub_08b618b8(PspCpuContext& ctx) {
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; sub_08b61888(ctx); return; }
}

void sub_08b618c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x15550000u;
    ctx.r[2] = ctx.r[2] | 0x5555u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b618e4; } }
    { /* nop */ ctx.r[31] = 0x08b618e4u; sub_08b33d94(ctx); }
L_08b618e4:;
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[4] = ctx.r[5] << 2;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] - ctx.r[4];
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a10(ctx); return; }
}

void sub_08b618fc(PspCpuContext& ctx) {
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; sub_08b618c4(ctx); return; }
}

void sub_08b61908(PspCpuContext& ctx) {
    ctx.r[2] = 0x3fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b61928; } }
    { /* nop */ ctx.r[31] = 0x08b61928u; sub_08b33d94(ctx); }
L_08b61928:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[5] << 2;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a10(ctx); return; }
}

void sub_08b61938(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + 0u; sub_08b61908(ctx); return; }
L_08b61940:;
    { /* nop */ return; }
    { /* nop */ goto L_08b61940; }
}

void sub_08b61950(PspCpuContext& ctx) {
    ctx.r[2] = 0x3fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b61970; } }
    { /* nop */ ctx.r[31] = 0x08b61970u; sub_08b33d94(ctx); }
L_08b61970:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[5] << 2;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a10(ctx); return; }
}

void sub_08b61980(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + 0u; sub_08b61950(ctx); return; }
L_08b61988:;
    { /* nop */ return; }
    { /* nop */ goto L_08b61988; }
}

void sub_08b61998(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] - ctx.r[4];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] & ~0x3u) | ((0u & 0x3u) << 0);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] - ctx.r[2];
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b619c0u; sub_08b472bc(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b619d4(PspCpuContext& ctx) {
    { /* nop */ sub_08b61998(ctx); return; }
}

void sub_08b619dc(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] - ctx.r[4];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] & ~0x3u) | ((0u & 0x3u) << 0);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] - ctx.r[2];
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b61a04u; sub_08b472bc(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61a18(PspCpuContext& ctx) {
    { /* nop */ sub_08b619dc(ctx); return; }
}

void sub_08b61a20(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[3] = 0u + 0u; goto L_08b61a38; }
L_08b61a30:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(4);
L_08b61a38:;
    if (ctx.r[3] != ctx.r[5]) { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]); goto L_08b61a30; }
    { /* nop */ return; }
}

void sub_08b61a48(PspCpuContext& ctx) {
    { /* nop */ sub_08b61a20(ctx); return; }
}

void sub_08b61a50(PspCpuContext& ctx) {
    { /* nop */ sub_08b61a48(ctx); return; }
}

void sub_08b61a58(PspCpuContext& ctx) {
    { /* nop */ sub_08b61a50(ctx); return; }
}

void sub_08b61a60(PspCpuContext& ctx) {
    { /* nop */ sub_08b61a58(ctx); return; }
}

void sub_08b61a68(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[3] = 0u + 0u; goto L_08b61a80; }
L_08b61a78:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(4);
L_08b61a80:;
    if (ctx.r[3] != ctx.r[5]) { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]); goto L_08b61a78; }
    { /* nop */ return; }
}

void sub_08b61a90(PspCpuContext& ctx) {
    { /* nop */ sub_08b61a68(ctx); return; }
}

void sub_08b61a98(PspCpuContext& ctx) {
    { /* nop */ sub_08b61a90(ctx); return; }
}

void sub_08b61aa0(PspCpuContext& ctx) {
    { /* nop */ sub_08b61a98(ctx); return; }
}

void sub_08b61aa8(PspCpuContext& ctx) {
    { /* nop */ sub_08b61aa0(ctx); return; }
}

void sub_08b61ab0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] - ctx.r[4];
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08b61ad8u; sub_08b472bc(ctx); }
    ctx.r[2] = ctx.r[16] + ctx.r[17];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61af0(PspCpuContext& ctx) {
    { /* nop */ sub_08b61ab0(ctx); return; }
}

void sub_08b61af8(PspCpuContext& ctx) {
    { /* nop */ sub_08b61af0(ctx); return; }
}

void sub_08b61b00(PspCpuContext& ctx) {
    { /* nop */ sub_08b61af8(ctx); return; }
}

void sub_08b61b08(PspCpuContext& ctx) {
    { /* nop */ sub_08b61b00(ctx); return; }
}

void sub_08b61b10(PspCpuContext& ctx) {
    { /* nop */ sub_08b61b08(ctx); return; }
}

void sub_08b61b18(PspCpuContext& ctx) {
    { /* nop */ sub_08b61b10(ctx); return; }
}

void sub_08b61b20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] - ctx.r[4];
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08b61b48u; sub_08b472bc(ctx); }
    ctx.r[2] = ctx.r[16] + ctx.r[17];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61b60(PspCpuContext& ctx) {
    { /* nop */ sub_08b61b20(ctx); return; }
}

void sub_08b61b68(PspCpuContext& ctx) {
    { /* nop */ sub_08b61b60(ctx); return; }
}

void sub_08b61b70(PspCpuContext& ctx) {
    { /* nop */ sub_08b61b68(ctx); return; }
}

void sub_08b61b78(PspCpuContext& ctx) {
    { /* nop */ sub_08b61b70(ctx); return; }
}

void sub_08b61b80(PspCpuContext& ctx) {
    { /* nop */ sub_08b61b78(ctx); return; }
}

void sub_08b61b88(PspCpuContext& ctx) {
    { /* nop */ sub_08b61b80(ctx); return; }
}

void sub_08b61b90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7120);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b612d8(ctx); return; }
}

void sub_08b61ba0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-7120);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b61bc0u; sub_08b612d8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b61bd4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-6456);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(4); ctx.r[31] = 0x08b61bf8u; sub_08b6119c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b612d8(ctx); return; }
}

void sub_08b61c0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-6456);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(4); ctx.r[31] = 0x08b61c30u; sub_08b6119c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b61c38u; sub_08b612d8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b61c4c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6752);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b61264(ctx); return; }
}

void sub_08b61c5c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-6752);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b61c7cu; sub_08b61264(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b61c90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6800);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b61ca0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08b61cbcu; sub_08b61c90(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7120);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61cf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b61d10u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b61d20u; sub_08b61ca0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61d38(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[7] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[25] = ctx.r[6] + 0u; if (_take) { goto L_08b61d68; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08b61d68:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[4] + ctx.r[7]; g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b61d74(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[7] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[25] = ctx.r[3] + 0u; if (_take) { goto L_08b61da4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08b61da4:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[4] + ctx.r[7]; g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b61db0(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b61dc4(PspCpuContext& ctx) {
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    { ctx.r[4] = ctx.r[4] + uint32_t(4); sub_08b61db0(ctx); return; }
}

void sub_08b61dd0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b61ddc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2); return; }
}

void sub_08b61df0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08b61e04(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08b61e18(PspCpuContext& ctx) {
    { /* nop */ sub_08b61af0(ctx); return; }
}

void sub_08b61e20(PspCpuContext& ctx) {
    { /* nop */ sub_08b61e18(ctx); return; }
}

void sub_08b61e28(PspCpuContext& ctx) {
    { /* nop */ sub_08b61e20(ctx); return; }
}

void sub_08b61e30(PspCpuContext& ctx) {
    { /* nop */ sub_08b61e28(ctx); return; }
}

void sub_08b61e38(PspCpuContext& ctx) {
    { /* nop */ sub_08b61e30(ctx); return; }
}

void sub_08b61e40(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2); return; }
}

void sub_08b61e54(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08b61e68(PspCpuContext& ctx) {
    { /* nop */ sub_08b61b60(ctx); return; }
}

void sub_08b61e70(PspCpuContext& ctx) {
    { /* nop */ sub_08b61e68(ctx); return; }
}

void sub_08b61e78(PspCpuContext& ctx) {
    { /* nop */ sub_08b61e70(ctx); return; }
}

void sub_08b61e80(PspCpuContext& ctx) {
    { /* nop */ sub_08b61e78(ctx); return; }
}

void sub_08b61e88(PspCpuContext& ctx) {
    { /* nop */ sub_08b61e80(ctx); return; }
}

void sub_08b61e90(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2); return; }
}

void sub_08b61ea4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08b61eb8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b61ec0(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); return; }
}

void sub_08b61ec8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08b61ee0u; sub_08b61ec0(ctx); }
    { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { ctx.r[2] = ctx.hi; return; }
}

void sub_08b61ef8(PspCpuContext& ctx) {
    { /* nop */ sub_08b61ec8(ctx); return; }
}

void sub_08b61f00(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
}

void sub_08b61f14(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08b61f24(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b61f2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b61f3cu; sub_08b61700(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61f48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b61f58u; sub_08b61f2c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61f64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b61f74u; sub_08b61f48(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61f80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b61f90u; sub_08b61f64(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61f9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b61facu; sub_08b61f80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b61fb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08b61fecu; sub_08b61f00(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x08b61ff8u; sub_08b61240(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b62008u; sub_08b61ea4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08b62038; } }
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[18]); ctx.r[31] = 0x08b6201cu; sub_08b61f00(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b62028u; sub_08b61240(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x08b62038u; sub_08b61f48(ctx); }
L_08b62038:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = ctx.r[3] + uint32_t(-4);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b62060(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b62070u; sub_08b61880(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6207c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b6208cu; sub_08b62060(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62098(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b620a8u; sub_08b617f8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b620b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b620c4u; sub_08b62098(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b620d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b620e0u; sub_08b620b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b620ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b620fcu; sub_08b620d0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62108(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b62118u; sub_08b620ec(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62124(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b62134u; sub_08b6183c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62140(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b62150u; sub_08b62124(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6215c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b62164(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b62174u; sub_08b61af0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62180(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b62190u; sub_08b62164(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6219c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b621acu; sub_08b62180(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b621b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b621c8u; sub_08b6219c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b621d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b621e4u; sub_08b621b8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b621f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b62200u; sub_08b619d4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6220c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b6221cu; sub_08b621f0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62228(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[2] = ctx.r[3] - ctx.r[2]; return; }
}

void sub_08b6223c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b62244(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
}

void sub_08b62258(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b6226cu; sub_08b615b8(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b62280u; sub_08b62244(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62290(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b622a0u; sub_08b61b60(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b622ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b622bcu; sub_08b62290(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b622c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b622d8u; sub_08b622ac(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b622e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b622f4u; sub_08b622c8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62300(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b62310u; sub_08b622e4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6231c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b6232cu; sub_08b61a18(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62338(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b62348u; sub_08b6231c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62354(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[2] = ctx.r[3] - ctx.r[2]; return; }
}

void sub_08b62368(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b62370(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
}

void sub_08b62384(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b62398u; sub_08b61638(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b623acu; sub_08b62370(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b623bc(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b623cc; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08b623cc:;
    { /* nop */ return; }
}

void sub_08b623d4(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b623e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08b623e4:;
    { /* nop */ return; }
}

void sub_08b623ec(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b62404; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
L_08b62404:;
    { /* nop */ return; }
}

void sub_08b6240c(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b6241c; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08b6241c:;
    { /* nop */ return; }
}

void sub_08b62424(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62438(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x08b6244cu; sub_08b62424(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b62460(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62468(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62470(PspCpuContext& ctx) {
    { /* nop */ sub_08b62468(ctx); return; }
}

void sub_08b62478(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2); ctx.r[31] = 0x08b624a0u; sub_08b61530(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b62470(ctx); return; }
}

void sub_08b624b4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b624bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b624e8u; sub_08b611d8(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b624f8u; sub_08b61550(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62500u; sub_08b624b4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b62508u; sub_08b62478(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62520(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62528(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62530(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b62558u; sub_08b61938(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b62568u; sub_08b614d0(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08b6257cu; sub_08b61b18(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62584u; sub_08b62528(ctx); }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b625a4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b625ac(PspCpuContext& ctx) {
    { /* nop */ sub_08b625a4(ctx); return; }
}

void sub_08b625b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2); ctx.r[31] = 0x08b625dcu; sub_08b615c8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b625ac(ctx); return; }
}

void sub_08b625f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b6261cu; sub_08b614d0(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b6262cu; sub_08b615e8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62634u; sub_08b62528(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6263cu; sub_08b625b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62654(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6265c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62664(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b6268cu; sub_08b61980(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6269cu; sub_08b61500(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08b626b0u; sub_08b61b88(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b626b8u; sub_08b6265c(ctx); }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b626d8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b626e0(PspCpuContext& ctx) {
    { /* nop */ sub_08b626d8(ctx); return; }
}

void sub_08b626e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2); ctx.r[31] = 0x08b62710u; sub_08b61648(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b626e0(ctx); return; }
}

void sub_08b62724(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62750u; sub_08b61500(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b62760u; sub_08b61668(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62768u; sub_08b6265c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b62770u; sub_08b626e8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62788(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62790(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62798(PspCpuContext& ctx) {
    { /* nop */ sub_08b62790(ctx); return; }
}

void sub_08b627a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2); ctx.r[31] = 0x08b627c8u; sub_08b61560(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b62798(ctx); return; }
}

void sub_08b627dc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b627e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62810u; sub_08b61208(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b62820u; sub_08b61580(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62828u; sub_08b627dc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b62830u; sub_08b627a0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62848(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(24); sub_08b627e4(ctx); return; }
}

void sub_08b62850(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[5]);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[6]); ctx.r[31] = 0x08b62874u; sub_08b6215c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(20)); ctx.r[31] = 0x08b62884u; sub_08b620b4(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08b62890u; sub_08b6215c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b628a0u; sub_08b61208(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b628b0u; sub_08b61710(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b628b8u; sub_08b627dc(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = ctx.r[29] + uint32_t(20);
    { ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08b628c8u; sub_08b61ddc(ctx); }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b628f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08b62908u; sub_08b61230(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08b62914u; sub_08b6215c(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b62850(ctx); return; }
}

void sub_08b62934(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
}

void sub_08b62948(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b62950(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b62964u; sub_08b62948(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b62978u; sub_08b62934(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62988(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b62990(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62998(PspCpuContext& ctx) {
    { /* nop */ sub_08b62990(ctx); return; }
}

void sub_08b629a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2); ctx.r[31] = 0x08b629c8u; sub_08b61590(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b62998(ctx); return; }
}

void sub_08b629dc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b629e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62a10u; sub_08b61388(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b62a20u; sub_08b615b0(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62a28u; sub_08b629dc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b62a30u; sub_08b629a0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62a48(PspCpuContext& ctx) {
    { /* nop */ sub_08b629e4(ctx); return; }
}

void sub_08b62a50(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62a58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b62a7cu; sub_08b61600(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62a84u; sub_08b62a50(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b62a90u; sub_08b61630(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62aa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08b62ac4u; sub_08b618b8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62ad8u; sub_08b61600(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08b62ae8u; sub_08b623bc(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62af0u; sub_08b62a50(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62b0c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62b14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b62b38u; sub_08b61680(ctx); }
    ctx.r[5] = ctx.r[17] + uint32_t(4);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62b44u; sub_08b616a8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62b4cu; sub_08b62b0c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b62b58u; sub_08b616b8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62b6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08b62b8cu; sub_08b618fc(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62ba0u; sub_08b61680(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08b62bb0u; sub_08b623ec(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62bb8u; sub_08b62b0c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62bd4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]); goto L_08b62c00; }
L_08b62bf0:;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
L_08b62c00:;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b62c0cu; sub_08b61e54(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08b62bf0; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62c24(PspCpuContext& ctx) {
    { /* nop */ sub_08b62bd4(ctx); return; }
}

void sub_08b62c2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]); goto L_08b62c58; }
L_08b62c48:;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
L_08b62c58:;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b62c64u; sub_08b61e04(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08b62c48; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b62c7c(PspCpuContext& ctx) {
    { /* nop */ sub_08b62c2c(ctx); return; }
}

void sub_08b62c84(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08b62c98(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2); return; }
}

void sub_08b62cac(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b62ce0(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b62d14(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62d1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b62d30u; sub_08b62d14(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62d4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[5] = ctx.r[6] + 0u; ctx.r[31] = 0x08b62d6cu; sub_08b62d1c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b62d78u; sub_08b61980(ctx); }
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62da0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b62dccu; sub_08b62d4c(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b62ddcu; sub_08b61500(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62df0u; sub_08b61aa8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62df8u; sub_08b6265c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b62e24(PspCpuContext& ctx) {
    { /* nop */ sub_08b62d1c(ctx); return; }
}

void sub_08b62e2c(PspCpuContext& ctx) {
    { /* nop */ sub_08b62e24(ctx); return; }
}

void sub_08b62e34(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62e3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b62e50u; sub_08b62e34(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62e6c(PspCpuContext& ctx) {
    { /* nop */ sub_08b62e3c(ctx); return; }
}

void sub_08b62e74(PspCpuContext& ctx) {
    { /* nop */ sub_08b62e6c(ctx); return; }
}

void sub_08b62e7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62e90(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62e98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b62eacu; sub_08b62e90(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62ec8(PspCpuContext& ctx) {
    { /* nop */ sub_08b62e98(ctx); return; }
}

void sub_08b62ed0(PspCpuContext& ctx) {
    { /* nop */ sub_08b62ec8(ctx); return; }
}

void sub_08b62ed8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b62ee0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b62ef4u; sub_08b62ed8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62f10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[5] = ctx.r[6] + 0u; ctx.r[31] = 0x08b62f30u; sub_08b62ee0(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b62f3cu; sub_08b61938(ctx); }
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b62f64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b62f90u; sub_08b62f10(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b62fa0u; sub_08b614d0(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62fb4u; sub_08b61a60(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b62fbcu; sub_08b62528(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b62fe8(PspCpuContext& ctx) {
    { /* nop */ sub_08b62ee0(ctx); return; }
}

void sub_08b62ff0(PspCpuContext& ctx) {
    { /* nop */ sub_08b62fe8(ctx); return; }
}

void sub_08b62ff8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b63000(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b63014u; sub_08b61730(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b63020u; sub_08b62ff8(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b63030u; sub_08b62c98(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b63040(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b63048(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b63064u; sub_08b612b8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b63078(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b6309cu; sub_08b613d0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6456);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08b630b4u; sub_08b63048(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b630d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b630ecu; sub_08b61c90(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6456);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(4);
    { ctx.r[5] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08b63104u; sub_08b63048(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b63120(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b6313cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b6314cu; sub_08b630d0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b63164(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2); return; }
}

void sub_08b63178(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b6318cu; sub_08b61670(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b63198u; sub_08b62988(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b631a8u; sub_08b63164(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b631b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08b631d8u; sub_08b63178(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b61ec8(ctx); return; }
}

void sub_08b631f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]); ctx.r[31] = 0x08b63220u; sub_08b631b8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08b6322cu; sub_08b62384(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08b63230:;
    ctx.r[5] = ctx.r[16] + uint32_t(4);
    ctx.r[4] = ctx.r[17] + uint32_t(2);
    { bool _take = (ctx.r[16] == 0u); ctx.r[6] = ctx.r[20] + 0u; if (_take) { goto L_08b63258; } }
    { /* nop */ ctx.r[31] = 0x08b63248u; sub_08b614b4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b6325c; } }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b63230; }
L_08b63258:;
    ctx.r[2] = ctx.r[16] + 0u;
L_08b6325c:;
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b63280(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x08b63294u; sub_08b631f8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b632a8(PspCpuContext& ctx) {
    { /* nop */ sub_08b631b8(ctx); return; }
}

void sub_08b632b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[17] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b632f0u; sub_08b632a8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[22] = ctx.r[2] + 0u; ctx.r[31] = 0x08b63300u; sub_08b62384(ctx); }
    ctx.r[20] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[16] = ctx.r[20] + 0u; goto L_08b6332c; }
L_08b6330c:;
    { /* nop */ ctx.r[31] = 0x08b63314u; sub_08b614b4(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b6332c; }
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[16]);
    { g_mem->write8(ctx.r[18] + uint32_t(8), uint8_t(0u)); goto L_08b6337c; }
L_08b6332c:;
    ctx.r[5] = ctx.r[16] + uint32_t(4);
    ctx.r[4] = ctx.r[17] + uint32_t(2);
    { bool _take = (ctx.r[16] != 0u); ctx.r[6] = ctx.r[19] + 0u; if (_take) { goto L_08b6330c; } }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b63348u; sub_08b62b6c(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[20]);
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b6335cu; sub_08b62384(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[16]);
    g_mem->write8(ctx.r[18] + uint32_t(8), uint8_t(ctx.r[2]));
L_08b6337c:;
    ctx.r[2] = ctx.r[18] + 0u;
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

void sub_08b633a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); goto L_08b63400; }
L_08b633d0:;
    { /* nop */ ctx.r[31] = 0x08b633d8u; sub_08b62384(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08b63400; }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b633f0u; sub_08b62384(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_08b63434; }
L_08b63400:;
    ctx.r[16] = ctx.r[17] + uint32_t(4);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6340cu; sub_08b63178(ctx); }
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b633d0; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b63424u; sub_08b62424(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
L_08b63434:;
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

void sub_08b63464(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x08b63478u; sub_08b633a8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b6348c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b634fc; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[5] = ctx.r[5] + uint32_t(4); ctx.r[31] = 0x08b634bcu; sub_08b632a8(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_08b634c0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08b634fc; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[4] = ctx.r[4] + uint32_t(4); ctx.r[31] = 0x08b634d8u; sub_08b63178(ctx); }
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08b634fc; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[4] = ctx.r[4] + uint32_t(4); ctx.r[31] = 0x08b634f0u; sub_08b62384(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_08b634c0; }
L_08b634fc:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b63514(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[16] = ctx.r[3] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08b63538u; sub_08b6348c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b63554(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_08b635b0; }
L_08b63578:;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b63580u; sub_08b62384(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08b63590; }
L_08b63588:;
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08b63590u; sub_08b62b14(ctx); }
L_08b63590:;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08b63588; } }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b635a8u; sub_08b62384(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_08b635b0:;
    ctx.r[17] = ctx.r[18] + uint32_t(4);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b635bcu; sub_08b63178(ctx); }
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[17] + 0u; goto L_08b63578; }
    g_mem->write32(ctx.r[18] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b635e8(PspCpuContext& ctx) {
    { /* nop */ sub_08b63554(ctx); return; }
}

void sub_08b635f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b63604u; sub_08b63554(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08b6360cu; sub_08b62724(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b61370(ctx); return; }
}

void sub_08b63620(PspCpuContext& ctx) {
    { /* nop */ sub_08b635f0(ctx); return; }
}

void sub_08b63628(PspCpuContext& ctx) {
    { /* nop */ sub_08b63620(ctx); return; }
}

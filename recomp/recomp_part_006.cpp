#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08874dc4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_08874dcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08874decu; sub_0883ed84(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24416);
    ctx.r[7] = ctx.r[17] + uint32_t(60);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_08874e5c; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08874e5c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08874e70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08874e90u; sub_0883ed84(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24416);
    ctx.r[7] = ctx.r[17] + uint32_t(60);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_08874f00; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08874f00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24416);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0883edfc(ctx); return; }
}

void sub_08874f24(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24416);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0883edfc(ctx); return; }
}

void sub_08874f34(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-24416);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08874f54u; sub_0883edfc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08874f68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08874f94u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(60);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-27824);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08874fd0(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(80));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08875098; } }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_08875028; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8352));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_08875048; }
L_08875028:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_08875048:;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + uint32_t(16); goto L_08875060; }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08875060:;
    if (ctx.r[6] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_08875080; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8352));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_08875080:;
    ctx.fcr31 = (ctx.f[12] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08875098; } }
    { ctx.r[2] = 0u + uint32_t(-1); return; }
L_08875098:;
    { ctx.r[2] = 0u + 0u; return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(80));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088750cc; } }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8356));
    { ctx.f[0] = ctx.f[1] * ctx.f[0]; return; }
L_088750cc:;
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8)); return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(80));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_08875124; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8360));
    { ctx.f[0] = ctx.f[1] * ctx.f[0]; return; }
L_08875124:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8)); return; }
}

void sub_08875148(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[5] = ctx.r[2] + uint32_t(80);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08875188u; sub_0891a018(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08875198u; sub_08919cc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(80));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088751b4u; sub_08910e3c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_088751d4(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(88); return; }
}

void sub_088751dc(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[5] + uint32_t(1576), 0u); return; }
}

void sub_088751e4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088751ec(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = ctx.r[3] & 0x0004u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08875200(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_08875218; } }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_08875218:;
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]); return; }
}

void sub_08875224(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08875238u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08875258(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887526cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887528c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xcea20000u;
    ctx.r[17] = ctx.r[17] | 0x612bu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088752acu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088752b8u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-27824);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088752e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(100);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887530cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08875324u; sub_08874e70(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08875344(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08875364; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30548); if (_take) { goto L_08875380; } }
    { /* nop */ sub_08875224(ctx); return; }
L_08875364:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08875380; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30548); if (_take) { goto L_08875380; } }
    { /* nop */ sub_08b5b144(ctx); return; }
L_08875380:;
    { /* nop */ return; }
}

void sub_08875388(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08875344(ctx); return; }
}

void sub_08875394(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08875344(ctx); return; }
}

void sub_088753a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[17] = ctx.r[16] + uint32_t(88);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088753c0u; sub_088c9b34(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(84), 0u); ctx.r[31] = 0x088753dcu; sub_0883eeec(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8364));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x088753f8u; sub_08911444(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x0887540cu; sub_08919d98(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08875420(PspCpuContext& ctx) {
    { /* nop */ sub_08b58178(ctx); return; }
}

void sub_08875428(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[23]);
    ctx.r[23] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_088754f0; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x0887548cu; sub_0891a018(ctx); }
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0887549cu; sub_08919cc8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(76));
    ctx.r[5] = ctx.r[23] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x088754c8u; sub_08917a00(ctx); }
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[22] + 0u;
    ctx.r[8] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = ctx.r[21] + 0u; if (_take) { goto L_088754f0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80)); ctx.r[31] = 0x088754e8u; sub_08910c08(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088754f4; } }
L_088754f0:;
    ctx.r[3] = 0u + 0u;
L_088754f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_08875524(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[6] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(80));
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x08875550u; sub_08911334(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x08875564u; sub_08919d98(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08875578(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(20);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(80));
    g_mem->write16(ctx.r[29] + uint32_t(20), uint16_t(ctx.r[6]));
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[12]); ctx.r[31] = 0x088755acu; sub_089112a4(ctx); }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088755c0u; sub_08919cc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088755d4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68)); goto L_088755f0; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_088755f0:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08875604; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
L_08875604:;
    { /* nop */ return; }
}

void sub_0887560c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_08875624; } }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); goto L_0887562c; }
L_08875624:;
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
L_0887562c:;
    { ctx.r[2] = ctx.r[5] + uint32_t(4); return; }
}

void sub_08875634(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(1576));
    { bool _take = (ctx.r[2] == ctx.r[4]); /* nop */ if (_take) { goto L_08875648; } }
    g_mem->write32(ctx.r[5] + uint32_t(1576), ctx.r[4]);
    g_mem->write32(ctx.r[4] + uint32_t(84), ctx.r[5]);
L_08875648:;
    { /* nop */ return; }
}

void sub_08875650(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887566cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24208);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(40); if (_take) { goto L_08875750; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_088756f8; } }
L_08875698:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08875698; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_08875738; }
L_088756f8:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088756f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08875738:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08875750:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(44);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0887576c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08875788u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24208);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(40); if (_take) { goto L_0887586c; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_08875814; } }
L_088757b4:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088757b4; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_08875854; }
L_08875814:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08875814; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08875854:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887586c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(44);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08875888(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-24208);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088758a8u; sub_0880f39c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088758bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-24208);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088758dcu; sub_0880f39c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088758f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-24208);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08875910u; sub_0880f39c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08875918u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0887592c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08875958u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(40);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-27704);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(9);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08875994(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088759ac; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088cbbc0(ctx); return; }
L_088759ac:;
    { /* nop */ return; }
}

void sub_088759b4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68));
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088759cc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088cbbc0(ctx); return; }
L_088759cc:;
    { /* nop */ return; }
}

void sub_088759d4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60)); goto L_088759e8; }
    { /* nop */ sub_08b5b1c8(ctx); return; }
L_088759e8:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088759f8; } }
    { /* nop */ sub_08b5b194(ctx); return; }
L_088759f8:;
    { /* nop */ return; }
}

void sub_08875a00(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08875a14; } }
    { /* nop */ sub_08b5b1c8(ctx); return; }
L_08875a14:;
    { /* nop */ sub_08b5b194(ctx); return; }
}

void sub_08875a1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08875a30u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24112);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08875a50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08875a64u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24112);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08875a84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xf0e80000u;
    ctx.r[17] = ctx.r[17] | 0xc905u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08875aa4u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08875ab0u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-27704);
    ctx.r[5] = 0u + uint32_t(44);
    ctx.r[7] = 0u + uint32_t(9);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08875ad8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(84);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08875b04u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08875b1cu; sub_0887576c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08875b3c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08875b5c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30620); if (_take) { goto L_08875b78; } }
    { /* nop */ sub_08875a1c(ctx); return; }
L_08875b5c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08875b78; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30620); if (_take) { goto L_08875b78; } }
    { /* nop */ sub_08b5b214(ctx); return; }
L_08875b78:;
    { /* nop */ return; }
}

void sub_08875b80(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08875b3c(ctx); return; }
}

void sub_08875b8c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08875b3c(ctx); return; }
}

void sub_08875b98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(40);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = ctx.r[16] + uint32_t(28);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x08875bc0u; sub_08919cc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08875bdc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5b1c8(ctx); return; }
L_08875bdc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08875bec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08875c00u; sub_08b58178(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08875c08u; sub_088c9a4c(ctx); }
    ctx.r[6] = ctx.r[16] + uint32_t(28);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(40); if (_take) { goto L_08875c2c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(80);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08919cc8(ctx); return; }
L_08875c2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08875c3c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08875c64; } }
    { /* nop */ ctx.r[31] = 0x08875c5cu; sub_08b5b1c8(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_08875c70; }
L_08875c64:;
    { /* nop */ ctx.r[31] = 0x08875c6cu; sub_08b5b194(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_08875c70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08875c80(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); return; }
}

void sub_08875c8c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_08875c94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08875cb0u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24000);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_08875d74; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_08875d34; } }
L_08875cdc:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08875cdc; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_08875d90; }
L_08875d34:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08875d34; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_08875d90; }
L_08875d74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_08875d90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08875da4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08875dc0u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24000);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_08875e84; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_08875e44; } }
L_08875dec:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08875dec; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_08875ea0; }
L_08875e44:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08875e44; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_08875ea0; }
L_08875e84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_08875ea0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08875eb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08875ee0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-27488);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08875f1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08875f38u; sub_088c7a50(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(48);
    ctx.r[6] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(64), 0u); ctx.r[31] = 0x08875f4cu; sub_0891a8bc(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(16); ctx.r[31] = 0x08875f60u; sub_08919cc8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[16] + uint32_t(68);
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08875f90(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08875fa8; } }
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[3] + 0u; sub_0881eb0c(ctx); return; }
L_08875fa8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08875fb8(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + 0u; sub_0881eb0c(ctx); return; }
}

void sub_08875fc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08875fd8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23896);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08875ff8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887600cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23896);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887602c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x59ce0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08876048u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x969du; ctx.r[31] = 0x08876054u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x969du;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-27488);
    ctx.r[5] = 0u + uint32_t(40);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0887607c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088760a8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088760c0u; sub_08875da4(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088760e0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08876100; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30692); if (_take) { goto L_0887611c; } }
    { /* nop */ sub_08875fc4(ctx); return; }
L_08876100:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0887611c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30692); if (_take) { goto L_0887611c; } }
    { /* nop */ sub_08b5b264(ctx); return; }
L_0887611c:;
    { /* nop */ return; }
}

void sub_08876124(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088760e0(ctx); return; }
}

void sub_08876130(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088760e0(ctx); return; }
}

void sub_0887613c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08876158u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23784);
    ctx.r[7] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088761b0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088761b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088761c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088761e0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23784);
    ctx.r[7] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_08876238; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08876238:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0887624c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08876278u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-27392);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088762b4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088762bc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_08876308; } }
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088762f8; } }
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(32)); goto L_08876300; }
L_088762f8:;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(36));
    ctx.r[6] = 0u + uint32_t(1);
L_08876300:;
    { /* nop */ sub_088cbbc0(ctx); return; }
L_08876308:;
    { /* nop */ return; }
}

void sub_08876310(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
}

void sub_0887631c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08876330u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23688);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08876350(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08876364u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23688);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08876384(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x48e90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088763a0u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x7007u; ctx.r[31] = 0x088763acu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x7007u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-27392);
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_088763d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(40);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08876400u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08876418u; sub_088761c4(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08876438(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08876458; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30764); if (_take) { goto L_08876474; } }
    { /* nop */ sub_0887631c(ctx); return; }
L_08876458:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08876474; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30764); if (_take) { goto L_08876474; } }
    { /* nop */ sub_08b5b300(ctx); return; }
L_08876474:;
    { /* nop */ return; }
}

void sub_0887647c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08876438(ctx); return; }
}

void sub_08876488(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08876438(ctx); return; }
}

void sub_08876494(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]); return; }
}

void sub_088764a4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_088764b4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088764bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088764d8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23576);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(28), 0u); if (_take) { goto L_0887659c; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_08876554; } }
L_0887650c:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887650c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_08876584; }
L_08876554:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08876554; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_08876584:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887659c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(36);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23576);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088765c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23576);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088765d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-23576);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088765f8u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0887660c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08876638u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-27320);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(9);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08876674(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0887667c(PspCpuContext& ctx) {
L_0887667c:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088766a0u; sub_088ca09c(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(176)); goto L_088766b4; }
L_088766a8:;
    { /* nop */ ctx.r[31] = 0x088766b0u; goto L_0887667c; }
L_088766b0:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_088766b4:;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088766a8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x088766b0u: goto L_088766b0; default: return; } }
}

void sub_088766d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088766e8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23480);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08876708(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887671cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23480);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887673c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x0daf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08876758u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x3e71u; ctx.r[31] = 0x08876764u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x3e71u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-27320);
    ctx.r[5] = 0u + uint32_t(36);
    ctx.r[7] = 0u + uint32_t(9);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0887678c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(68);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088767b8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088767d0u; sub_088764bc(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088767f0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08876810; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30836); if (_take) { goto L_0887682c; } }
    { /* nop */ sub_088766d4(ctx); return; }
L_08876810:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0887682c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30836); if (_take) { goto L_0887682c; } }
    { /* nop */ sub_08b5b394(ctx); return; }
L_0887682c:;
    { /* nop */ return; }
}

void sub_08876834(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088767f0(ctx); return; }
}

void sub_08876840(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088767f0(ctx); return; }
}

void sub_0887684c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0887687c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08876870u; sub_088c9e1c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
L_0887687c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887688c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088768bc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088768b0u; sub_088cb644(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
L_088768bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088768cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088768e0u; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088769b8; } }
    { g_mem->write32(ctx.r[16] + uint32_t(28), 0u); ctx.r[31] = 0x088768f4u; sub_0880bdec(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[3] + uint32_t(128);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[2] = ctx.r[2] & 0x0002u;
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { bool _take = (ctx.r[2] == 0u); ctx.f[1] = std::sqrt(ctx.f[0]); if (_take) { goto L_08876994; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08876984; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088769bc; } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088769c0; } }
L_08876984:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0887688c(ctx); return; }
L_08876994:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088769b8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0887684c(ctx); return; }
L_088769b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088769bc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088769c0:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088769c8(PspCpuContext& ctx) {
L_088769c8:;
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0xe16f0000u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[5] = ctx.r[5] | 0x3a56u;
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[7] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    { ctx.r[16] = ctx.r[29] + 0u; ctx.r[31] = 0x08876a0cu; sub_088c98e8(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_08876a1c; }
L_08876a14:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-4)); ctx.r[31] = 0x08876a1cu; sub_088b39b4(ctx); }
L_08876a1c:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[19])) ? 1u : 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08876a14; } }
    ctx.r[5] = 0x7fb60000u;
    ctx.r[5] = ctx.r[5] | 0xa6e3u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = 0u + uint32_t(10); ctx.r[31] = 0x08876a44u; sub_088c98e8(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[17] = 0u + 0u;
    { ctx.r[16] = ctx.r[29] + 0u; goto L_08876a5c; }
L_08876a54:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-4)); ctx.r[31] = 0x08876a5cu; sub_088b4b3c(ctx); }
L_08876a5c:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[19])) ? 1u : 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08876a54; } }
    { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(176)); goto L_08876a80; }
L_08876a74:;
    { /* nop */ ctx.r[31] = 0x08876a7cu; goto L_088769c8; }
L_08876a7c:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_08876a80:;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_08876a74; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); switch (ctx.r[31]) { case 0x08876a7cu: goto L_08876a7c; default: return; } }
}

void sub_08876aac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08876afc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08876ad0u; sub_088c9e1c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]); if (_take) { goto L_08876afc; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0887667c(ctx); return; }
L_08876afc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08876b0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08876b50; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08876b3c; } }
    { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08876b3cu; sub_088769c8(ctx); }
L_08876b3c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08876b44u; sub_088cb644(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
L_08876b50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08876b60(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08876b74; } }
    { /* nop */ sub_08876aac(ctx); return; }
L_08876b74:;
    { /* nop */ sub_08876b0c(ctx); return; }
}

void sub_08876b7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08876b90u; sub_0887688c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08876b0c(ctx); return; }
}

void sub_08876ba4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_08876bc0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(20)); goto L_08876bd8; }
L_08876bcc:;
    { /* nop */ ctx.r[31] = 0x08876bd4u; sub_08876b7c(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_08876bd8:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08876bcc; } }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_08876bc0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08876c08(PspCpuContext& ctx) {
    ctx.r[4] = 0x08c30000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(30836); sub_08876ba4(ctx); return; }
}

void sub_08876c14(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40)); goto L_08876c28; }
    { /* nop */ sub_08876aac(ctx); return; }
L_08876c28:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08876c38; } }
    { /* nop */ sub_08876b0c(ctx); return; }
L_08876c38:;
    { /* nop */ return; }
}

void sub_08876c40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08876c5cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23576);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(28), 0u); if (_take) { goto L_08876d20; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_08876cd8; } }
L_08876c90:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08876c90; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_08876d08; }
L_08876cd8:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08876cd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_08876d08:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08876d20:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(36);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08876d3c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08876d50(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08876d78; } }
    { /* nop */ ctx.r[31] = 0x08876d70u; sub_08876aac(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_08876d84; }
L_08876d78:;
    { /* nop */ ctx.r[31] = 0x08876d80u; sub_08876b0c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_08876d84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08876d94(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_08876d9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08876db8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23360);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    g_mem->write32(ctx.r[16] + uint32_t(712), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(76), 0u); if (_take) { goto L_08876ea8; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_08876e50; } }
L_08876df0:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08876df0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_08876e90; }
L_08876e50:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08876e50; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08876e90:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08876ea8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(44);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08876ec4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08876ee0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23360);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    g_mem->write32(ctx.r[16] + uint32_t(712), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(76), 0u); if (_take) { goto L_08876fd0; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_08876f78; } }
L_08876f18:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08876f18; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_08876fb8; }
L_08876f78:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08876f78; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08876fb8:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08876fd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(44);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08876fec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-23360);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(72));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08877034; } }
    ctx.r[5] = 0xb9560000u;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08877028u; sub_088cbbc0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(72)); ctx.r[31] = 0x08877030u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(72), 0u);
L_08877034:;
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[18] = 0u + 0u;
L_0887703c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(580));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08877058; } }
    { /* nop */ ctx.r[31] = 0x08877054u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(580), 0u);
L_08877058:;
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(28); if (_take) { goto L_0887703c; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_08877080(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-23360);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(72));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088770c8; } }
    ctx.r[5] = 0xb9560000u;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088770bcu; sub_088cbbc0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(72)); ctx.r[31] = 0x088770c4u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(72), 0u);
L_088770c8:;
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[18] = 0u + 0u;
L_088770d0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(580));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088770ec; } }
    { /* nop */ ctx.r[31] = 0x088770e8u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(580), 0u);
L_088770ec:;
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(28); if (_take) { goto L_088770d0; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_08877114(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-23360);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(72));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0887715c; } }
    ctx.r[5] = 0xb9560000u;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08877150u; sub_088cbbc0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(72)); ctx.r[31] = 0x08877158u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(72), 0u);
L_0887715c:;
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[18] = 0u + 0u;
L_08877164:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(580));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08877180; } }
    { /* nop */ ctx.r[31] = 0x0887717cu; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(580), 0u);
L_08877180:;
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(28); if (_take) { goto L_08877164; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08877194u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088771b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088771dcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-27104);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(11);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08877218(PspCpuContext& ctx) {
    { bool _take = (ctx.r[6] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_08877228; } }
    { ctx.r[2] = ctx.r[2] | 0x0008u; goto L_0887722c; }
L_08877228:;
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
L_0887722c:;
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(712), ctx.r[5]); return; }
}

void sub_08877238(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088772c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[2] = ctx.r[2] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); goto L_0887729c; }
L_08877270:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(548));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(712));
    { ctx.r[6] = (ctx.r[6] >> 3) & 0x1u; ctx.r[31] = 0x08877284u; sub_0886ada4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(548));
    ctx.r[5] = 0xa9c00000u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[5] | 0xd611u; ctx.r[31] = 0x0887729cu; g_hle->dispatchCall(ctx, _tgt); }
L_0887729c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(708));
    ctx.r[17] = ctx.r[17] + uint32_t(28);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08877270; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[5] = 0x9f790000u;
    { bool _take = (ctx.r[4] != 0u); ctx.r[5] = ctx.r[5] | 0x558fu; if (_take) { goto L_088772fc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_0887731c; }
L_088772c8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0xb9560000u; if (_take) { goto L_088772e0; } }
    ctx.r[2] = ctx.r[2] | 0x16b6u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0887731c; } }
L_088772e0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]); if (_take) { goto L_08877318; } }
    ctx.r[5] = 0xb9560000u;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
L_088772fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cbbc0(ctx); return; }
L_08877318:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0887731c:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08877330(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
    { /* nop */ return; }
}

void sub_08877340(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_08877358; } }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_08877358:;
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]); return; }
}

void sub_08877364(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08877378u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23264);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08877398(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088773acu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23264);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088773cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x8eef0000u;
    ctx.r[17] = ctx.r[17] | 0x3fb6u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088773ecu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088773f8u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-27104);
    ctx.r[5] = 0u + uint32_t(44);
    ctx.r[7] = 0u + uint32_t(11);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08877420(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(716);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887744cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08877464u; sub_08876ec4(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08877484(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088774a4; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30908); if (_take) { goto L_088774c0; } }
    { /* nop */ sub_08877364(ctx); return; }
L_088774a4:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_088774c0; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30908); if (_take) { goto L_088774c0; } }
    { /* nop */ sub_08b5b40c(ctx); return; }
L_088774c0:;
    { /* nop */ return; }
}

void sub_088774c8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08877484(ctx); return; }
}

void sub_088774d4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08877484(ctx); return; }
}

void sub_088774e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(712));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08877518; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(712), ctx.r[2]);
L_08877518:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08877538u; sub_088ccb64(ctx); }
    ctx.r[5] = 0xbfdf0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x3ddeu;
    { g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]); ctx.r[31] = 0x0887754cu; sub_088c9844(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]);
    ctx.r[5] = 0u + uint32_t(5);
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(708), ctx.r[3]);
    ctx.r[3] = 0u + 0u;
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(136));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[21] + ctx.f[0];
    ctx.f[0] = ctx.f[0] - ctx.f[21];
    ctx.f[22] = ctx.f[0] / ctx.f[2];
L_08877588:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(580), 0u);
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(28); if (_take) { goto L_08877588; } }
    ctx.r[18] = ctx.r[16] + 0u;
    ctx.r[19] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + uint32_t(560); goto L_0887763c; }
L_088775a8:;
    ctx.f[0] = u32_to_f32(ctx.r[19]);
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.f[20] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[20] = ctx.f[22] * ctx.f[20];
    ctx.f[20] = ctx.f[21] + ctx.f[20];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(556), ctx.f[20]);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[18] + uint32_t(560), 0u); ctx.r[31] = 0x088775dcu; sub_08919cac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(68));
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8372));
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    ctx.r[17] = ctx.r[17] + uint32_t(28);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]); ctx.r[31] = 0x08877620u; sub_088ccb64(ctx); }
    ctx.r[5] = 0x96160000u;
    g_mem->write32(ctx.r[18] + uint32_t(552), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x99b1u; ctx.r[31] = 0x08877634u; sub_088c9844(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(548), ctx.r[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(44), ctx.f[20]);
L_0887763c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(708));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(28); if (_take) { goto L_088775a8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_08877678(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(564);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]); goto L_088776e8; }
L_088776a4:;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[4] = ctx.r[3] + uint32_t(-20704);
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(576)); if (_take) { goto L_088776d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-20704));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
L_088776d4:;
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(12));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    { ctx.r[17] = ctx.r[17] + uint32_t(28); ctx.r[31] = 0x088776e4u; sub_08b56564(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(28);
L_088776e8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(708));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(588)); goto L_088776a4; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08877714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08877728u; sub_08b58178(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(72));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x08877738u; sub_08b56530(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[5] = ctx.r[16] + uint32_t(80);
    { ctx.r[6] = 0u + uint32_t(40); ctx.r[31] = 0x08877748u; sub_088b6920(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(560), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[5] = 0u + 0u; if (_take) { goto L_08877768; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76)); goto L_08877784; }
L_08877764:;
    g_mem->write32(ctx.r[4] + uint32_t(560), 0u);
L_08877768:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(708));
    ctx.r[4] = ctx.r[4] + uint32_t(28);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08877764; } }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_088779cc; }
L_08877784:;
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[0] = ctx.f[1] / ctx.f[3];
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = f32_to_u32(ctx.f[0]); if (_take) { goto L_088777b4; } }
    ctx.f[2] = ctx.f[3];
L_088777b4:;
    ctx.f[1] = ctx.f[2] / ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    ctx.r[10] = f32_to_u32(ctx.f[1]);
    ctx.r[2] = ctx.r[10] - ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8376));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[9] = f32_to_u32(ctx.f[0]);
    { bool _take = (ctx.r[9] == 0u); g_mem->write32(ctx.r[16] + uint32_t(704), 0u); if (_take) { goto L_0887780c; } }
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8380));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(704), ctx.f[0]);
L_0887780c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(560));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(704));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[2] = u32_to_f32(ctx.r[4]);
    ctx.r[2] = ctx.r[2] & 0x0004u;
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[11] = f32_to_u32(ctx.f[0]); if (_take) { goto L_088778f8; } }
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[12] = 0u + uint32_t(1);
    { ctx.r[6] = ctx.r[16] + uint32_t(560); goto L_088778d4; }
L_08877848:;
    { bool _take = (ctx.r[2] != 0u); ctx.f[3] = u32_to_f32(0u); if (_take) { goto L_08877858; } }
    { g_mem->write32(ctx.r[7] + uint32_t(588), 0u); goto L_088778c8; }
L_08877858:;
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.f[5] = ctx.f[3];
    ctx.f[4] = ctx.f[3];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = ctx.r[2] + uint32_t(80);
    ctx.r[3] = ctx.r[5] + ctx.r[9];
    { g_mem->write32(ctx.r[7] + uint32_t(588), ctx.r[12]); goto L_088778a0; }
L_08877884:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.r[4] = ctx.r[4] + uint32_t(12);
L_088778a0:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08877884; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(704));
    ctx.f[1] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[4] * ctx.f[0];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
L_088778c8:;
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(28);
    ctx.r[7] = ctx.r[7] + uint32_t(28);
L_088778d4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(708));
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_088779cc; }
    ctx.r[2] = (int32_t(ctx.r[10]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[11])) ? 1u : 0u; if (_take) { goto L_08877848; } }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_088779cc; }
L_088778f8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(708));
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[10] = 0u + uint32_t(1);
    ctx.r[6] = ctx.r[2] + uint32_t(-1);
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[6] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = ctx.r[2] + ctx.r[16];
    ctx.r[8] = ctx.r[3] + uint32_t(588);
    { ctx.r[7] = ctx.r[3] + uint32_t(560); goto L_088779c0; }
L_08877924:;
    ctx.r[2] = ctx.r[2] - ctx.r[11];
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[3] = u32_to_f32(0u); if (_take) { goto L_0887793c; } }
    { g_mem->write32(ctx.r[8] + uint32_t(0), 0u); goto L_088779b4; }
L_0887793c:;
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[4] << 4;
    ctx.f[5] = ctx.f[3];
    ctx.f[4] = ctx.f[3];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[5] = ctx.r[2] + uint32_t(80);
    ctx.r[3] = ctx.r[4] - ctx.r[9];
    { g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[10]); goto L_08877980; }
L_08877964:;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[5] = ctx.r[5] + uint32_t(-12);
L_08877980:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(704)); goto L_08877998; }
    if (int32_t(ctx.r[4]) > 0) { ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0)); goto L_08877964; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(704));
L_08877998:;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.f[1] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[4] * ctx.f[0];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[0]);
L_088779b4:;
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    ctx.r[7] = ctx.r[7] + uint32_t(-28);
    ctx.r[8] = ctx.r[8] + uint32_t(-28);
L_088779c0:;
    if (int32_t(ctx.r[6]) >= 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(708)); goto L_08877924; }
    ctx.r[4] = ctx.r[16] + 0u;
L_088779cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08877678(ctx); return; }
    { /* nop */ return; }
}

void sub_088779e4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_088779fc; } }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); goto L_08877a04; }
L_088779fc:;
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
L_08877a04:;
    { ctx.r[2] = ctx.r[5] + uint32_t(4); return; }
}

void sub_08877a0c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = ctx.r[3] & 0x0004u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08877a20(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_08877a28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08877a48u; sub_0883ed84(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[17] + uint32_t(104);
    ctx.r[2] = ctx.r[2] + uint32_t(-23168);
    ctx.r[7] = ctx.r[17] + uint32_t(128);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(60), 0u);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(104), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[3] + uint32_t(4), 0u); if (_take) { goto L_08877adc; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[6]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[6]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(128), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08877adc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08877af0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08877b10u; sub_0883ed84(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[17] + uint32_t(104);
    ctx.r[2] = ctx.r[2] + uint32_t(-23168);
    ctx.r[7] = ctx.r[17] + uint32_t(128);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(60), 0u);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(104), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[3] + uint32_t(4), 0u); if (_take) { goto L_08877ba4; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[6]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[6]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(128), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08877ba4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(68));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23168);
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08877bd4; } }
    g_mem->write32(ctx.r[5] + uint32_t(72), 0u);
L_08877bd4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(68), 0u); goto L_08877be0; }
L_08877be0:;
    { /* nop */ sub_0883edfc(ctx); return; }
}

void sub_08877be8(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(68));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23168);
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08877c04; } }
    g_mem->write32(ctx.r[5] + uint32_t(72), 0u);
L_08877c04:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(68), 0u); goto L_08877c10; }
L_08877c10:;
    { /* nop */ sub_0883edfc(ctx); return; }
}

void sub_08877c18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23168);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(68));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08877c40; } }
    g_mem->write32(ctx.r[3] + uint32_t(72), 0u);
L_08877c40:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(68), 0u); goto L_08877c4c; }
L_08877c4c:;
    { /* nop */ ctx.r[31] = 0x08877c54u; sub_0883edfc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08877c68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08877c94u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(128);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-26840);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08877cd0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(132));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(136)); goto L_08877cec; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[2]); return; }
L_08877cec:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08877d00; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[2]);
L_08877d00:;
    { /* nop */ return; }
}

void sub_08877d08(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(64));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08877dd0; } }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_08877d60; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8384));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_08877d80; }
L_08877d60:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_08877d80:;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + uint32_t(16); goto L_08877d98; }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08877d98:;
    if (ctx.r[6] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_08877db8; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8384));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_08877db8:;
    ctx.fcr31 = (ctx.f[12] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08877dd0; } }
    { ctx.r[2] = 0u + uint32_t(-1); return; }
L_08877dd0:;
    { ctx.r[2] = 0u + 0u; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08877dec; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(72));
L_08877dec:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08877e08; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(68));
L_08877e08:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08877e10(PspCpuContext& ctx) {
    { /* nop */ sub_08b58178(ctx); return; }
}

void sub_08877e18(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
    { /* nop */ return; }
}

void sub_08877e28(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_08877e30(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60)); if (_take) { goto L_08877e48; } }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[2]); goto L_08877e50; }
L_08877e48:;
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[3]);
L_08877e50:;
    { ctx.r[2] = ctx.r[5] + uint32_t(4); return; }
}

void sub_08877e58(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = ctx.r[3] & 0x0004u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08877e6c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(128));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60)); if (_take) { goto L_08877e84; } }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    { g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[2]); return; }
L_08877e84:;
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    { g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[3]); return; }
}

void sub_08877e90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08877ea4u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23064);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08877ec4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08877ed8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23064);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08877ef8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x0b540000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08877f14u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x8b0fu; ctx.r[31] = 0x08877f20u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x8b0fu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-26840);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08877f48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(148);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08877f74u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08877f8cu; sub_08877af0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08877fac(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08877fcc; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30980); if (_take) { goto L_08877fe8; } }
    { /* nop */ sub_08877e90(ctx); return; }
L_08877fcc:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08877fe8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30980); if (_take) { goto L_08877fe8; } }
    { /* nop */ sub_08b5b46c(ctx); return; }
L_08877fe8:;
    { /* nop */ return; }
}

void sub_08877ff0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08877fac(ctx); return; }
}

void sub_08877ffc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08877fac(ctx); return; }
}

void sub_08878008(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(20);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(64));
    g_mem->write16(ctx.r[29] + uint32_t(20), uint16_t(ctx.r[6]));
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[12]); ctx.r[31] = 0x0887803cu; sub_089112a4(ctx); }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x08878050u; sub_08919cc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08878064(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[23]);
    ctx.r[23] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_0887812c; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x088780c8u; sub_0891a018(ctx); }
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088780d8u; sub_08919cc8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(144));
    ctx.r[5] = ctx.r[23] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x08878104u; sub_08917a00(ctx); }
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[22] + 0u;
    ctx.r[8] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = ctx.r[21] + 0u; if (_take) { goto L_0887812c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64)); ctx.r[31] = 0x08878124u; sub_08910c08(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08878130; } }
L_0887812c:;
    ctx.r[3] = 0u + 0u;
L_08878130:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_08878160(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[2] + uint32_t(80); ctx.r[31] = 0x088781a0u; sub_0891a018(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088781b0u; sub_08919cc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(64));
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088781ccu; sub_08910e3c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_088781ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(64)); ctx.r[31] = 0x0887821cu; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x08878230u; sub_08919cc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08878244(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(64)); ctx.r[31] = 0x08878268u; sub_08911334(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x0887827cu; sub_08919d98(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08878290(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    if (ctx.r[6] != 0) { ctx.r[5] = ctx.r[6]; }
    ctx.r[6] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x088782b4u; sub_08878244(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088782f0; } }
    { /* nop */ ctx.r[31] = 0x088782f0u; sub_0891b584(ctx); }
L_088782f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08878300(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(64)); ctx.r[31] = 0x08878324u; sub_089113bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x08878338u; sub_08919d98(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887834c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(64)); ctx.r[31] = 0x08878370u; sub_08911444(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x08878384u; sub_08919d98(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08878398(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x088783c0u; sub_088c9b34(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(64), ctx.r[2]); if (_take) { goto L_088784fc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8388));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8392));
    ctx.r[3] = ctx.r[17] + uint32_t(92);
    ctx.r[2] = ctx.r[17] + uint32_t(80);
    ctx.r[19] = 0u + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(80), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(92), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]); goto L_0887843c; }
L_08878404:;
    ctx.r[16] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1)));
    { int64_t p = int64_t(int32_t(ctx.r[19])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[16] = ctx.lo;
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[3] + ctx.r[16];
    { ctx.r[5] = ctx.r[16] + uint32_t(12); ctx.r[31] = 0x08878424u; sub_08917610(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(24); ctx.r[31] = 0x08878430u; sub_08917610(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(36); ctx.r[31] = 0x0887843cu; sub_08917610(ctx); }
L_0887843c:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(64));
    ctx.r[18] = ctx.r[17] + uint32_t(80);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08878404; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25960));
    ctx.r[16] = ctx.r[17] + uint32_t(104);
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08878468u; sub_08917830(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8396));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x08878488u; sub_0887834c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08878490u; sub_0891b584(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088784a4u; sub_08878290(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(104));
    ctx.r[2] = ctx.r[17] + uint32_t(116);
    ctx.f[0] = ctx.f[3] * ctx.f[7];
    ctx.f[5] = ctx.f[2] * ctx.f[6];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    g_mem->writef32(ctx.r[17] + uint32_t(116), ctx.f[1]);
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x088784fcu; sub_0891b584(ctx); }
L_088784fc:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(64));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0887850cu; sub_0883eeec(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0887852c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[5] = ctx.r[2] + uint32_t(80);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x0887856cu; sub_0891a018(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x0887857cu; sub_08919cc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(64));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08878598u; sub_08910e3c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
    { /* nop */ return; }
}

void sub_088785c0(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_088785e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088785fcu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22944);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(300), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(304), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(308), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(312), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(316), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(324), 0u); if (_take) { goto L_088786c0; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[17] + uint32_t(48); if (_take) { goto L_0887868c; } }
L_08878648:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08878648; } }
    { ctx.r[2] = ctx.r[16] + uint32_t(144); goto L_088786d0; }
L_0887868c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887868c; } }
    { ctx.r[2] = ctx.r[16] + uint32_t(144); goto L_088786d0; }
L_088786c0:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(48); ctx.r[31] = 0x088786ccu; sub_08b47578(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(144);
L_088786d0:;
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088786f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_0887871c; }
L_08878714:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(232)); ctx.r[31] = 0x0887871cu; sub_088cb644(ctx); }
L_0887871c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(164));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08878714; } }
    g_mem->write32(ctx.r[17] + uint32_t(164), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887874c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08878778u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-26720);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088787b4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_088787c8; }
    { /* nop */ sub_08b5b4e0(ctx); return; }
L_088787c8:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088787d8; } }
    { /* nop */ sub_08b5b510(ctx); return; }
L_088787d8:;
    { /* nop */ return; }
}

void sub_088787e0(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(156), ctx.r[5]); return; }
}

void sub_088787e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(312); ctx.r[31] = 0x08878804u; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(312), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08878818(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22944);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08878838u; sub_088786f0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08878840u; sub_088787e8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0887886c; } }
    { /* nop */ ctx.r[31] = 0x08878854u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(168));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08878860u; sub_089ba3a0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168)); ctx.r[31] = 0x08878868u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
L_0887886c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08878874u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08878888(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22944);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088788a8u; sub_088786f0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088788b0u; sub_088787e8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088788e0; } }
    { /* nop */ ctx.r[31] = 0x088788c4u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(168));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088788d0u; sub_089ba3a0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168)); ctx.r[31] = 0x088788d8u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
L_088788e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088788f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22944);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08878910u; sub_088786f0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08878918u; sub_088787e8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08878948; } }
    { /* nop */ ctx.r[31] = 0x0887892cu; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(168));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08878938u; sub_089ba3a0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168)); ctx.r[31] = 0x08878940u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
L_08878948:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_08878958(PspCpuContext& ctx) {
    ctx.r[2] = 0x32170000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xa5adu;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_0887897c; } }
    { /* nop */ ctx.r[31] = 0x08878974u; sub_08b581d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08878980; } }
L_0887897c:;
    ctx.r[3] = 0u + uint32_t(1);
L_08878980:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08878990(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31120));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088789b8; } }
    { /* nop */ ctx.r[31] = 0x088789b4u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(31120), 0u);
L_088789b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088789c8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088789dc; } }
    { /* nop */ sub_08b5b4e0(ctx); return; }
L_088789dc:;
    { /* nop */ sub_08b5b510(ctx); return; }
}

void sub_088789e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088789f8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22848);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08878a18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08878a2cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22848);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08878a4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xe2580000u;
    ctx.r[17] = ctx.r[17] | 0x33afu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08878a6cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08878a78u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-26720);
    ctx.r[5] = 0u + uint32_t(48);
    ctx.r[7] = 0u + uint32_t(12);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08878aa0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(336);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08878accu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08878ae4u; sub_088785e0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ return; }
}

void sub_08878b0c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08878b2c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31052); if (_take) { goto L_08878b48; } }
    { /* nop */ sub_088789e4(ctx); return; }
L_08878b2c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08878b48; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31052); if (_take) { goto L_08878b48; } }
    { /* nop */ sub_08b5b548(ctx); return; }
L_08878b48:;
    { /* nop */ return; }
}

void sub_08878b50(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08878b0c(ctx); return; }
}

void sub_08878b5c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08878b0c(ctx); return; }
}

void sub_08878b68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[19] = ctx.r[16] + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(156));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[16] + uint32_t(80); if (_take) { goto L_08878c74; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(136));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[16] + uint32_t(112), ctx.f[1]); ctx.r[31] = 0x08878bc8u; sub_0891b584(ctx); }
    ctx.r[5] = ctx.r[16] + uint32_t(96);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[2] = ctx.r[3] + uint32_t(128);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = -ctx.f[0];
    ctx.f[8] = g_mem->readf32(ctx.r[16] + uint32_t(112));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = ctx.f[8] * ctx.f[0];
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(96));
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[5]);
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[3]);
    ctx.f[5] = ctx.f[6] * ctx.f[7];
    ctx.f[0] = ctx.f[2] * ctx.f[8];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(128), ctx.f[4]);
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[7];
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    ctx.f[6] = ctx.f[6] * ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[1]);
    ctx.f[6] = ctx.f[6] - ctx.f[0];
    { g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[6]); ctx.r[31] = 0x08878c74u; sub_0891b584(ctx); }
L_08878c74:;
    ctx.r[2] = ctx.r[16] + uint32_t(80);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08878c94(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(144);
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(316));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(300));
    g_mem->write32(ctx.r[16] + uint32_t(324), ctx.r[2]);
    ctx.r[3] = ctx.r[3] | 0x0002u;
    g_mem->write32(ctx.r[16] + uint32_t(316), ctx.r[3]);
    { g_mem->write32(ctx.r[16] + uint32_t(144), 0u); ctx.r[31] = 0x08878cd4u; sub_088ba2c4(ctx); }
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08878cec; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08878cecu; sub_088cbbc0(ctx); }
L_08878cec:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08878cf4u; sub_08b5b58c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[5] = ctx.r[29] + 0u;
    psp_vfpu_exec(ctx, *g_mem, 0xf38680a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba20020u);
    { /* nop */ ctx.r[31] = 0x08878d14u; sub_089a7fc0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(156));
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08878d3c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(316));
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[4] + uint32_t(316), ctx.r[2]);
L_08878d3c:;
    { /* nop */ return; }
}

void sub_08878d44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08878d68u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x08878d80u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08878d98u; sub_08b5b594(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(3);
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x08878db0u; sub_08b5b594(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08878dcc(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
}

void sub_08878de8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-192);
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-24492);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[18]); ctx.r[31] = 0x08878e14u; sub_088a73b8(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_08878e7c; }
L_08878e1c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08878e2cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08878e40u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0x1a6b0000u;
    ctx.r[3] = ctx.r[3] | 0x0f5du;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08878e7c; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08878e68u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(40));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] | ctx.r[17];
    { g_mem->write32(ctx.r[2] + uint32_t(40), ctx.r[3]); ctx.r[31] = 0x08878e7cu; sub_08b56624(ctx); }
L_08878e7c:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08878e90u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12)); if (_take) { goto L_08878e1c; } }
    ctx.r[5] = 0xf2c10000u;
    { ctx.r[5] = ctx.r[5] | 0x8a3au; ctx.r[31] = 0x08878eacu; sub_088c9844(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(304), ctx.r[2]);
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    { ctx.r[4] = ctx.r[19] + uint32_t(80); ctx.r[31] = 0x08878ebcu; sub_08919cac(ctx); }
    ctx.r[18] = ctx.r[29] + uint32_t(96);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(324), 0u);
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[19] + uint32_t(300), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(308), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(312), 0u);
    { g_mem->write32(ctx.r[19] + uint32_t(164), 0u); ctx.r[31] = 0x08878ee8u; sub_08b5a758(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08878ef0u; sub_08b563dc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + uint32_t(48);
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x08878f00u; sub_08919904(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(52));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08878f34u; sub_088785c0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[1] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[6] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8412));
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[15] = ctx.f[2];
    ctx.f[12] = -ctx.f[3];
    ctx.f[13] = -ctx.f[4];
    ctx.f[14] = -ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[2]); ctx.r[31] = 0x08878fa8u; sub_08b5a868(ctx); }
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08878fb8u; sub_08b5a760(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8416));
    ctx.r[4] = 0u + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[1]);
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(76), 0u); ctx.r[31] = 0x08878fe0u; sub_08b55d70(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c30000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(17560));
    ctx.r[5] = ctx.r[29] + uint32_t(64);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08878ff8u; sub_08a1fc04(ctx); }
    { ctx.r[4] = 0u + uint32_t(352); ctx.r[31] = 0x08879000u; sub_08b562ec(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = 0u + uint32_t(7);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08879018u; sub_089b389c(ctx); }
    { g_mem->write32(ctx.r[19] + uint32_t(168), ctx.r[16]); ctx.r[31] = 0x08879020u; sub_088a6354(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(168)); ctx.r[31] = 0x0887902cu; sub_089ba520(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08879034u; sub_08a62084(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(168));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08879040u; sub_089b2ab8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0887904cu; sub_08b5b4b0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(160));
    { ctx.r[29] = ctx.r[29] + uint32_t(192); return; }
}

void sub_08879068(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[31]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(316));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(160));
    g_mem->write32(ctx.r[18] + uint32_t(324), ctx.r[2]);
    ctx.r[3] = (ctx.r[3] & ~0x2u) | ((0u & 0x1u) << 1);
    { g_mem->write32(ctx.r[18] + uint32_t(316), ctx.r[3]); ctx.r[31] = 0x088790a4u; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088790b0u; sub_08878dcc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(160)); ctx.r[31] = 0x088790b8u; sub_08b5b5a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088790c4u; sub_08878d44(ctx); }
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088790d4u; sub_0891a8bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088790e0u; sub_08b56530(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(68));
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088790f8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12)); ctx.r[31] = 0x088790f8u; sub_088cbbc0(ctx); }
L_088790f8:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(300));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08879104u; sub_088ba2c4(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0887910cu; sub_088787e8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_08879124(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31120));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08879154; } }
    { /* nop */ ctx.r[31] = 0x08879148u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(31120), ctx.r[2]); ctx.r[31] = 0x08879154u; sub_089295e4(ctx); }
L_08879154:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31120));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08879168(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08879184u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22944);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(300), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(304), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(308), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(312), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(316), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(324), 0u); if (_take) { goto L_08879248; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[17] + uint32_t(48); if (_take) { goto L_08879214; } }
L_088791d0:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088791d0; } }
    { ctx.r[2] = ctx.r[16] + uint32_t(144); goto L_08879258; }
L_08879214:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08879214; } }
    { ctx.r[2] = ctx.r[16] + uint32_t(144); goto L_08879258; }
L_08879248:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(48); ctx.r[31] = 0x08879254u; sub_08b47578(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(144);
L_08879258:;
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08879278(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-496);
    g_mem->write32(ctx.r[29] + uint32_t(476), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(480), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(464), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(492), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(488), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(484), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(472), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(468), ctx.r[17]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x088792c0u; sub_08b5648c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088792c8u; sub_08b563e4(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088792d4u; sub_088785c0(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088792e0u; sub_088785c0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(168));
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.r[17] = ctx.r[20] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[19] = 0u + 0u; ctx.r[31] = 0x08879308u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[20] + uint32_t(172);
L_0887930c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(172), 0u); goto L_08879398; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(40)); ctx.r[31] = 0x0887932cu; sub_08b562e0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08879338u; sub_088a6a38(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[20] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = 0u + 0u; goto L_08879360; }
L_0887934c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08879360; } }
    g_mem->write32(ctx.r[17] + uint32_t(172), 0u);
    ctx.r[6] = 0u + uint32_t(1);
L_08879360:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0887934c; } }
    if (ctx.r[6] != 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0887939c; }
    if (ctx.r[5] == 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0887939c; }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0887939c; }
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[16]);
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_08879398:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_0887939c:;
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[22] = ctx.r[22] + uint32_t(48); if (_take) { goto L_0887930c; } }
    { ctx.r[4] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x088793b4u; sub_08b56394(ctx); }
    ctx.r[2] = ctx.r[21] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(492));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(488));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(484));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(480));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(476));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(472));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(468));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(464));
    { ctx.r[29] = ctx.r[29] + uint32_t(496); return; }
}

void sub_088793e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(52));
    ctx.r[2] = ctx.r[3] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08879460u; sub_08879278(ctx); }
    ctx.r[21] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(308), 0u); goto L_08879478; }
L_0887946c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(168)); ctx.r[31] = 0x08879474u; sub_088a69c4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(308), ctx.r[2]);
L_08879478:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08879490; } }
    ctx.r[20] = ctx.r[16] + 0u;
L_08879488:;
    { ctx.r[22] = 0u + 0u; goto L_088794e0; }
L_08879490:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(308));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_0887946c; } }
    { ctx.r[20] = ctx.r[16] + 0u; goto L_08879488; }
L_088794a4:;
    ctx.r[17] = ctx.r[16] + 0u;
    { ctx.r[19] = 0u + 0u; goto L_088794c8; }
L_088794b0:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(172));
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x088794bcu; sub_088a6a38(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    if (ctx.r[18] == ctx.r[2]) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_088794dc; }
L_088794c8:;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088794b0; } }
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48)); goto L_08879580; }
L_088794dc:;
    ctx.r[20] = ctx.r[20] + uint32_t(4);
L_088794e0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(164));
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[18] = g_mem->read32(ctx.r[20] + uint32_t(236)); goto L_088794a4; }
    if (int32_t(ctx.r[21]) <= 0) { ctx.r[17] = 0u + 0u; goto L_08879568; }
    ctx.r[18] = ctx.r[16] + 0u;
    ctx.r[19] = 0u + 0u;
L_08879500:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(172)); ctx.r[31] = 0x08879508u; sub_088a6a38(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(164));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_0887952c; }
L_0887951c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(236));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08879540; } }
L_0887952c:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0887951c; } }
    { /* nop */ goto L_0887959c; }
L_08879540:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_08879544:;
    { bool _take = (ctx.r[19] != ctx.r[21]); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08879500; } }
    g_mem->write32(ctx.r[16] + uint32_t(164), ctx.r[21]);
    { ctx.r[17] = 0u + 0u; goto L_08879568; }
L_08879558:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(168)); ctx.r[31] = 0x08879560u; sub_088a6a38(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(232), ctx.r[2]);
L_08879568:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[21])) ? 1u : 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08879558; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60)); goto L_088795bc; }
L_08879580:;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0887958cu; sub_088cbbc0(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08879594u; sub_088cb644(ctx); }
    { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_088794dc; }
L_0887959c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12)); ctx.r[31] = 0x088795a4u; sub_088c9e1c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088795b4u; sub_088cbbc0(ctx); }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08879544; }
L_088795bc:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088795e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[17] = ctx.r[4] + uint32_t(316);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(316));
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[7] = (ctx.r[7] & ~0x10u) | ((0u & 0x1u) << 4);
    ctx.r[3] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(316), ctx.r[7]); if (_take) { goto L_088797e4; } }
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = ctx.f[9] * ctx.f[9];
    ctx.f[0] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = ctx.f[4] * ctx.f[4];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8428));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088797e8; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(156));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[2] + uint32_t(40);
    ctx.r[5] = ctx.r[3] + uint32_t(128);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[8] = ctx.f[2] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[7] = ctx.f[3] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[8] * ctx.f[8];
    ctx.r[2] = 0x08c00000u;
    ctx.f[6] = ctx.f[2] - ctx.f[1];
    ctx.f[1] = ctx.f[7] * ctx.f[7];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(320));
    ctx.f[3] = ctx.f[6] * ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8432));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8)); goto L_088797a0; }
    ctx.f[0] = ctx.f[8] * ctx.f[9];
    ctx.f[1] = ctx.f[7] * ctx.f[5];
    ctx.f[2] = ctx.f[6] * ctx.f[4];
    ctx.f[9] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[9] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8)); goto L_088797a0; }
    ctx.r[2] = ctx.r[7] | 0x0010u;
    g_mem->write32(ctx.r[16] + uint32_t(316), ctx.r[2]);
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[5] * ctx.f[8];
    ctx.f[1] = ctx.f[4] * ctx.f[7];
    ctx.f[2] = ctx.f[3] * ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[9]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[17] = ctx.r[16] + uint32_t(144); if (_take) { goto L_0887976c; } }
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]); ctx.r[31] = 0x0887972cu; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(80);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
L_0887976c:;
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[4]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(316));
    ctx.r[2] = ctx.r[3] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(144), ctx.f[5]); if (_take) { goto L_0887978c; } }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    g_mem->write32(ctx.r[16] + uint32_t(316), ctx.r[2]);
L_0887978c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(316));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] | 0x0008u;
    { g_mem->write32(ctx.r[16] + uint32_t(316), ctx.r[2]); goto L_08879824; }
L_088797a0:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = ctx.r[16] + uint32_t(144);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(144), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[3] & 0x0008u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088797d4; }
    ctx.r[2] = ctx.r[3] | 0x0004u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088797d4:;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] | 0x0008u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); goto L_08879824; }
L_088797e4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088797e8:;
    ctx.r[2] = ctx.r[2] & 0x0008u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08879800; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088797fcu; sub_088793e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08879800:;
    ctx.r[3] = ctx.r[16] + uint32_t(144);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(144), 0u); ctx.r[31] = 0x08879820u; sub_088787e8(ctx); }
    ctx.r[3] = 0u + 0u;
L_08879824:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887983c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[20]);
    ctx.f[20] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(144));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(148));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(152));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08879ae4; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(300));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[17] = ctx.r[18] + uint32_t(112); ctx.r[31] = 0x088798a4u; sub_088ba2c4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(156));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(136));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[20]);
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[16] = ctx.r[18] + uint32_t(80);
    ctx.r[19] = ctx.r[18] + uint32_t(128);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[18] + uint32_t(112), ctx.f[0]); ctx.r[31] = 0x088798e0u; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(96);
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[18] + uint32_t(112));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(96));
    ctx.f[20] = ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[7];
    ctx.f[4] = ctx.f[3] * ctx.f[6];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(80), ctx.f[1]);
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]); ctx.r[31] = 0x08879940u; sub_0891b584(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[18] + uint32_t(112));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = ctx.r[4] + uint32_t(80);
    ctx.r[2] = ctx.r[4] + uint32_t(112);
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.f[3] = ctx.f[7] * ctx.f[3];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[7] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(52));
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[0] = ctx.f[1] / ctx.f[0];
    ctx.f[1] = ctx.f[1] / ctx.f[3];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[0]; goto L_088799bc; }
L_088799bc:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(60));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(316));
    ctx.r[20] = ctx.r[18] + uint32_t(316);
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    ctx.r[2] = ctx.r[2] & 0x0010u;
    ctx.r[3] = ctx.r[4] + uint32_t(128);
    g_mem->writef32(ctx.r[18] + uint32_t(320), ctx.f[0]);
    ctx.f[0] = -ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    { bool _take = (ctx.r[2] == 0u); ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8)); if (_take) { goto L_088799f0; } }
    ctx.f[0] = -ctx.f[20];
L_088799f0:;
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[7] * ctx.f[0];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[6] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->writef32(ctx.r[18] + uint32_t(128), ctx.f[1]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[3]); ctx.r[31] = 0x08879a28u; sub_088793e0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(144));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(152));
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08879a48u; sub_088785c0(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(160)); ctx.r[31] = 0x08879a54u; sub_08b55f50(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2); if (_take) { goto L_08879b58; } }
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(304));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + uint32_t(144); if (_take) { goto L_08879b5c; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(308));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[18] + uint32_t(312); if (_take) { goto L_08879b58; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08879a88u; sub_088d54a4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[18] + uint32_t(144); if (_take) { goto L_08879b5c; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(308));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8436));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(304));
    ctx.r[6] = 0x72200000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { ctx.r[6] = ctx.r[6] | 0x6c83u; ctx.r[31] = 0x08879ab4u; sub_088b3314(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08879b58; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(312));
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[18] + uint32_t(144); goto L_08879b5c; }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x08879adcu; sub_088d6074(ctx); }
    { ctx.r[2] = ctx.r[18] + uint32_t(144); goto L_08879b5c; }
L_08879ae4:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    { ctx.r[17] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x08879af4u; sub_08b575e0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08879b00u; sub_08878dcc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(160)); ctx.r[31] = 0x08879b08u; sub_08b5b5a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08879b14u; sub_08878d44(ctx); }
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08879b24u; sub_0891a8bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08879b30u; sub_08b56530(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(160));
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[20]);
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[20]); ctx.r[31] = 0x08879b4cu; sub_08b55f50(ctx); }
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(300)); ctx.r[31] = 0x08879b58u; sub_088ba2c4(ctx); }
L_08879b58:;
    ctx.r[2] = ctx.r[18] + uint32_t(144);
L_08879b5c:;
    g_mem->write32(ctx.r[18] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
}

void sub_08879b8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[5] = 0x0b6c0000u;
    ctx.r[5] = ctx.r[5] | 0x8f2bu;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08879c60; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08879bb4u; sub_088c9844(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(300), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08879bccu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = 0xe2580000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x33afu;
    ctx.r[6] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]); if (_take) { goto L_08879c54; } }
    { /* nop */ ctx.r[31] = 0x08879becu; sub_088a6f8c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08879c40u; sub_08879278(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_08879c58; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(172)); ctx.r[31] = 0x08879c50u; sub_088a69c4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(308), ctx.r[2]);
L_08879c54:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_08879c58:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_08879c6c; } }
L_08879c60:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(324), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08879c6c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08879c78(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(324));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08879c94; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08879ca4; } }
    { /* nop */ goto L_08879c9c; }
L_08879c94:;
    { /* nop */ sub_08879b8c(ctx); return; }
L_08879c9c:;
    { /* nop */ sub_0887983c(ctx); return; }
L_08879ca4:;
    { /* nop */ return; }
}

void sub_08879cac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[5] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x08879ce8u; sub_08b56564(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.r[5] = 0x0b6c0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(80);
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]);
    ctx.r[5] = ctx.r[5] | 0x8f2bu;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8440));
    g_mem->writef32(ctx.r[3] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(60), ctx.f[0]);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12)); ctx.r[31] = 0x08879d24u; sub_088c9844(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(80); ctx.r[31] = 0x08879d38u; sub_088ba83c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08879d40u; sub_088786f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[4] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08879d8c; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(52));
    ctx.r[2] = ctx.r[3] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08879d7cu; sub_088785c0(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(168));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08879d8cu; sub_089b2a28(ctx); }
L_08879d8c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08879da8; } }
    { /* nop */ ctx.r[31] = 0x08879da0u; sub_08b5b4e0(ctx); }
    { ctx.r[2] = ctx.r[18] + uint32_t(20); goto L_08879db4; }
L_08879da8:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08879db0u; sub_08b5b510(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(20);
L_08879db4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08879dd0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[3]);
    ctx.r[6] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[5] + uint32_t(20);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[3] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]); return; }
}

void sub_08879e0c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(20); return; }
}

void sub_08879e14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08879e30u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22736);
    ctx.r[9] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(52), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(64), 0u); if (_take) { goto L_08879ec0; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[2]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[9] + uint32_t(20), ctx.r[8]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08879ec0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08879ed4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08879ef0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22736);
    ctx.r[9] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(52), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(64), 0u); if (_take) { goto L_08879f80; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[2]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[9] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[9] + uint32_t(20), ctx.r[8]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08879f80:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08879f94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08879fc0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-26432);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08879ffc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8444));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write16(ctx.r[16] + uint32_t(56), uint16_t(0u));
    g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]);
    { g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]); ctx.r[31] = 0x0887a02cu; sub_088c9b34(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    g_mem->write32(ctx.r[16] + uint32_t(52), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887a044(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0887a060u; sub_08b58178(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0887a090; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]); goto L_0887a0b4; }
L_0887a090:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0887a0c0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]);
L_0887a0b4:;
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[2]); goto L_0887a0bc; }
L_0887a0bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0887a0c0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887a0d0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0887a0e4; } }
    { /* nop */ sub_08b5b5b4(ctx); return; }
L_0887a0e4:;
    { g_mem->write32(ctx.r[4] + uint32_t(64), 0u); return; }
}

void sub_0887a0ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887a100u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22640);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887a120(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887a134u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22640);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887a154(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x53420000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887a170u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x7a93u; ctx.r[31] = 0x0887a17cu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x7a93u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-26432);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[7] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0887a1a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(76);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887a1d0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0887a1e8u; sub_08879ed4(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887a208(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0887a228; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31128); if (_take) { goto L_0887a244; } }
    { /* nop */ sub_0887a0ec(ctx); return; }
L_0887a228:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0887a244; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31128); if (_take) { goto L_0887a244; } }
    { /* nop */ sub_08b5b5d8(ctx); return; }
L_0887a244:;
    { /* nop */ return; }
}

void sub_0887a24c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0887a208(ctx); return; }
}

void sub_0887a258(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0887a208(ctx); return; }
}

void sub_0887a264(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[2] + uint32_t(80); ctx.r[31] = 0x0887a2a4u; sub_0891a018(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0887a2b4u; sub_08919cc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0887a2d0u; sub_08910e3c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_0887a2f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = ctx.r[4] + uint32_t(72);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x0887a310u; sub_0887a264(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8452));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52)); goto L_0887a338; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
L_0887a338:;
    ctx.r[2] = 0u + uint32_t(16);
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_0887a398; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8456));
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.r[3] = ctx.lo;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(15)));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[0] = ctx.f[0] * ctx.f[2]; goto L_0887a3bc; }
L_0887a398:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0887a3bc:;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[29] = ctx.r[29] + uint32_t(32);
    { ctx.f[0] = ctx.f[3] / ctx.f[0]; return; }
}

void sub_0887a3d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52)); ctx.r[31] = 0x0887a404u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x0887a418u; sub_08919cc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887a42c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(68));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8460));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[12]); if (_take) { goto L_0887a458; } }
    g_mem->writef32(ctx.r[4] + uint32_t(68), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(72), ctx.f[12]);
L_0887a458:;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(0)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[9] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(1))); if (_take) { goto L_0887a4bc; } }
    ctx.r[2] = ctx.r[8] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[9] & 0x00ffu;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.lo = ctx.r[6];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8464));
    ctx.f[0] = u32_to_f32(ctx.r[6]);
    ctx.r[3] = ctx.lo;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(15)));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[0] = ctx.f[0] * ctx.f[2]; goto L_0887a4e0; }
L_0887a4bc:;
    ctx.r[2] = ctx.r[8] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[9] & 0x00ffu;
    ctx.lo = ctx.r[6];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0887a4e0:;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[4] + uint32_t(56);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x0887a4fcu; sub_0887a3d4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887a508(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[4] + uint32_t(72);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x0887a534u; sub_0887a264(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(68));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8468));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[5] = ctx.r[17] + uint32_t(68);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[6] = ctx.r[17] + uint32_t(56); if (_take) { goto L_0887a560; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(72));
    g_mem->writef32(ctx.r[17] + uint32_t(68), ctx.f[0]);
L_0887a560:;
    { /* nop */ ctx.r[31] = 0x0887a568u; sub_0887a3d4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887a57c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_0887a590; }
    { /* nop */ sub_08b5b5b4(ctx); return; }
L_0887a590:;
    if (ctx.r[5] == ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(64), 0u); goto L_0887a598; }
L_0887a598:;
    { /* nop */ return; }
}

void sub_0887a5a0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[2]); if (_take) { goto L_0887a5cc; } }
    { /* nop */ ctx.r[31] = 0x0887a5c4u; sub_08b5b5b4(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_0887a5d4; }
L_0887a5cc:;
    g_mem->write32(ctx.r[4] + uint32_t(64), 0u);
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_0887a5d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887a5e4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(64));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_0887a5f4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_0887a5fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0887a618u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22528);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0887a67c; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887a67c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0887a690(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0887a6acu; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22528);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0887a710; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887a710:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0887a724(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887a750u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-26264);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0887a78c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_0887a7c8; } }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_0887a7b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { g_mem->write32(ctx.r[3] + uint32_t(44), ctx.r[2]); return; }
L_0887a7b8:;
    { bool _take = (int32_t(ctx.r[5]) <= 0); /* nop */ if (_take) { goto L_0887a7c8; } }
    g_mem->write32(ctx.r[3] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(44), 0u);
L_0887a7c8:;
    { /* nop */ return; }
}

void sub_0887a7d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887a7e4u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887a804(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887a818u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887a838(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x1d930000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887a854u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x91fbu; ctx.r[31] = 0x0887a860u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x91fbu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-26264);
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0887a888(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887a8b4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0887a8ccu; sub_0887a690(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887a8ec(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0887a90c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31200); if (_take) { goto L_0887a928; } }
    { /* nop */ sub_0887a7d0(ctx); return; }
L_0887a90c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0887a928; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31200); if (_take) { goto L_0887a928; } }
    { /* nop */ sub_08b5b694(ctx); return; }
L_0887a928:;
    { /* nop */ return; }
}

void sub_0887a930(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0887a8ec(ctx); return; }
}

void sub_0887a93c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0887a8ec(ctx); return; }
}

void sub_0887a948(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    { bool _take = (int32_t(ctx.r[2]) <= 0); /* nop */ if (_take) { goto L_0887a9a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0887a994; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_0887a9a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write32(ctx.r[6] + uint32_t(44), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_0887a9a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { g_mem->write32(ctx.r[6] + uint32_t(48), ctx.r[2]); return; }
L_0887a994:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_0887a9a4:;
    { /* nop */ return; }
}

void sub_0887a9ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887a9c8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(72);
    g_mem->write32(ctx.r[16] + uint32_t(208), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(352), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(356), 0u); if (_take) { goto L_0887aa7c; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(80); if (_take) { goto L_0887aa48; } }
L_0887aa04:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887aa04; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0887aa98; }
L_0887aa48:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887aa48; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0887aa98; }
L_0887aa7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(80);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0887aa98:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887aaa8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887aac4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(72);
    g_mem->write32(ctx.r[16] + uint32_t(208), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(352), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(356), 0u); if (_take) { goto L_0887ab78; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(80); if (_take) { goto L_0887ab44; } }
L_0887ab00:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887ab00; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0887ab94; }
L_0887ab44:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887ab44; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0887ab94; }
L_0887ab78:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(80);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0887ab94:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887aba4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887abd0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(72);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-26168);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0887ac0c(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0887ac40; } }
    ctx.f[0] = ctx.f[12] + ctx.f[12];
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[13] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]); if (_take) { goto L_0887ac70; } }
    { g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[13]); return; }
L_0887ac40:;
    ctx.fcr31 = (ctx.f[13] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0887ac70; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8472));
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]); if (_take) { goto L_0887ac70; } }
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[13]);
L_0887ac70:;
    { /* nop */ return; }
}

void sub_0887ac78(PspCpuContext& ctx) {
    ctx.r[2] = 0x30110000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xb8adu;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_0887ac9c; } }
    { /* nop */ ctx.r[31] = 0x0887ac94u; sub_08b581d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0887aca0; } }
L_0887ac9c:;
    ctx.r[3] = 0u + uint32_t(1);
L_0887aca0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887acb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31372));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887acd8; } }
    { /* nop */ ctx.r[31] = 0x0887acd4u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(31372), 0u);
L_0887acd8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(376)); return; }
}

void sub_0887acf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0887ad00u; sub_08b5509c(ctx); }
    ctx.r[3] = 0x08c30000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[3] + uint32_t(31268), ctx.r[2]); return; }
    { g_mem->writef32(ctx.r[4] + uint32_t(376), ctx.f[12]); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8476));
    g_mem->writef32(ctx.r[4] + uint32_t(380), ctx.f[12]);
    { g_mem->writef32(ctx.r[4] + uint32_t(384), ctx.f[0]); return; }
    g_mem->write32(ctx.r[4] + uint32_t(380), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(384), 0u); return; }
}

void sub_0887ad3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887ad50u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887ad70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887ad84u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887ada4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x30110000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887adc0u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xb8adu; ctx.r[31] = 0x0887adccu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xb8adu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-26168);
    ctx.r[5] = 0u + uint32_t(80);
    ctx.r[7] = 0u + uint32_t(20);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0887adf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(400);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887ae20u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0887ae38u; sub_0887aaa8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887ae58(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0887ae78; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31304); if (_take) { goto L_0887ae94; } }
    { /* nop */ sub_0887ad3c(ctx); return; }
L_0887ae78:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0887ae94; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31304); if (_take) { goto L_0887ae94; } }
    { /* nop */ sub_08b5b738(ctx); return; }
L_0887ae94:;
    { /* nop */ return; }
}

void sub_0887ae9c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0887ae58(ctx); return; }
}

void sub_0887aea8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0887ae58(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22312);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c20000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-8008), ctx.r[3]); sub_08b5811c(ctx); return; }
}

void sub_0887aed0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22312);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c20000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-8008), ctx.r[3]); sub_08b5811c(ctx); return; }
}

void sub_0887aeec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22312);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c20000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-8008), ctx.r[3]); ctx.r[31] = 0x0887af18u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0887af2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(156)); ctx.r[31] = 0x0887af5cu; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x0887af70u; sub_08919cc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887af84(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(84));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_0887afa4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88)); goto L_0887afa8; }
    { /* nop */ sub_08b5b838(ctx); return; }
L_0887afa4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88));
L_0887afa8:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_0887afc4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0887afc4; } }
    { /* nop */ sub_08b5b7b0(ctx); return; }
L_0887afc4:;
    { /* nop */ return; }
}

void sub_0887afcc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0887afe0; } }
    { /* nop */ sub_08b5b838(ctx); return; }
L_0887afe0:;
    { /* nop */ return; }
}

void sub_0887afe8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-480);
    g_mem->write32(ctx.r[29] + uint32_t(428), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(460), ctx.f[23]);
    g_mem->write32(ctx.r[29] + uint32_t(444), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(440), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(436), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(432), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(424), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(420), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(416), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(464), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(456), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(452), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(448), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.f[23] = ctx.f[12]; if (_take) { goto L_0887ba38; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0887b0c4; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0887b044u; sub_0880b89c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(1312));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(336));
    ctx.r[3] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8492));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[3] = ctx.r[19] + uint32_t(336);
    ctx.r[2] = ctx.r[2] + uint32_t(1312);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.fcr31 = (ctx.f[5] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = ctx.f[3] - ctx.f[1]; if (_take) { goto L_0887b0ac; } }
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[5] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_0887b0b0; } }
    ctx.f[0] = std::fabs(ctx.f[4]);
    ctx.fcr31 = (ctx.f[5] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0887b0c4; } }
L_0887b0ac:;
    ctx.f[0] = u32_to_f32(0u);
L_0887b0b0:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(444)); if (_take) { goto L_0887ba3c; } }
    ctx.r[2] = 0x08c00000u;
L_0887b0c4:;
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(380));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8496));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(384)); goto L_0887b100; }
    ctx.f[0] = ctx.f[1] - ctx.f[23];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[19] + uint32_t(380), ctx.f[0]); if (_take) { goto L_0887b0fc; } }
    g_mem->writef32(ctx.r[19] + uint32_t(380), ctx.f[1]);
    g_mem->writef32(ctx.r[19] + uint32_t(384), ctx.f[1]);
L_0887b0fc:;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(384));
L_0887b100:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(376)); goto L_0887b128; }
    ctx.fcr31 = (ctx.f[1] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(444)); if (_take) { goto L_0887ba3c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(376));
L_0887b128:;
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(368));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[23] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(372));
    ctx.r[22] = 0u + 0u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8500));
    ctx.f[0] = ctx.f[2] - ctx.f[0];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[19] + uint32_t(368), ctx.f[1]); if (_take) { goto L_0887b160; } }
    g_mem->writef32(ctx.r[19] + uint32_t(368), ctx.f[2]);
    ctx.r[22] = 0u + uint32_t(1);
L_0887b160:;
    ctx.r[2] = 0x08c30000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(31272));
    ctx.f[22] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[23];
    ctx.fcr31 = (ctx.f[0] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[2] + uint32_t(31272), ctx.f[0]); if (_take) { goto L_0887b184; } }
    g_mem->writef32(ctx.r[2] + uint32_t(31272), ctx.f[22]);
L_0887b184:;
    ctx.f[12] = ctx.f[23];
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.f[24] = ctx.f[22];
    { ctx.f[21] = ctx.f[22]; ctx.r[31] = 0x0887b198u; sub_08b58178(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0887b1a0u; sub_0880bd94(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0887b304; } }
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.f[12] = ctx.f[21];
    { ctx.f[20] = ctx.f[20] * ctx.f[20]; ctx.r[31] = 0x0887b1bcu; sub_08b3f404(ctx); }
    ctx.f[0] = -ctx.f[0];
    ctx.f[12] = ctx.f[21];
    { ctx.f[24] = ctx.f[0] * ctx.f[20]; ctx.r[31] = 0x0887b1ccu; sub_08b3f5e0(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(48));
    ctx.r[2] = 0x08c30000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(31288));
    ctx.f[1] = ctx.f[24] * ctx.f[1];
    ctx.f[21] = ctx.f[0] * ctx.f[20];
    ctx.r[3] = ctx.r[2] + uint32_t(31288);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[23];
    ctx.fcr31 = (ctx.f[22] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(31288), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(48));
    ctx.f[0] = ctx.f[21] * ctx.f[0];
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]); if (_take) { goto L_0887b228; } }
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(32));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    { ctx.f[1] = ctx.f[1] + ctx.f[0]; goto L_0887b250; }
L_0887b228:;
    ctx.fcr31 = (ctx.f[21] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(24)); if (_take) { goto L_0887b250; } }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(28));
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    { g_mem->writef32(ctx.r[19] + uint32_t(376), ctx.f[0]); goto L_0887b254; }
L_0887b250:;
    g_mem->writef32(ctx.r[19] + uint32_t(376), ctx.f[1]);
L_0887b254:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(352));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0x58de0000u; if (_take) { goto L_0887b27c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(97)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] | 0x09cfu; if (_take) { goto L_0887b274; } }
    ctx.r[5] = 0x26300000u;
    ctx.r[5] = ctx.r[5] | 0x36b1u;
L_0887b274:;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0887b27cu; sub_088cbbc0(ctx); }
L_0887b27c:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0887b284u; sub_0880b89c(ctx); }
    ctx.r[5] = 0x08c30000u;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(31272));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_0887b320; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(106)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0887b308; } }
    { bool _take = (ctx.r[3] == 0u); ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(31272)); if (_take) { goto L_0887b310; } }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(1140));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(44));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(31272)); if (_take) { goto L_0887b30c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(40));
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->writef32(ctx.r[5] + uint32_t(31272), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(1140));
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(44));
    { ctx.f[12] = ctx.f[0] - ctx.f[12]; ctx.r[31] = 0x0887b2e8u; sub_0882bc14(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(31268));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0887b308; } }
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x0887b304u; sub_0892b360(ctx); }
L_0887b304:;
    ctx.r[2] = 0x08c30000u;
L_0887b308:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(31272));
L_0887b30c:;
    ctx.f[0] = u32_to_f32(0u);
L_0887b310:;
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(128)); goto L_0887b32c; }
L_0887b320:;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(36));
    g_mem->writef32(ctx.r[19] + uint32_t(376), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(128));
L_0887b32c:;
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(132));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[1]; goto L_0887b340; }
L_0887b340:;
    { bool _take = (ctx.r[22] == 0u); g_mem->writef32(ctx.r[19] + uint32_t(204), ctx.f[0]); if (_take) { goto L_0887b3d8; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(156));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_0887b3a8; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8504));
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.r[3] = ctx.lo;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(15)));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[0] = ctx.f[0] * ctx.f[2]; goto L_0887b3cc; }
L_0887b3a8:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0887b3cc:;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { g_mem->writef32(ctx.r[19] + uint32_t(164), ctx.f[0]); goto L_0887b3ec; }
L_0887b3d8:;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(376));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(164));
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[19] + uint32_t(164), ctx.f[1]);
L_0887b3ec:;
    ctx.r[17] = ctx.r[19] + uint32_t(160);
    ctx.r[7] = ctx.r[19] + uint32_t(168);
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[19] + uint32_t(164);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x0887b404u; sub_0887af2c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(164));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(156));
    ctx.r[18] = ctx.r[19] + uint32_t(192);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x0887b41cu; sub_08911334(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0887b424u; sub_0891b584(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(164));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(156));
    ctx.r[16] = ctx.r[29] + uint32_t(48);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x0887b43cu; sub_08911444(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887b444u; sub_0891b584(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(160); ctx.r[31] = 0x0887b44cu; sub_08919cac(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(196));
    ctx.f[8] = g_mem->readf32(ctx.r[19] + uint32_t(180));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(192));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(184));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(188));
    ctx.f[3] = ctx.f[8] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(200));
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8508));
    ctx.r[3] = ctx.r[19] + uint32_t(180);
    ctx.f[20] = ctx.f[3] + ctx.f[1];
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(4)); if (_take) { goto L_0887b538; } }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = ctx.f[6] * ctx.f[8];
    ctx.f[2] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = ctx.f[7] * ctx.f[8];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]); ctx.r[31] = 0x0887b4d8u; sub_0891b584(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    { g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]); ctx.r[31] = 0x0887b4f8u; sub_08b3fa04(ctx); }
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0887b514; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8512)); goto L_0887b51c; }
L_0887b514:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8516));
L_0887b51c:;
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.r[4] = ctx.r[29] + uint32_t(160);
    ctx.r[5] = ctx.r[29] + uint32_t(60);
    { g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[0]); ctx.r[31] = 0x0887b530u; sub_08919e08(ctx); }
    { ctx.r[16] = ctx.r[19] + uint32_t(180); goto L_0887b548; }
L_0887b538:;
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[7]);
    g_mem->writef32(ctx.r[19] + uint32_t(180), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[6]);
    ctx.r[16] = ctx.r[19] + uint32_t(180);
L_0887b548:;
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(180));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[5] = ctx.f[2] * ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = ctx.f[4] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    ctx.r[18] = ctx.r[19] + uint32_t(224);
    ctx.r[17] = ctx.r[29] + uint32_t(224);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[5]);
    ctx.r[21] = ctx.r[19] + uint32_t(256);
    { g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[3]); ctx.r[31] = 0x0887b5a4u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(180));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[5] = ctx.f[3] * ctx.f[7];
    ctx.f[1] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x0887b5f4u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(36);
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[5] = ctx.f[3] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[0] * ctx.f[6];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]); ctx.r[31] = 0x0887b644u; sub_0891b584(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0887b64cu; sub_08919cac(ctx); }
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(76);
    g_mem->writef32(ctx.r[19] + uint32_t(224), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[4]);
    g_mem->writef32(ctx.r[18] + uint32_t(24), ctx.f[5]);
    g_mem->writef32(ctx.r[18] + uint32_t(32), ctx.f[6]);
    g_mem->writef32(ctx.r[18] + uint32_t(36), ctx.f[7]);
    g_mem->writef32(ctx.r[18] + uint32_t(40), ctx.f[8]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[1]);
    g_mem->write32(ctx.r[18] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(44), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(364));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(360));
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[6]);
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[7]);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[8]);
    ctx.f[0] = -ctx.f[1];
    g_mem->writef32(ctx.r[19] + uint32_t(360), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[0]); ctx.r[31] = 0x0887b6d4u; sub_08919e08(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x0887b6e4u; sub_08919f5c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(160); ctx.r[31] = 0x0887b6f4u; sub_08919f5c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(256));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(168));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c30000u;
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[19] + uint32_t(180), ctx.f[3]);
    g_mem->writef32(ctx.r[18] + uint32_t(48), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(172));
    g_mem->writef32(ctx.r[18] + uint32_t(52), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(176));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8520));
    g_mem->writef32(ctx.r[18] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(60), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(31288));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(52));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[3] + uint32_t(31288), ctx.f[0]); goto L_0887b764; }
    ctx.f[0] = -ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0887b768; } }
    g_mem->writef32(ctx.r[3] + uint32_t(31288), ctx.f[0]);
L_0887b764:;
    ctx.r[2] = 0x08c30000u;
L_0887b768:;
    ctx.r[2] = ctx.r[2] + uint32_t(31288);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(56));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]); goto L_0887b79c; }
    ctx.f[0] = -ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0x08c30000u; goto L_0887b7a0; }
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
L_0887b79c:;
    ctx.r[2] = 0x08c30000u;
L_0887b7a0:;
    ctx.r[2] = ctx.r[2] + uint32_t(31288);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]); goto L_0887b7d0; }
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[20] = ctx.r[19] + uint32_t(288); if (_take) { goto L_0887b7d4; } }
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
L_0887b7d0:;
    ctx.r[20] = ctx.r[19] + uint32_t(288);
L_0887b7d4:;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0887b7e0u; sub_08919c84(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(31288));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(224));
    ctx.r[2] = ctx.r[2] + uint32_t(31288);
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[9];
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(240));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(168));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[8];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[19] + uint32_t(224);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[3] = ctx.r[19] + uint32_t(240);
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[5] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[9];
    g_mem->writef32(ctx.r[20] + uint32_t(48), ctx.f[0]);
    ctx.f[1] = ctx.f[1] * ctx.f[8];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(172));
    ctx.f[6] = ctx.f[6] * ctx.f[9];
    ctx.f[7] = ctx.f[7] * ctx.f[8];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[5] = ctx.f[5] * ctx.f[4];
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8520));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[4] = ctx.r[29] + uint32_t(288);
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[20] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(176));
    g_mem->writef32(ctx.r[20] + uint32_t(60), ctx.f[20]);
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    { g_mem->writef32(ctx.r[20] + uint32_t(56), ctx.f[0]); ctx.r[31] = 0x0887b898u; sub_08919c84(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.f[10] = g_mem->readf32(ctx.r[19] + uint32_t(60));
    ctx.r[5] = ctx.r[19] + uint32_t(336);
    ctx.r[3] = ctx.r[2] + uint32_t(31276);
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[10]);
    ctx.r[4] = ctx.r[19] + uint32_t(304);
    ctx.r[6] = ctx.r[19] + uint32_t(320);
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(288));
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(31276));
    ctx.f[9] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(336));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(304));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[9] = ctx.f[9] * ctx.f[2];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[6] = ctx.f[6] * ctx.f[2];
    ctx.f[8] = ctx.f[8] + ctx.f[7];
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(320));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[8] = ctx.f[8] + ctx.f[9];
    ctx.f[2] = ctx.f[2] * ctx.f[10];
    ctx.f[3] = ctx.f[3] * ctx.f[10];
    ctx.f[4] = ctx.f[4] * ctx.f[10];
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(352));
    ctx.f[8] = ctx.f[8] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(348), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(336), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(340), ctx.f[1]);
    { bool _take = (ctx.r[4] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(344), ctx.f[8]); if (_take) { goto L_0887b9e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(76));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[20] + 0u; if (_take) { goto L_0887b9dc; } }
    ctx.r[16] = ctx.r[29] + uint32_t(96);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887b964u; sub_08919cac(ctx); }
    ctx.f[12] = ctx.f[23];
    ctx.f[13] = ctx.f[21];
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[19] + uint32_t(388);
    { ctx.r[17] = ctx.r[29] + uint32_t(352); ctx.r[31] = 0x0887b97cu; sub_0887ac0c(ctx); }
    ctx.f[12] = ctx.f[23];
    ctx.f[13] = ctx.f[24];
    ctx.r[5] = ctx.r[19] + uint32_t(396);
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0887b990u; sub_0887ac0c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8524));
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(388));
    ctx.f[14] = g_mem->readf32(ctx.r[19] + uint32_t(396));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[14] = ctx.f[14] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8528));
    ctx.f[13] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[14] = ctx.f[14] / ctx.f[0];
    { ctx.f[12] = ctx.f[12] / ctx.f[0]; ctx.r[31] = 0x0887b9c4u; sub_0891a124(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x0887b9d4u; sub_08919f5c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(352));
    ctx.r[5] = ctx.r[17] + 0u;
L_0887b9dc:;
    { /* nop */ ctx.r[31] = 0x0887b9e4u; sub_08b56530(ctx); }
L_0887b9e4:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(356));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_0887b9f8; } }
    { ctx.r[5] = ctx.r[29] + uint32_t(288); ctx.r[31] = 0x0887b9f8u; sub_08b56530(ctx); }
L_0887b9f8:;
    { /* nop */ ctx.r[31] = 0x0887ba00u; sub_0880bb6c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0887ba0cu; sub_08815114(ctx); }
    { /* nop */ ctx.r[31] = 0x0887ba14u; sub_0880bb6c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0887ba1cu; sub_08815138(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(360));
    { bool _take = (ctx.r[22] == 0u); g_mem->writef32(ctx.r[2] + uint32_t(56), ctx.f[0]); if (_take) { goto L_0887ba38; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(92));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0887ba38u; sub_088cbbc0(ctx); }
L_0887ba38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(444));
L_0887ba3c:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(440));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(436));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(432));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(428));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(424));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(420));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(416));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(464));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(460));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(456));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(452));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(448));
    { ctx.r[29] = ctx.r[29] + uint32_t(480); return; }
}

void sub_0887ba74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31372));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0887bb6c; } }
    { /* nop */ ctx.r[31] = 0x0887ba98u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(31372), ctx.r[2]); ctx.r[31] = 0x0887baa4u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31372));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08880000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-24480);
    ctx.r[6] = ctx.r[6] + uint32_t(-24464);
    ctx.r[8] = ctx.r[8] + uint32_t(-17384);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0887baccu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31372));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08880000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-24436);
    ctx.r[6] = ctx.r[6] + uint32_t(-24420);
    ctx.r[8] = ctx.r[8] + uint32_t(-17300);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0887baf4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31372));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08880000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-24392);
    ctx.r[6] = ctx.r[6] + uint32_t(-24384);
    ctx.r[8] = ctx.r[8] + uint32_t(-17536);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0887bb1cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31372));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08880000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-24364);
    ctx.r[6] = ctx.r[6] + uint32_t(-24356);
    ctx.r[8] = ctx.r[8] + uint32_t(-17204);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0887bb44u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31372));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08880000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-24336);
    ctx.r[6] = ctx.r[6] + uint32_t(-24324);
    ctx.r[8] = ctx.r[8] + uint32_t(-21264);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0887bb6cu; sub_0892c680(ctx); }
L_0887bb6c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31372));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887bb80(PspCpuContext& ctx) {
    ctx.r[4] = 0x30110000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xb8adu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x0887bb9cu; sub_0892b9a4(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(-24300); if (_take) { goto L_0887bbf0; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0887bbb4u; sub_08b557ec(ctx); }
    ctx.r[17] = 0x08c00000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0887bbd8; } }
    { /* nop */ ctx.r[31] = 0x0887bbc8u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8532));
    g_mem->writef32(ctx.r[16] + uint32_t(380), ctx.f[0]);
    { g_mem->writef32(ctx.r[16] + uint32_t(384), ctx.f[1]); goto L_0887bc04; }
L_0887bbd8:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8532));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(384), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8536));
    { g_mem->writef32(ctx.r[16] + uint32_t(380), ctx.f[0]); goto L_0887bc04; }
L_0887bbf0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_0887bc04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887bc18(PspCpuContext& ctx) {
    ctx.r[4] = 0x30110000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xb8adu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0887bc34u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0887bc4c; } }
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(376)); ctx.r[31] = 0x0887bc44u; sub_08b55110(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_0887bc5c; }
L_0887bc4c:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-24228); ctx.r[31] = 0x0887bc58u; sub_08929e1c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_0887bc5c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0887bc6c(PspCpuContext& ctx) {
    ctx.r[4] = 0x30110000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xb8adu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887bc84u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0887bc90u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0887bcb4; } }
    { /* nop */ ctx.r[31] = 0x0887bca0u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(376), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887bcb4:;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-24144);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_0887bccc(PspCpuContext& ctx) {
    ctx.r[4] = 0x30110000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0xb8adu; ctx.r[31] = 0x0887bce0u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0x08bf0000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(-24060); if (_take) { goto L_0887bd00; } }
    g_mem->write32(ctx.r[2] + uint32_t(380), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(384), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887bd00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_0887bd0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887bd20u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22104);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887bd40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887bd54u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22104);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887bd74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x90c40000u;
    ctx.r[17] = ctx.r[17] | 0x9591u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887bd94u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0887bda0u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-25688);
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0887bdc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0887bde4u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22072);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0887be3c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887be3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0887be50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887be7cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0887be94u; sub_0887bdc8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887beb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0887bed0u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22072);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0887bf28; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887bf28:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0887bf3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887bf68u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-25688);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0887bfa4(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    ctx.r[5] = 0x7f900000u;
    ctx.f[12] = u32_to_f32(0u);
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[5] = ctx.r[5] | 0x00cfu; if (_take) { goto L_0887bfc8; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(84)); sub_088d6820(ctx); return; }
L_0887bfc8:;
    { /* nop */ return; }
}

void sub_0887bfd0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0887bff0; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31380); if (_take) { goto L_0887c00c; } }
    { /* nop */ sub_0887bd0c(ctx); return; }
L_0887bff0:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0887c00c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31380); if (_take) { goto L_0887c00c; } }
    { /* nop */ sub_08b5bc48(ctx); return; }
L_0887c00c:;
    { /* nop */ return; }
}

void sub_0887c014(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0887bfd0(ctx); return; }
}

void sub_0887c020(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0887bfd0(ctx); return; }
}

void sub_0887c02c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    { bool _take = (int32_t(ctx.r[2]) <= 0); /* nop */ if (_take) { goto L_0887c058; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0887c058; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(84)); sub_088d6820(ctx); return; }
L_0887c058:;
    { /* nop */ return; }
}

void sub_0887c060(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887c07cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21904);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(108);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(28), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u));
    { bool _take = (ctx.r[17] == 0u); g_mem->write8(ctx.r[16] + uint32_t(31), uint8_t(0u)); if (_take) { goto L_0887c154; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_0887c114; } }
L_0887c0bc:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887c0bc; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_0887c170; }
L_0887c114:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887c114; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_0887c170; }
L_0887c154:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0887c170:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887c184(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887c1a0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21904);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(108);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(28), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u));
    { bool _take = (ctx.r[17] == 0u); g_mem->write8(ctx.r[16] + uint32_t(31), uint8_t(0u)); if (_take) { goto L_0887c278; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_0887c238; } }
L_0887c1e0:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887c1e0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_0887c294; }
L_0887c238:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887c238; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_0887c294; }
L_0887c278:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0887c294:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21904);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0887c2b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21904);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0887c2c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-21904);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0887c2e8u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0887c2fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887c328u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(108);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-25616);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(10);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0887c364(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(30)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0887c484; } }
    ctx.f[21] = u32_to_f32(0u);
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(5);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(16);
    ctx.r[9] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write8(ctx.r[4] + uint32_t(30), uint8_t(ctx.r[17])); if (_take) { goto L_0887c484; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[10] = ctx.r[10] + ctx.r[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8540));
    ctx.r[4] = ctx.r[10] + uint32_t(-24);
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[20] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(-24));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = ctx.f[2] + ctx.f[21];
    ctx.f[0] = ctx.f[0] + ctx.f[21];
    ctx.f[1] = ctx.f[1] - ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x0887c404u; sub_088a6c74(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(84); if (_take) { goto L_0887c484; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = ctx.r[4] + uint32_t(-24);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(-24));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = ctx.f[1] + ctx.f[21];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.f[3] = ctx.f[3] + ctx.f[21];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(88));
    g_mem->writef32(ctx.r[16] + uint32_t(84), ctx.f[5]);
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    g_mem->write8(ctx.r[16] + uint32_t(31), uint8_t(ctx.r[17]));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[1]);
L_0887c484:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0887c4a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(29)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0887c590; } }
    ctx.f[21] = u32_to_f32(0u);
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(5);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(16);
    ctx.r[9] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write8(ctx.r[4] + uint32_t(29), uint8_t(ctx.r[17])); if (_take) { goto L_0887c590; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8544));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.f[20] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = ctx.f[2] + ctx.f[21];
    ctx.f[0] = ctx.f[0] + ctx.f[21];
    ctx.f[1] = ctx.f[1] - ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x0887c528u; sub_088a6c74(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[16] + uint32_t(84); if (_take) { goto L_0887c590; } }
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = ctx.f[1] + ctx.f[21];
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(88));
    ctx.f[3] = ctx.f[3] + ctx.f[21];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    g_mem->write8(ctx.r[16] + uint32_t(31), uint8_t(ctx.r[17]));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(84), ctx.f[5]);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[1]);
L_0887c590:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0887c5ac(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(116));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ctx.r[5] + 0u; if (_take) { goto L_0887c5c8; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(ctx.r[2])); goto L_0887c5d4; }
L_0887c5c8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(120));
    if (ctx.r[5] == ctx.r[2]) { g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(0u)); goto L_0887c5d4; }
L_0887c5d4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(136));
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0887c5ec; } }
    { /* nop */ sub_0887c4a0(ctx); return; }
L_0887c5ec:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(144));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0887c600; } }
    { /* nop */ sub_0887c364(ctx); return; }
L_0887c600:;
    { /* nop */ return; }
}

void sub_0887c608(PspCpuContext& ctx) {
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[23] = 0u + 0u;
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[30]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]); ctx.r[31] = 0x0887c684u; sub_0890b418(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0887c68cu; sub_0890aee4(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(40)); goto L_0887ca58; }
L_0887c694:;
    ctx.r[2] = ctx.r[3] + uint32_t(-2);
    ctx.r[16] = ctx.r[4] + ctx.r[23];
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[19] = ctx.r[16] + uint32_t(24);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c00000u; if (_take) { goto L_0887c6f0; } }
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[22] = ctx.f[2] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[21] = ctx.f[3] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[22] * ctx.f[22];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8548));
    ctx.f[20] = ctx.f[2] - ctx.f[1];
    ctx.f[2] = ctx.f[21] * ctx.f[21];
    ctx.r[18] = ctx.r[16] + uint32_t(48);
    ctx.f[1] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    { ctx.f[12] = ctx.f[0] + ctx.f[1]; goto L_0887c730; }
L_0887c6f0:;
    ctx.r[18] = ctx.r[20] + uint32_t(60);
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(60));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[22] = ctx.f[2] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[21] = ctx.f[3] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = ctx.f[22] * ctx.f[22];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8548));
    ctx.f[20] = ctx.f[2] - ctx.f[1];
    ctx.f[1] = ctx.f[21] * ctx.f[21];
    ctx.f[2] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[12] = ctx.f[0] + ctx.f[2];
L_0887c730:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x00010000u; if (_take) { goto L_0887c778; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8552));
    ctx.f[12] = ctx.f[0] / ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[20] = ctx.f[20] * ctx.f[0]; goto L_0887c76c; }
    { /* nop */ ctx.r[31] = 0x0887c768u; sub_08b408d4(ctx); }
    ctx.f[20] = ctx.f[20] * ctx.f[0];
L_0887c76c:;
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.r[2] = 0x00010000u;
L_0887c778:;
    ctx.r[2] = ctx.r[2] | 0x1900u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = ctx.f[20] * ctx.f[2];
    ctx.f[3] = ctx.f[22] * ctx.f[0];
    ctx.f[4] = ctx.f[20] * ctx.f[1];
    ctx.f[0] = ctx.f[21] * ctx.f[0];
    ctx.f[1] = ctx.f[22] * ctx.f[1];
    ctx.f[25] = ctx.f[5] - ctx.f[3];
    ctx.f[2] = ctx.f[21] * ctx.f[2];
    ctx.f[24] = ctx.f[0] - ctx.f[4];
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[25] * ctx.f[25];
    ctx.f[23] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = ctx.f[24] * ctx.f[24];
    ctx.f[1] = ctx.f[23] * ctx.f[23];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[12] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8548));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0887c810; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8552));
    ctx.f[12] = ctx.f[0] / ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[23] = ctx.f[23] * ctx.f[0]; goto L_0887c804; }
    { /* nop */ ctx.r[31] = 0x0887c800u; sub_08b408d4(ctx); }
    ctx.f[23] = ctx.f[23] * ctx.f[0];
L_0887c804:;
    ctx.f[24] = ctx.f[24] * ctx.f[0];
    ctx.f[25] = ctx.f[25] * ctx.f[0];
    ctx.r[2] = 0x08c00000u;
L_0887c810:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8556));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = ctx.f[23] * ctx.f[0];
    ctx.f[31] = ctx.f[24] * ctx.f[0];
    ctx.f[30] = ctx.f[25] * ctx.f[0];
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[3]);
    ctx.f[1] = ctx.f[1] + ctx.f[31];
    ctx.f[2] = ctx.f[2] + ctx.f[30];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[30] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.r[21] = 0u + uint32_t(4);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x0887c858u; sub_0890c230(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8560));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[29] = ctx.f[23] * ctx.f[0];
    ctx.f[28] = ctx.f[24] * ctx.f[0];
    ctx.f[27] = ctx.f[25] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[1] = ctx.f[1] + ctx.f[28];
    ctx.f[2] = ctx.f[2] + ctx.f[27];
    ctx.f[0] = ctx.f[0] + ctx.f[29];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x0887c898u; sub_0890c230(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[26] = g_mem->readf32(ctx.r[2] + uint32_t(8564));
L_0887c8a0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8568));
    ctx.r[2] = 0x08c00000u;
    ctx.f[11] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8576));
    ctx.f[17] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[16] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8572));
    ctx.f[14] = ctx.f[12] * ctx.f[6];
    ctx.f[9] = ctx.f[17] * ctx.f[6];
    ctx.f[21] = ctx.f[17] * ctx.f[20];
    ctx.f[22] = ctx.f[12] * ctx.f[20];
    ctx.f[4] = ctx.f[11] + ctx.f[11];
    ctx.f[3] = ctx.f[10] + ctx.f[10];
    ctx.f[6] = ctx.f[16] * ctx.f[6];
    ctx.f[1] = ctx.f[13] + ctx.f[13];
    ctx.f[20] = ctx.f[16] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8580));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[21] = ctx.f[21] - ctx.f[11];
    ctx.f[20] = ctx.f[20] - ctx.f[10];
    ctx.f[15] = ctx.f[8] * ctx.f[0];
    ctx.f[22] = ctx.f[22] - ctx.f[13];
    ctx.f[4] = ctx.f[4] + ctx.f[9];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[9] = ctx.f[5] * ctx.f[0];
    ctx.f[6] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = ctx.f[7] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[14];
    ctx.f[14] = ctx.f[8] * ctx.f[2];
    ctx.f[2] = ctx.f[7] * ctx.f[2];
    ctx.f[21] = ctx.f[21] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[15];
    ctx.f[22] = ctx.f[22] + ctx.f[14];
    ctx.f[4] = ctx.f[4] + ctx.f[9];
    ctx.f[20] = ctx.f[20] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[2] = ctx.f[26] * ctx.f[26];
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[9];
    ctx.f[20] = ctx.f[20] + ctx.f[6];
    ctx.f[22] = ctx.f[22] + ctx.f[9];
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[26];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[11];
    ctx.f[7] = ctx.f[7] - ctx.f[10];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[8] = ctx.f[8] - ctx.f[13];
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[26];
    ctx.f[7] = ctx.f[7] * ctx.f[26];
    ctx.f[8] = ctx.f[8] * ctx.f[26];
    ctx.f[21] = ctx.f[21] + ctx.f[4];
    ctx.f[20] = ctx.f[20] + ctx.f[3];
    ctx.f[22] = ctx.f[22] + ctx.f[1];
    ctx.f[17] = ctx.f[17] + ctx.f[17];
    ctx.f[21] = ctx.f[21] + ctx.f[5];
    ctx.f[20] = ctx.f[20] + ctx.f[7];
    ctx.f[22] = ctx.f[22] + ctx.f[8];
    ctx.f[16] = ctx.f[16] + ctx.f[16];
    ctx.f[12] = ctx.f[12] + ctx.f[12];
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = ctx.f[21] + ctx.f[17];
    ctx.f[20] = ctx.f[20] + ctx.f[16];
    ctx.f[22] = ctx.f[22] + ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8584));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    ctx.r[21] = ctx.r[21] + uint32_t(-1);
    ctx.f[2] = ctx.f[20] + ctx.f[30];
    ctx.f[0] = ctx.f[22] + ctx.f[1];
    ctx.f[1] = ctx.f[21] + ctx.f[31];
    ctx.f[20] = ctx.f[20] + ctx.f[27];
    ctx.f[21] = ctx.f[21] + ctx.f[28];
    ctx.f[22] = ctx.f[22] + ctx.f[29];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x0887ca24u; sub_0890c230(ctx); }
    ctx.r[4] = ctx.r[30] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[20]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[22]); ctx.r[31] = 0x0887ca38u; sub_0890c230(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8564));
    { bool _take = (ctx.r[21] != 0u); ctx.f[26] = ctx.f[26] + ctx.f[0]; if (_take) { goto L_0887c8a0; } }
    ctx.r[22] = ctx.r[22] + uint32_t(1);
    ctx.r[23] = ctx.r[23] + uint32_t(24);
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(40));
L_0887ca58:;
    ctx.r[2] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(44)); if (_take) { goto L_0887c694; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8556));
    ctx.r[16] = ctx.r[22] << 5;
    ctx.r[2] = ctx.r[22] << 3;
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[2] = ctx.r[4] + ctx.r[16];
    ctx.f[4] = ctx.f[23] * ctx.f[3];
    ctx.f[5] = ctx.f[24] * ctx.f[3];
    ctx.f[3] = ctx.f[25] * ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x0887cab8u; sub_0890c230(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8560));
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(44));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[5] = ctx.f[23] * ctx.f[3];
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.f[4] = ctx.f[24] * ctx.f[3];
    ctx.f[3] = ctx.f[25] * ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x0887cb00u; sub_0890c230(ctx); }
    { /* nop */ ctx.r[31] = 0x0887cb08u; sub_0890c474(ctx); }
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
    ctx.f[31] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(120));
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

void sub_0887cb68(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.f[1] = ctx.f[0];
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0887cba8; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.fcr31 = (ctx.f[1] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[12]; goto L_0887cba8; }
L_0887cba8:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.f[0] = ctx.f[1] / ctx.f[0];
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.f[12] = ctx.f[0];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[16] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] - ctx.r[3]; if (_take) { goto L_0887cc48; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(8588)); ctx.r[31] = 0x0887cbe4u; sub_08b3ff3c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = ctx.r[16] << 5;
    ctx.r[4] = ctx.r[16] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = ctx.r[3] + uint32_t(24);
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[6]);
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[4]);
    { g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[5]); goto L_0887cc6c; }
L_0887cc48:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = ctx.r[2] + uint32_t(-24);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]);
L_0887cc6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[13] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[2] = ctx.f[0]; if (_take) { goto L_0887ccac; } }
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.fcr31 = (ctx.f[2] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = ctx.f[13]; goto L_0887ccac; }
L_0887ccac:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8592));
    ctx.f[1] = ctx.f[2] / ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[12];
    g_mem->writef32(ctx.r[4] + uint32_t(100), ctx.f[0]);
    { int32_t t = int32_t(ctx.f[1]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { g_mem->writef32(ctx.r[4] + uint32_t(104), ctx.f[0]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[2]); sub_088c9e1c(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[2]); sub_088cb644(ctx); return; }
}

void sub_0887cd00(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(132));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(140));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(108));
    g_mem->write8(ctx.r[5] + uint32_t(29), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[5] + uint32_t(30), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[5] + uint32_t(32), 0u);
    { bool _take = (ctx.r[4] == 0u); g_mem->write8(ctx.r[5] + uint32_t(31), uint8_t(0u)); if (_take) { goto L_0887cd30; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[5] + uint32_t(28), uint8_t(ctx.r[2])); return; }
L_0887cd30:;
    { g_mem->write8(ctx.r[5] + uint32_t(28), uint8_t(0u)); return; }
}

void sub_0887cd38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887cd4cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21808);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887cd6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887cd80u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21808);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887cda0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xb11e0000u;
    ctx.r[17] = ctx.r[17] | 0xd737u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887cdc0u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0887cdccu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-25616);
    ctx.r[5] = 0u + uint32_t(40);
    ctx.r[7] = 0u + uint32_t(10);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0887cdf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(148);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887ce20u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0887ce38u; sub_0887c184(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887ce58(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0887ce78; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31452); if (_take) { goto L_0887ce94; } }
    { /* nop */ sub_0887cd38(ctx); return; }
L_0887ce78:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0887ce94; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31452); if (_take) { goto L_0887ce94; } }
    { /* nop */ sub_08b5bcdc(ctx); return; }
L_0887ce94:;
    { /* nop */ return; }
}

void sub_0887ce9c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0887ce58(ctx); return; }
}

void sub_0887cea8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0887ce58(ctx); return; }
}

void sub_0887ceb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.r[4] = ctx.r[4] + uint32_t(72);
    ctx.r[2] = ctx.r[3] + uint32_t(112);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(128);
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(112));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[4]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(124));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(128));
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(132));
    ctx.f[3] = u32_to_f32(ctx.r[2]);
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(140));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[4] = ctx.r[2] << 3;
    ctx.r[4] = ctx.r[3] - ctx.r[4];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[18] + uint32_t(72), ctx.f[2]);
    g_mem->write8(ctx.r[18] + uint32_t(29), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[18] + uint32_t(30), uint8_t(ctx.r[5]));
    g_mem->write32(ctx.r[18] + uint32_t(32), 0u);
    g_mem->write8(ctx.r[18] + uint32_t(31), uint8_t(0u));
    g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[2]);
    { g_mem->writef32(ctx.r[18] + uint32_t(36), ctx.f[0]); ctx.r[31] = 0x0887cf94u; sub_089209e8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(112));
    g_mem->write32(ctx.r[18] + uint32_t(44), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[18] + uint32_t(104), ctx.r[2]); if (_take) { goto L_0887d138; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_0887d2d8; }
L_0887cfb0:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.r[6] = ctx.r[4] + uint32_t(80);
    ctx.r[5] = ctx.r[2] + ctx.r[19];
    { bool _take = (int32_t(ctx.r[3]) >= 0); ctx.r[7] = ctx.r[4] + uint32_t(128); if (_take) { goto L_0887cfd8; } }
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(-2);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_0887cfd8:;
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.f[7] = g_mem->readf32(ctx.r[18] + uint32_t(36));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[5] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.r[16] = 0x288d0000u;
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[4];
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[6]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[5]);
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.r[17] = ctx.r[17] + ctx.r[19];
    { ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x0887d03cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[4] = 0x08c00000u;
    ctx.f[23] = g_mem->readf32(ctx.r[4] + uint32_t(8596));
    ctx.f[21] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[20])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(8600));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[20]); ctx.r[31] = 0x0887d090u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[20])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[21]); ctx.r[31] = 0x0887d0d4u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[20])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[19] = ctx.r[19] + uint32_t(24);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
L_0887d138:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[3] = ctx.r[22] + 0u;
    ctx.r[20] = 0u + uint32_t(101);
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = (ctx.r[3] & ~0x7ffffffeu) | ((0u & 0x3fffffffu) << 1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[22] = ctx.r[22] + uint32_t(1); if (_take) { goto L_0887cfb0; } }
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(29))))); goto L_0887d2e8; }
L_0887d15c:;
    ctx.f[1] = u32_to_f32(ctx.r[21]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(36));
    ctx.r[2] = ctx.r[3] + uint32_t(112);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(112));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(128);
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.r[4] = ctx.r[4] + ctx.r[20];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[16] = 0x288d0000u;
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.r[17] = ctx.r[17] + ctx.r[20];
    { ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x0887d1d8u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[4] = 0x08c00000u;
    ctx.f[23] = g_mem->readf32(ctx.r[4] + uint32_t(8596));
    ctx.f[21] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(8604));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[20]); ctx.r[31] = 0x0887d22cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[21]); ctx.r[31] = 0x0887d270u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[20] = ctx.r[20] + uint32_t(24);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40));
L_0887d2d8:;
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = 0u + uint32_t(101); if (_take) { goto L_0887d15c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(29)))));
L_0887d2e8:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + uint32_t(48); if (_take) { goto L_0887d354; } }
    ctx.r[2] = ctx.r[5] + uint32_t(24);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[5] = ctx.f[5] - ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[4]);
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[5]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(44));
    g_mem->writef32(ctx.r[18] + uint32_t(48), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(48), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]); goto L_0887d3ac; }
L_0887d354:;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(124));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(128));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = -ctx.f[0];
    ctx.r[3] = ctx.r[2] + uint32_t(112);
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[18] + uint32_t(48), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[5]);
L_0887d3ac:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(30)))));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(40)); if (_take) { goto L_0887d44c; } }
    ctx.r[2] = ctx.r[6] << 3;
    ctx.r[3] = ctx.r[6] << 5;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[5] + ctx.r[3];
    ctx.r[2] = ctx.r[3] + uint32_t(-24);
    ctx.r[4] = ctx.r[3] + uint32_t(-48);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[18] + uint32_t(60);
    ctx.f[5] = ctx.f[5] - ctx.f[0];
    ctx.f[4] = ctx.f[4] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(-24));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(-48));
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[5]);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[4]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(44));
    g_mem->writef32(ctx.r[18] + uint32_t(60), ctx.f[0]);
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = ctx.r[4] + uint32_t(-24);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(-24));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    g_mem->writef32(ctx.r[18] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[5]);
    { g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[4]); goto L_0887d4b8; }
L_0887d44c:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(124));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(128));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[3] = ctx.r[6] << 5;
    ctx.r[4] = ctx.r[2] + uint32_t(112);
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(112));
    ctx.f[3] = ctx.f[3] / ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[6] << 3;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[5] + ctx.r[3];
    ctx.r[2] = ctx.r[3] + uint32_t(-24);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(-24));
    ctx.r[2] = ctx.r[18] + uint32_t(48);
    ctx.f[4] = ctx.f[4] * ctx.f[3];
    ctx.f[6] = ctx.f[6] * ctx.f[3];
    ctx.f[5] = ctx.f[5] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
L_0887d4b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0887d4f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0887d50cu; sub_08b58178(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(28)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0887d9b8; } }
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(8608));
    ctx.r[2] = 0x08c00000u;
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(8612));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8616));
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; goto L_0887d5c8; }
L_0887d538:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.f[6] = ctx.f[20] * ctx.f[12];
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = ctx.f[7] * ctx.f[11];
    ctx.f[3] = ctx.f[9] * ctx.f[11];
    ctx.f[5] = ctx.f[8] * ctx.f[11];
    ctx.f[6] = ctx.f[6] * ctx.f[20];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[5]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[4] = ctx.r[2] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[10];
    ctx.f[1] = ctx.f[1] * ctx.f[10];
    ctx.f[2] = ctx.f[2] * ctx.f[10];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[4] = ctx.f[4] - ctx.f[1];
    ctx.f[5] = ctx.f[5] - ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[5]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[7]);
    ctx.r[5] = ctx.r[5] + uint32_t(24);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[8]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[9]);
L_0887d5c8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0887d538; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(8624));
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(8620));
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; goto L_0887d6cc; }
L_0887d5f4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(104));
    if (ctx.r[4] == ctx.r[2]) { ctx.f[9] = g_mem->readf32(ctx.r[16] + uint32_t(100)); goto L_0887d600; }
L_0887d600:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.f[13] = ctx.f[9] * ctx.f[15]; if (_take) { goto L_0887d610; } }
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(100));
L_0887d610:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.f[9] = ctx.f[9] + ctx.f[7];
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = ctx.r[2] + uint32_t(24);
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = ctx.f[11] - ctx.f[12];
    ctx.f[4] = ctx.f[4] - ctx.f[10];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[7] = ctx.f[7] * ctx.f[15];
    ctx.f[0] = ctx.f[6] * ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[8];
    ctx.f[1] = ctx.f[4] * ctx.f[4];
    ctx.r[5] = ctx.r[5] + uint32_t(24);
    ctx.f[2] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.f[9] = ctx.f[0] * ctx.f[9];
    ctx.f[5] = ctx.f[5] - ctx.f[0];
    ctx.f[5] = ctx.f[5] / ctx.f[9];
    ctx.f[0] = ctx.f[13] * ctx.f[5];
    ctx.f[7] = ctx.f[7] * ctx.f[5];
    ctx.f[1] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[6] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[7];
    ctx.f[8] = ctx.f[8] - ctx.f[1];
    ctx.f[10] = ctx.f[10] - ctx.f[2];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[7];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[8]);
    ctx.f[11] = ctx.f[11] + ctx.f[5];
    ctx.f[12] = ctx.f[12] - ctx.f[6];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[10]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[11]);
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[12]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
L_0887d6cc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.f[9] = ctx.f[14];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[7] = ctx.f[14]; if (_take) { goto L_0887d5f4; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(31)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(29))))); goto L_0887d790; }
    ctx.f[8] = u32_to_f32(0u);
    ctx.r[4] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(84); goto L_0887d77c; }
L_0887d704:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(84));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(88));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    ctx.f[0] = ctx.f[4] * ctx.f[6];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(96));
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[3] = ctx.f[0] - ctx.f[3];
    ctx.fcr31 = (ctx.f[3] < ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] + uint32_t(24); if (_take) { goto L_0887d77c; } }
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[6] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[4] - ctx.f[0];
    ctx.f[2] = ctx.f[7] - ctx.f[2];
    ctx.f[1] = ctx.f[5] - ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
L_0887d77c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0887d704; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(29)))));
L_0887d790:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + uint32_t(48); if (_take) { goto L_0887d81c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(124));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.r[3] = ctx.r[2] + uint32_t(112);
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(112));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[2]);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[3]); goto L_0887d878; }
L_0887d81c:;
    ctx.r[2] = ctx.r[6] + uint32_t(24);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[5] = ctx.f[5] - ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[4]);
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[5]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
L_0887d878:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(30)))));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[16] + uint32_t(60); if (_take) { goto L_0887d930; } }
    ctx.r[4] = ctx.r[16] + uint32_t(72);
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[3] = ctx.r[5] << 5;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.r[3] = ctx.r[6] + ctx.r[3];
    ctx.r[2] = ctx.r[3] + uint32_t(-24);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(-24), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(124));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[5] = ctx.r[2] + uint32_t(112);
    ctx.f[5] = ctx.f[5] / ctx.f[0];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(112));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = ctx.r[4] + uint32_t(-24);
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(-24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    ctx.f[6] = ctx.f[6] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[2]);
    { g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[1]); goto L_0887d9b8; }
L_0887d930:;
    ctx.r[3] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[5] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[3] = ctx.r[2] + uint32_t(-24);
    ctx.r[4] = ctx.r[2] + uint32_t(-48);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(-48));
    ctx.f[5] = ctx.f[5] - ctx.f[0];
    ctx.f[4] = ctx.f[4] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24));
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[5]);
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[4]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]);
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = ctx.r[4] + uint32_t(-24);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(-24));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[4]);
L_0887d9b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887d9cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(28))); if (_take) { goto L_0887daa4; } }
    ctx.r[2] = ctx.r[4] + uint32_t(72);
    ctx.r[4] = 0x00010000u;
    ctx.r[4] = ctx.r[4] | 0x1820u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_0887dabc; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(8628));
    ctx.r[2] = ctx.r[3] + uint32_t(128);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(72));
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    ctx.f[6] = ctx.f[6] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = ctx.f[5] * ctx.f[7];
    ctx.f[6] = ctx.f[6] * ctx.f[7];
    ctx.f[1] = ctx.f[1] * ctx.f[7];
    ctx.f[8] = g_mem->readf32(ctx.r[17] + uint32_t(128));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8632));
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[8] = ctx.f[8] * ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x0887da6cu; sub_08915540(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[6] = 0x08880000u;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-14840);
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + uint32_t(8);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0887dac0; } }
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[8] = ctx.r[8] + uint32_t(128); ctx.r[31] = 0x0887da9cu; sub_0889a254(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0887dac4; }
L_0887daa4:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = 0u + uint32_t(1); if (_take) { goto L_0887dabc; } }
    { /* nop */ ctx.r[31] = 0x0887dab4u; sub_0887c608(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0887dac4; }
L_0887dabc:;
    ctx.r[16] = 0u + 0u;
L_0887dac0:;
    ctx.r[2] = ctx.r[16] + 0u;
L_0887dac4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887dad8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(0)));
    g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(1)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(2))); if (_take) { goto L_0887db24; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0887db14; } }
    { g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(0u)); goto L_0887db5c; }
L_0887db14:;
    { /* nop */ ctx.r[31] = 0x0887db1cu; sub_0887c4a0(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_0887db38; }
L_0887db24:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0887db5c; } }
    { /* nop */ ctx.r[31] = 0x0887db34u; sub_0887c364(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_0887db38:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[17] + uint32_t(84);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(84), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    g_mem->writef32(ctx.r[17] + uint32_t(96), ctx.f[0]);
L_0887db5c:;
    ctx.r[2] = ctx.r[16] + uint32_t(20);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887db74(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(28)));
    ctx.r[6] = ctx.r[4] + uint32_t(84);
    ctx.r[7] = ctx.r[5] + uint32_t(4);
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[5] + uint32_t(20);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(29)));
    g_mem->write8(ctx.r[5] + uint32_t(1), uint8_t(ctx.r[3]));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(30)));
    g_mem->write8(ctx.r[5] + uint32_t(2), uint8_t(ctx.r[3]));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    { g_mem->writef32(ctx.r[5] + uint32_t(16), ctx.f[0]); return; }
}

void sub_0887dbbc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(20); return; }
}

void sub_0887dbc4(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[4] = ctx.r[4] + uint32_t(4); sub_088a73cc(ctx); return; }
}

void sub_0887dbd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887dbf4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21680);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8636));
    g_mem->write32(ctx.r[16] + uint32_t(180), ctx.r[17]);
    g_mem->writef32(ctx.r[16] + uint32_t(176), ctx.f[0]);
    { bool _take = (ctx.r[18] == 0u); g_mem->write16(ctx.r[16] + uint32_t(162), uint16_t(0u)); if (_take) { goto L_0887dccc; } }
    ctx.r[2] = ctx.r[18] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[18] + uint32_t(128); if (_take) { goto L_0887dc8c; } }
L_0887dc34:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887dc34; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_0887dcec; }
L_0887dc8c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887dc8c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_0887dcec; }
L_0887dccc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(136);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0887dcec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887dd04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887dd28u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21680);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8640));
    g_mem->write32(ctx.r[16] + uint32_t(180), ctx.r[17]);
    g_mem->writef32(ctx.r[16] + uint32_t(176), ctx.f[0]);
    { bool _take = (ctx.r[18] == 0u); g_mem->write16(ctx.r[16] + uint32_t(162), uint16_t(0u)); if (_take) { goto L_0887de00; } }
    ctx.r[2] = ctx.r[18] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[18] + uint32_t(128); if (_take) { goto L_0887ddc0; } }
L_0887dd68:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887dd68; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_0887de20; }
L_0887ddc0:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887ddc0; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_0887de20; }
L_0887de00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(136);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0887de20:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887de38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887de64u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-25376);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(30);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0887dea0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(180));
    g_mem->write16(ctx.r[16] + uint32_t(160), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(164), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(172), 0u); if (_take) { goto L_0887ded8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write16(ctx.r[16] + uint32_t(162), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(180), ctx.r[2]);
L_0887ded8:;
    { /* nop */ ctx.r[31] = 0x0887dee0u; sub_0891e03c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(188), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(104); ctx.r[31] = 0x0887deecu; sub_08920a10(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(108));
    g_mem->write32(ctx.r[16] + uint32_t(184), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(64);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(8);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(76));
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(96));
    g_mem->writef32(ctx.r[2] + uint32_t(28), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    g_mem->writef32(ctx.r[2] + uint32_t(32), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(88));
    g_mem->writef32(ctx.r[2] + uint32_t(36), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(84));
    g_mem->writef32(ctx.r[2] + uint32_t(40), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    g_mem->writef32(ctx.r[2] + uint32_t(44), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(104));
    g_mem->writef32(ctx.r[2] + uint32_t(48), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(116));
    g_mem->writef32(ctx.r[2] + uint32_t(52), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(120));
    g_mem->write32(ctx.r[3] + uint32_t(56), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
    g_mem->write32(ctx.r[3] + uint32_t(60), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(128));
    g_mem->write32(ctx.r[3] + uint32_t(64), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
    g_mem->write32(ctx.r[3] + uint32_t(68), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    g_mem->write32(ctx.r[3] + uint32_t(72), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    g_mem->write32(ctx.r[3] + uint32_t(76), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(140));
    g_mem->write32(ctx.r[3] + uint32_t(80), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(148));
    g_mem->writef32(ctx.r[2] + uint32_t(84), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(144));
    g_mem->writef32(ctx.r[2] + uint32_t(88), ctx.f[0]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8644));
    g_mem->writef32(ctx.r[3] + uint32_t(92), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(156));
    g_mem->writef32(ctx.r[2] + uint32_t(96), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(152));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    g_mem->write32(ctx.r[2] + uint32_t(100), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887e038(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(188)); ctx.r[31] = 0x0887e050u; sub_0891e07c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(168), 0u); if (_take) { goto L_0887e070; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(160), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(172), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(164), 0u); goto L_0887e074; }
L_0887e070:;
    g_mem->write16(ctx.r[16] + uint32_t(160), uint16_t(0u));
L_0887e074:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887e084(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887e098u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21584);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887e0b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887e0ccu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21584);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887e0ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xa1ec0000u;
    ctx.r[17] = ctx.r[17] | 0xc595u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887e10cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0887e118u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-25376);
    ctx.r[5] = 0u + uint32_t(136);
    ctx.r[7] = 0u + uint32_t(30);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0887e140(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(192);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887e16cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0887e184u; sub_0887dd04(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887e1a4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0887e1c4; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31524); if (_take) { goto L_0887e1e0; } }
    { /* nop */ sub_0887e084(ctx); return; }
L_0887e1c4:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0887e1e0; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31524); if (_take) { goto L_0887e1e0; } }
    { /* nop */ sub_08b5bda8(ctx); return; }
L_0887e1e0:;
    { /* nop */ return; }
}

void sub_0887e1e8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0887e1a4(ctx); return; }
}

void sub_0887e1f4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0887e1a4(ctx); return; }
}

void sub_0887e200(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    { g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]); ctx.r[31] = 0x0887e230u; sub_08b58178(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(160)))));
    { bool _take = (ctx.r[2] == 0u); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_0887e444; } }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(172));
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[19] + uint32_t(172), ctx.f[0]); if (_take) { goto L_0887e40c; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(164));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(56));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36)); goto L_0887e410; }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(162)))));
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[19] + uint32_t(172), ctx.f[0]); if (_take) { goto L_0887e288; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(180));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(176));
    { ctx.r[3] = ctx.r[2] + uint32_t(176); goto L_0887e294; }
L_0887e288:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(112));
    ctx.r[3] = ctx.r[2] + uint32_t(112);
L_0887e294:;
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[16] = 0x288d0000u;
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    ctx.r[17] = 0u + uint32_t(101);
    ctx.r[18] = ctx.r[29] + uint32_t(4);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    { ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(4)); ctx.r[31] = 0x0887e2c0u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(8648));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(44));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[20]); ctx.r[31] = 0x0887e310u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(48));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[21]); ctx.r[31] = 0x0887e358u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(52));
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[20]); ctx.r[31] = 0x0887e3a4u; sub_0891b584(ctx); }
    ctx.r[4] = 0u + uint32_t(208);
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(12)); ctx.r[31] = 0x0887e3b0u; sub_08920a10(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(184));
    ctx.r[8] = g_mem->read32(ctx.r[19] + uint32_t(180));
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(176));
    ctx.r[9] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(162)))));
    ctx.r[16] = ctx.r[16] + uint32_t(80);
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x0887e3d8u; sub_0885e1c0(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[17]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(188)); ctx.r[31] = 0x0887e3f4u; sub_0891e188(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(164));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(168));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[19] + uint32_t(164), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(168), ctx.r[3]);
L_0887e40c:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36));
L_0887e410:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0887e444; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0887e428u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0887e444; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(36));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0887e440u; sub_088cbbc0(ctx); }
    g_mem->write16(ctx.r[19] + uint32_t(160), uint16_t(0u));
L_0887e444:;
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(188)); ctx.r[31] = 0x0887e44cu; sub_0891e02c(ctx); }
    { ctx.r[17] = ctx.r[2] + uint32_t(-1); goto L_0887e494; }
L_0887e454:;
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(188)); ctx.r[31] = 0x0887e45cu; sub_0891dff4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887e468u; sub_0885cb1c(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_0887e494; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(188)); ctx.r[31] = 0x0887e488u; sub_0891e2e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(168));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[19] + uint32_t(168), ctx.r[2]);
L_0887e494:;
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_0887e454; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0887e4c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(188)); ctx.r[31] = 0x0887e4e4u; sub_0891e02c(ctx); }
    { ctx.r[17] = ctx.r[2] + uint32_t(-1); goto L_0887e52c; }
L_0887e4ec:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(188)); ctx.r[31] = 0x0887e4f4u; sub_0891dff4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887e500u; sub_0885ccf8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(188)); ctx.r[31] = 0x0887e520u; sub_0891e2e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[18] + uint32_t(168), ctx.r[2]);
L_0887e52c:;
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_0887e4ec; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887e54c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21680);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (int32_t(ctx.r[3]) <= 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0887e588; } }
    { /* nop */ ctx.r[31] = 0x0887e578u; sub_08b5bd60(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0887e588; } }
    { /* nop */ ctx.r[31] = 0x0887e588u; sub_0887e4c4(ctx); }
L_0887e588:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887e5a0; } }
    { /* nop */ ctx.r[31] = 0x0887e59cu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
L_0887e5a0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887e5b4; } }
    { /* nop */ ctx.r[31] = 0x0887e5b4u; sub_0891e0c4(ctx); }
L_0887e5b4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887e5bcu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0887e5d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21680);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (int32_t(ctx.r[3]) <= 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0887e60c; } }
    { /* nop */ ctx.r[31] = 0x0887e5fcu; sub_08b5bd60(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0887e60c; } }
    { /* nop */ ctx.r[31] = 0x0887e60cu; sub_0887e4c4(ctx); }
L_0887e60c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887e624; } }
    { /* nop */ ctx.r[31] = 0x0887e620u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
L_0887e624:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887e638; } }
    { /* nop */ ctx.r[31] = 0x0887e638u; sub_0891e0c4(ctx); }
L_0887e638:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_0887e64c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21680);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (int32_t(ctx.r[3]) <= 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0887e688; } }
    { /* nop */ ctx.r[31] = 0x0887e678u; sub_08b5bd60(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0887e688; } }
    { /* nop */ ctx.r[31] = 0x0887e688u; sub_0887e4c4(ctx); }
L_0887e688:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887e6a0; } }
    { /* nop */ ctx.r[31] = 0x0887e69cu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
L_0887e6a0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887e6b4; } }
    { /* nop */ ctx.r[31] = 0x0887e6b4u; sub_0891e0c4(ctx); }
L_0887e6b4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_0887e6c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0887e6f4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(160), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(172), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(164), 0u); goto L_0887e724; }
L_0887e6f4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    if (ctx.r[5] == ctx.r[2]) { g_mem->write16(ctx.r[16] + uint32_t(160), uint16_t(0u)); goto L_0887e724; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0887e728; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_0887e72c; }
    { /* nop */ ctx.r[31] = 0x0887e720u; sub_0887e4c4(ctx); }
    g_mem->write16(ctx.r[16] + uint32_t(160), uint16_t(0u));
L_0887e724:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0887e728:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0887e72c:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887e734(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write16(ctx.r[4] + uint32_t(160), uint16_t(ctx.r[3])); return; }
}

void sub_0887e744(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(160)))));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_0887e754(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_0887e75c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887e778u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21480);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + uint32_t(68);
    g_mem->write8(ctx.r[16] + uint32_t(26), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[17] == 0u); g_mem->write8(ctx.r[16] + uint32_t(25), uint8_t(0u)); if (_take) { goto L_0887e868; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(112); if (_take) { goto L_0887e810; } }
L_0887e7b0:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887e7b0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_0887e850; }
L_0887e810:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887e810; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_0887e850:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887e868:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(124);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0887e884(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887e8a0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21480);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + uint32_t(68);
    g_mem->write8(ctx.r[16] + uint32_t(26), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[17] == 0u); g_mem->write8(ctx.r[16] + uint32_t(25), uint8_t(0u)); if (_take) { goto L_0887e990; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(112); if (_take) { goto L_0887e938; } }
L_0887e8d8:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887e8d8; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_0887e978; }
L_0887e938:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887e938; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_0887e978:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887e990:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(124);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0887e9ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887e9d8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(68);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-24656);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(25);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0887ea14(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(72));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76)); goto L_0887ea2c; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
L_0887ea2c:;
    if (ctx.r[5] == ctx.r[2]) { g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(0u)); goto L_0887ea34; }
L_0887ea34:;
    { /* nop */ return; }
}

void sub_0887ea3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = (ctx.r[5] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_0887ea6c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(172));
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(164)); goto L_0887ea70; }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x0887ea64u; sub_088cbbc0(ctx); }
    { ctx.r[2] = 0u + 0u; goto L_0887ea7c; }
L_0887ea6c:;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(164));
L_0887ea70:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x0887ea78u; sub_088cbbc0(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_0887ea7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887ea88(PspCpuContext& ctx) {
L_0887ea88:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x0887eab4u; sub_088c97a0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0887eaf0; } }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(176)); goto L_0887ead8; }
L_0887eac4:;
    { /* nop */ ctx.r[31] = 0x0887eaccu; goto L_0887ea88; }
L_0887eacc:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0887eaf0; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_0887ead8:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_0887eac4; } }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0887eaf0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x0887eaccu: goto L_0887eacc; default: return; } }
}

void sub_0887eb04(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_0887ea88(ctx); return; }
}

void sub_0887eb10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); goto L_0887eb48; }
L_0887eb34:;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x0887eb3cu; sub_0887eb04(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(28)); ctx.r[31] = 0x0887eb48u; sub_088aac38(ctx); }
L_0887eb48:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0887eb34; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887eb80(PspCpuContext& ctx) {
    ctx.r[2] = 0x37fb0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xdd34u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_0887eba4; } }
    { /* nop */ ctx.r[31] = 0x0887eb9cu; sub_08b581d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0887eba8; } }
L_0887eba4:;
    ctx.r[3] = 0u + uint32_t(1);
L_0887eba8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887ebb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31664));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887ebe0; } }
    { /* nop */ ctx.r[31] = 0x0887ebdcu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(31664), 0u);
L_0887ebe0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887ebf0(PspCpuContext& ctx) {
    ctx.r[4] = 0x37fb0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0xdd34u; ctx.r[31] = 0x0887ec08u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0887ec20; } }
    { /* nop */ ctx.r[31] = 0x0887ec1cu; sub_08b5509c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(52), ctx.r[2]);
L_0887ec20:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887ec30(PspCpuContext& ctx) {
    ctx.r[4] = 0x37fb0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0xdd34u; ctx.r[31] = 0x0887ec48u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0887ec60; } }
    { /* nop */ ctx.r[31] = 0x0887ec5cu; sub_08b5509c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[2]);
L_0887ec60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887ec70(PspCpuContext& ctx) {
    ctx.r[4] = 0x37fb0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0xdd34u; ctx.r[31] = 0x0887ec88u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0887eca0; } }
    { /* nop */ ctx.r[31] = 0x0887ec9cu; sub_08b5509c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
L_0887eca0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887ecb0(PspCpuContext& ctx) {
    ctx.r[4] = 0x37fb0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0xdd34u; ctx.r[31] = 0x0887ecc8u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0887ece0; } }
    { /* nop */ ctx.r[31] = 0x0887ecdcu; sub_08b5509c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[2]);
L_0887ece0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887ecf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887ed04u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21384);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887ed24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887ed38u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21384);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887ed58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x37fb0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887ed74u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xdd34u; ctx.r[31] = 0x0887ed80u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xdd34u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-24656);
    ctx.r[5] = 0u + uint32_t(124);
    ctx.r[7] = 0u + uint32_t(25);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0887eda8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(192);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887edd4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0887edecu; sub_0887e884(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887ee0c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0887ee2c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31596); if (_take) { goto L_0887ee48; } }
    { /* nop */ sub_0887ecf0(ctx); return; }
L_0887ee2c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0887ee48; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31596); if (_take) { goto L_0887ee48; } }
    { /* nop */ sub_08b5be44(ctx); return; }
L_0887ee48:;
    { /* nop */ return; }
}

void sub_0887ee50(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0887ee0c(ctx); return; }
}

void sub_0887ee5c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0887ee0c(ctx); return; }
}

void sub_0887ee68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_0887eec8; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_0887eea8; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0887efd8; } }
    { ctx.r[17] = 0u + 0u; goto L_0887eed0; }
L_0887eea8:;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_0887eec0; } }
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[17] = 0u + 0u; if (_take) { goto L_0887efb4; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0887efd8; }
L_0887eec0:;
    { ctx.r[17] = 0u + 0u; goto L_0887ef70; }
L_0887eec8:;
    { ctx.r[17] = 0u + 0u; goto L_0887ef2c; }
L_0887eed0:;
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188)); goto L_0887eef8; }
L_0887eed8:;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x0887eee0u; sub_0887eb04(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887eef4; } }
    { /* nop */ ctx.r[31] = 0x0887eef4u; sub_088aab90(ctx); }
L_0887eef4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
L_0887eef8:;
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0887eed8; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0887efd8; }
L_0887ef1c:;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x0887ef24u; sub_0887eb04(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(28)); ctx.r[31] = 0x0887ef2cu; sub_088aab90(ctx); }
L_0887ef2c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0887ef1c; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0887efd8; }
L_0887ef54:;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x0887ef5cu; sub_0887eb04(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887ef70; } }
    { /* nop */ ctx.r[31] = 0x0887ef70u; sub_088aab90(ctx); }
L_0887ef70:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0887ef54; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0887efd8; }
L_0887ef98:;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x0887efa0u; sub_0887eb04(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887efb4; } }
    { /* nop */ ctx.r[31] = 0x0887efb4u; sub_088aab90(ctx); }
L_0887efb4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0887ef98; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0887efd8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887efe8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68));
    { g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(ctx.r[2])); goto L_0887f070; }
L_0887f00c:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0887f020u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0887f034u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0x1a6b0000u;
    ctx.r[3] = ctx.r[3] | 0x0f5du;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0887f070; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0887f05cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(40));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] | 0x0080u;
    { g_mem->write32(ctx.r[2] + uint32_t(40), ctx.r[3]); ctx.r[31] = 0x0887f070u; sub_08b56624(ctx); }
L_0887f070:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0887f084u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_0887f00c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(140);
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    { g_mem->write8(ctx.r[17] + uint32_t(26), uint8_t(ctx.r[2])); ctx.r[31] = 0x0887f0a8u; sub_0891a7c8(ctx); }
    ctx.r[16] = ctx.r[17] + uint32_t(28);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x0887f0c0u; sub_08919d98(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887f0c8u; sub_0891b584(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = ctx.r[17] + uint32_t(128);
    ctx.r[6] = ctx.r[17] + uint32_t(40);
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x0887f0dcu; sub_08919cc8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(112));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(116));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(120));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
    g_mem->write32(ctx.r[17] + uint32_t(52), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(64), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(56), ctx.r[4]);
    g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_0887f110(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887f124u; sub_08b58178(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0887f12cu; sub_088c9a4c(ctx); }
    ctx.r[6] = ctx.r[16] + uint32_t(40);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(128); if (_take) { goto L_0887f150; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(80);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08919cc8(ctx); return; }
L_0887f150:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887f160(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31664));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0887f230; } }
    { /* nop */ ctx.r[31] = 0x0887f184u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(31664), ctx.r[2]); ctx.r[31] = 0x0887f190u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31664));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08880000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-23988);
    ctx.r[6] = ctx.r[6] + uint32_t(-23976);
    ctx.r[8] = ctx.r[8] + uint32_t(-5136);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0887f1b8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31664));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08880000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-23956);
    ctx.r[6] = ctx.r[6] + uint32_t(-23948);
    ctx.r[8] = ctx.r[8] + uint32_t(-5072);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0887f1e0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31664));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08880000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-23928);
    ctx.r[6] = ctx.r[6] + uint32_t(-23916);
    ctx.r[8] = ctx.r[8] + uint32_t(-5008);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0887f208u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(31664));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08880000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-23896);
    ctx.r[6] = ctx.r[6] + uint32_t(-23884);
    ctx.r[8] = ctx.r[8] + uint32_t(-4944);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0887f230u; sub_0892c680(ctx); }
L_0887f230:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(31664));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887f244(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0887f2a8; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_0887f288; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0887f3c8; } }
    { ctx.r[16] = 0u + 0u; goto L_0887f2b0; }
L_0887f288:;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_0887f2a0; } }
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[16] = 0u + 0u; if (_take) { goto L_0887f3a4; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_0887f3c8; }
L_0887f2a0:;
    { ctx.r[16] = 0u + 0u; goto L_0887f360; }
L_0887f2a8:;
    { ctx.r[18] = 0u + 0u; goto L_0887f31c; }
L_0887f2b0:;
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188)); goto L_0887f2d8; }
L_0887f2b8:;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x0887f2c0u; sub_0887eb04(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887f2d4; } }
    { /* nop */ ctx.r[31] = 0x0887f2d4u; sub_088ab158(ctx); }
L_0887f2d4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
L_0887f2d8:;
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0887f2b8; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_0887f3c8; }
L_0887f2fc:;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x0887f304u; sub_0887eb04(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887f310u; sub_088ab158(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887f31cu; sub_088aac68(ctx); }
L_0887f31c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.r[3] = ctx.r[18] << 2;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0887f2fc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_0887f3c8; }
L_0887f344:;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x0887f34cu; sub_0887eb04(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887f360; } }
    { /* nop */ ctx.r[31] = 0x0887f360u; sub_088ab158(ctx); }
L_0887f360:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0887f344; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_0887f3c8; }
L_0887f388:;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x0887f390u; sub_0887eb04(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887f3a4; } }
    { /* nop */ ctx.r[31] = 0x0887f3a4u; sub_088ab158(ctx); }
L_0887f3a4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0887f388; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0887f3c8:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887f3dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(25)))));
    { bool _take = (ctx.r[5] == ctx.r[4]); ctx.r[18] = ctx.r[5] + 0u; if (_take) { goto L_0887f528; } }
    ctx.r[2] = (ctx.r[5] < uint32_t(5)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(25), uint8_t(ctx.r[18])); goto L_0887f528; }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(-20692);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0887f42cu: goto L_0887f42c; case 0x0887f438u: goto L_0887f438; case 0x0887f44cu: goto L_0887f44c; case 0x0887f46cu: goto L_0887f46c; case 0x0887f4a4u: goto L_0887f4a4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0887f42c:;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887f438u; sub_0887ee68(ctx); }
L_0887f438:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[18] & 0xFFu))); ctx.r[31] = 0x0887f444u; sub_0887f244(ctx); }
    { g_mem->write8(ctx.r[16] + uint32_t(25), uint8_t(ctx.r[18])); goto L_0887f528; }
L_0887f44c:;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887f458u; sub_0887ee68(ctx); }
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[18] & 0xFFu)));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887f464u; sub_0887f244(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(80)); goto L_0887f488; }
L_0887f46c:;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887f478u; sub_0887ee68(ctx); }
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[18] & 0xFFu)));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887f484u; sub_0887f244(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(84));
L_0887f488:;
    if (ctx.r[5] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(25), uint8_t(ctx.r[18])); goto L_0887f528; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0887f49cu; sub_088cbbc0(ctx); }
    { g_mem->write8(ctx.r[16] + uint32_t(25), uint8_t(ctx.r[18])); goto L_0887f528; }
L_0887f4a4:;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887f4b0u; sub_0887ee68(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(88));
    if (ctx.r[5] == 0u) { ctx.r[19] = 0u + 0u; goto L_0887f510; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0887f4c8u; sub_088cbbc0(ctx); }
    { ctx.r[19] = 0u + 0u; goto L_0887f510; }
L_0887f4d0:;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887f4e0u; sub_0887eb04(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8652));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0887f4f4u; sub_088aac68(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_0887f504; } }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(68));
L_0887f504:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[19] = ctx.r[19] + uint32_t(1); ctx.r[31] = 0x0887f510u; sub_088ab0bc(ctx); }
L_0887f510:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[19] << 2; if (_take) { goto L_0887f4d0; } }
    g_mem->write8(ctx.r[16] + uint32_t(25), uint8_t(ctx.r[18]));
L_0887f528:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887f544(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(188));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x0887f558u; sub_0887eb04(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_0887f56c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
L_0887f56c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887f578(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(0)));
    ctx.r[3] = ctx.r[5] + uint32_t(4);
    ctx.r[6] = ctx.r[4] + uint32_t(28);
    g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(ctx.r[2]));
    ctx.r[7] = ctx.r[5] + uint32_t(16);
    ctx.r[2] = ctx.r[5] + uint32_t(28);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = ctx.r[4] + uint32_t(40);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]); return; }
}

void sub_0887f5c8(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(24)));
    ctx.r[3] = ctx.r[4] + uint32_t(28);
    ctx.r[6] = ctx.r[5] + uint32_t(4);
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[7] = ctx.r[4] + uint32_t(40);
    ctx.r[2] = ctx.r[5] + uint32_t(28);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]); return; }
}

void sub_0887f618(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68));
    { g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(ctx.r[2])); return; }
}

void sub_0887f624(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(28); return; }
}

void sub_0887f62c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0887f648u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21256);
    ctx.r[7] = ctx.r[17] + uint32_t(40);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0887f6ac; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887f6ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0887f6c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0887f6dcu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21256);
    ctx.r[7] = ctx.r[17] + uint32_t(40);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0887f740; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887f740:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0887f754(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887f780u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(40);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-24056);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0887f7bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(36), 0u); if (_take) { goto L_0887f7f4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x0887f7f0u; sub_088c97a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
L_0887f7f4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0887f80c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0887f808u; sub_088c97a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
L_0887f80c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0887f824; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0887f820u; sub_088c97a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
L_0887f824:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0887f83c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0887f838u; sub_088c97a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
L_0887f83c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887f84c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0887f854(PspCpuContext& ctx) {
    { /* nop */ sub_08b58178(ctx); return; }
}

void sub_0887f85c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887f870u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21160);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887f890(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887f8a4u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21160);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887f8c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x8b5b0000u;
    ctx.r[17] = ctx.r[17] | 0x322du;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887f8e4u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0887f8f0u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-24056);
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0887f918(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(56);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887f944u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0887f95cu; sub_0887f6c0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887f97c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0887f99c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31672); if (_take) { goto L_0887f9b8; } }
    { /* nop */ sub_0887f85c(ctx); return; }
L_0887f99c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0887f9b8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31672); if (_take) { goto L_0887f9b8; } }
    { /* nop */ sub_08b5bed8(ctx); return; }
L_0887f9b8:;
    { /* nop */ return; }
}

void sub_0887f9c0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0887f97c(ctx); return; }
}

void sub_0887f9cc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0887f97c(ctx); return; }
}

void sub_0887f9d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(36), 0u); if (_take) { goto L_0887fa18; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x0887fa14u; sub_088c97a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
L_0887fa18:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0887fa30; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0887fa2cu; sub_088c97a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
L_0887fa30:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0887fa48; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0887fa44u; sub_088c97a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
L_0887fa48:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0887fa60; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0887fa5cu; sub_088c97a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
L_0887fa60:;
    ctx.r[2] = ctx.r[17] + uint32_t(4);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887fa78(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[5] + uint32_t(4); return; }
}

void sub_0887fa80(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_0887fa88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(36), 0u); if (_take) { goto L_0887fac0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x0887fabcu; sub_088c97a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
L_0887fac0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0887fad8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0887fad4u; sub_088c97a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
L_0887fad8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0887faf0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0887faecu; sub_088c97a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
L_0887faf0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0887fb08; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0887fb04u; sub_088c97a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
L_0887fb08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887fb18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_0887fb4c; } }
    { /* nop */ ctx.r[31] = 0x0887fb2cu; sub_08929b30(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887fb4c; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(5);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + 0u; goto L_0887fb50; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0887fb50; }
L_0887fb4c:;
    ctx.r[2] = 0u + 0u;
L_0887fb50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887fb5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0887fb78u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21056);
    ctx.r[8] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[8] + 0u; if (_take) { goto L_0887fbf4; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887fbf4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0887fc08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0887fc24u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21056);
    ctx.r[8] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[8] + 0u; if (_take) { goto L_0887fca0; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[8] + uint32_t(16), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887fca0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21056);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0887fcc4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21056);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0887fcd4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-21056);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0887fcf4u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0887fd08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887fd34u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-23960);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0887fd70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887fd84u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20960);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887fda4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887fdb8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20960);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0887fdd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xd5da0000u;
    ctx.r[17] = ctx.r[17] | 0xb379u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887fdf8u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0887fe04u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-23960);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[7] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0887fe2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887fe58u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0887fe70u; sub_0887fc08(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887fe90(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0887feb0; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31744); if (_take) { goto L_0887fecc; } }
    { /* nop */ sub_0887fd70(ctx); return; }
L_0887feb0:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0887fecc; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31744); if (_take) { goto L_0887fecc; } }
    { /* nop */ sub_08b5bf30(ctx); return; }
L_0887fecc:;
    { /* nop */ return; }
}

void sub_0887fed4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0887fe90(ctx); return; }
}

void sub_0887fee0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0887fe90(ctx); return; }
}

void sub_0887feec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0887ff48; } }
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { ctx.r[16] = ctx.r[16] + uint32_t(128); ctx.r[31] = 0x0887ff18u; sub_0887fb18(ctx); }
    ctx.r[9] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[9] = (0u < ctx.r[9]) ? 1u : 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088437ac(ctx); return; }
L_0887ff48:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0887ff6c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(128);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088432f4(ctx); return; }
L_0887ff6c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887ff7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0887ff98u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20840);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(24); if (_take) { goto L_0887ffc8; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]); goto L_0887ffd0; }
L_0887ffc8:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
L_0887ffd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887ffe4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08880000u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20840);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(24); if (_take) { goto L_08880030; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]); goto L_08880038; }
L_08880030:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
L_08880038:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0888004c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08880078u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-23816);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088800b4(PspCpuContext& ctx) {
    { /* nop */ sub_088c7a50(ctx); return; }
}

void sub_088800bc(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; sub_088cbbc0(ctx); return; }
}

void sub_088800cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088800e0u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20736);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08880100(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08880114u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20736);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08880134(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xf1e40000u;
    ctx.r[17] = ctx.r[17] | 0x6891u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08880154u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08880160u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-23816);
    ctx.r[5] = 0u + uint32_t(8);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08880188(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088801b4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088801ccu; sub_0887ffe4(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088801ec(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0888020c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31816); if (_take) { goto L_08880228; } }
    { /* nop */ sub_088800cc(ctx); return; }
L_0888020c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08880228; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(31816); if (_take) { goto L_08880228; } }
    { /* nop */ sub_08b5bf90(ctx); return; }
L_08880228:;
    { /* nop */ return; }
}

void sub_08880230(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088801ec(ctx); return; }
}

void sub_0888023c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088801ec(ctx); return; }
}

void sub_08880248(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_088802cc; } }
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(1336));
    { bool _take = (ctx.r[16] != 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_088802b4; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_088802d0; }
L_08880280:;
    { /* nop */ ctx.r[31] = 0x08880288u; sub_08b54f58(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[3] = ctx.r[18] << 2;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088802b0u; sub_088d778c(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_088802b4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08880280; } }
    g_mem->write32(ctx.r[17] + uint32_t(1336), 0u);
L_088802cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_088802d0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088802e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_088803e0; } }
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(1336));
    { bool _take = (ctx.r[16] == ctx.r[4]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088803e4; } }
    { bool _take = (ctx.r[16] != 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_08880360; } }
    { /* nop */ goto L_08880378; }
L_0888032c:;
    { /* nop */ ctx.r[31] = 0x08880334u; sub_08b54f58(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[3] = ctx.r[18] << 2;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0888035cu; sub_088d778c(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_08880360:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0888032c; } }
    g_mem->write32(ctx.r[19] + uint32_t(1336), 0u);
L_08880378:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08880380u; sub_08b5bf74(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_088803c8; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_088803e4; }
L_08880390:;
    { /* nop */ ctx.r[31] = 0x08880398u; sub_08b54f58(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = ctx.r[16] << 2;
    ctx.r[8] = 0x08880000u;
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[8] = ctx.r[8] + uint32_t(188);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    { ctx.r[9] = ctx.r[17] + 0u; ctx.r[31] = 0x088803c4u; sub_088d778c(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_088803c8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08880390; } }
    g_mem->write32(ctx.r[19] + uint32_t(1336), ctx.r[17]);
L_088803e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_088803e4:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088803fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08880418u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20616);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088804c4; } }
    ctx.r[2] = ctx.r[16] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[16] + uint32_t(32); if (_take) { goto L_0888048c; } }
L_08880444:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08880444; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088804bc; }
L_0888048c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0888048c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088804bc:;
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]); goto L_088804d0; }
L_088804c4:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(36); ctx.r[31] = 0x088804d0u; sub_08b47578(ctx); }
L_088804d0:;
    g_mem->write32(ctx.r[17] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(40), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088804ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08880508u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20616);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(48); if (_take) { goto L_088805b4; } }
    ctx.r[2] = ctx.r[16] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[16] + uint32_t(32); if (_take) { goto L_0888057c; } }
L_08880534:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08880534; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088805ac; }
L_0888057c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0888057c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088805ac:;
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]); goto L_088805c0; }
L_088805b4:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(36); ctx.r[31] = 0x088805c0u; sub_08b47578(ctx); }
L_088805c0:;
    g_mem->write32(ctx.r[17] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(40), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088805dc(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(31884));
    if (ctx.r[2] != ctx.r[4]) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44)); goto L_088805f8; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    g_mem->write32(ctx.r[3] + uint32_t(31884), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44));
L_088805f8:;
    if (ctx.r[3] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40)); goto L_0888060c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
L_0888060c:;
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(40), 0u); goto L_08880620; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    g_mem->write32(ctx.r[3] + uint32_t(44), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
L_08880620:;
    { g_mem->write32(ctx.r[4] + uint32_t(44), 0u); return; }
}

void sub_08880628(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20616);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08880648u; sub_088805dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_0888065c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20616);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0888067cu; sub_088805dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_08880690(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20616);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088806b0u; sub_088805dc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088806b8u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088806cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088806e0u; sub_088805dc(ctx); }
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(31884));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[3] + uint32_t(31884), ctx.r[16]); goto L_08880700; }
    g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(31884));
    g_mem->write32(ctx.r[2] + uint32_t(40), ctx.r[16]);
    g_mem->write32(ctx.r[3] + uint32_t(31884), ctx.r[16]);
L_08880700:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08880710(PspCpuContext& ctx) {
    { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44)); goto L_08880724; }
L_08880718:;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0888072c; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(44));
L_08880724:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24)); goto L_08880718; }
L_0888072c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08880734(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08880760u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-23768);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(7);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08b531a8(PspCpuContext& ctx) {
    ctx.r[3] = 0x38e30000u;
    ctx.r[2] = ctx.r[7] + uint32_t(8);
    ctx.r[3] = ctx.r[3] | 0x8e39u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 1);
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { bool _take = (ctx.r[4] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_08b5321c; } }
    ctx.r[4] = 0u + uint32_t(1);
L_08b5320c:;
    ctx.r[4] = ctx.r[4] << 1;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08b5320c; } }
L_08b5321c:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b53224u; sub_08b53f5c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[16]);
    ctx.r[3] = (int32_t(ctx.r[19]) < 10) ? 1u : 0u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[21] + uint32_t(10);
    ctx.r[17] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08b53278; } }
    { ctx.r[16] = ctx.r[21] + uint32_t(9); goto L_08b53250; }
L_08b5324c:;
    ctx.r[16] = ctx.r[2] + 0u;
L_08b53250:;
    ctx.r[7] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + uint32_t(10);
    { ctx.r[7] = ctx.r[7] + uint32_t(-48); ctx.r[31] = 0x08b53264u; sub_08b53098(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] != ctx.r[19]); ctx.r[2] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08b5324c; } }
    ctx.r[4] = ctx.r[16] + uint32_t(2);
L_08b53278:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[20])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08b532a8; } }
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b532a8:;
    ctx.r[2] = ctx.r[20] - ctx.r[17];
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[17] = ctx.r[4] + ctx.r[2];
L_08b532b4:;
    ctx.r[7] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + uint32_t(10);
    { ctx.r[7] = ctx.r[7] + uint32_t(-48); ctx.r[31] = 0x08b532c8u; sub_08b53098(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    { bool _take = (ctx.r[16] != ctx.r[17]); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08b532b4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b532fc(PspCpuContext& ctx) {
    { ctx.r[2] = mips_clz(ctx.r[4]); return; }
}

void sub_08b53304(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = mips_bitrev(ctx.r[3]);
    ctx.r[2] = mips_clz(ctx.r[2]);
    ctx.r[3] = ctx.r[3] >> (ctx.r[2] & 31u);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08b5331c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08b53334u; sub_08b53f5c(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b53350(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[19] = g_mem->read32(ctx.r[5] + uint32_t(16));
    ctx.r[17] = g_mem->read32(ctx.r[6] + uint32_t(16));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[17])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08b53394; } }
    ctx.r[19] = ctx.r[17] + 0u;
    ctx.r[17] = g_mem->read32(ctx.r[5] + uint32_t(16));
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[6] + 0u;
L_08b53394:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[20] = ctx.r[19] + ctx.r[17];
    ctx.r[5] = (int32_t(ctx.r[5]) < int32_t(ctx.r[20])) ? 1u : 0u;
    { ctx.r[5] = ctx.r[2] + ctx.r[5]; ctx.r[31] = 0x08b533acu; sub_08b53f5c(ctx); }
    ctx.r[4] = ctx.r[2] + uint32_t(20);
    ctx.r[24] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[14] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = (ctx.r[4] < ctx.r[14]) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[6] = ctx.r[18] + uint32_t(20); if (_take) { goto L_08b533e4; } }
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(0), 0u);
L_08b533d0:;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.r[2] = (ctx.r[3] < ctx.r[14]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[3] + uint32_t(0), 0u); goto L_08b533d0; }
    ctx.r[6] = ctx.r[18] + uint32_t(20);
L_08b533e4:;
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[17] = ctx.r[6] + ctx.r[2];
    ctx.r[15] = ctx.r[16] + uint32_t(20);
    ctx.r[2] = ctx.r[19] << 2;
    ctx.r[3] = (ctx.r[6] < ctx.r[17]) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[12] = ctx.r[15] + ctx.r[2]; if (_take) { goto L_08b5350c; } }
    ctx.r[13] = ctx.r[4] + 0u;
L_08b53404:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[9] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[9] == 0u); ctx.r[10] = ctx.r[2] >> 16; if (_take) { goto L_08b53484; } }
    ctx.r[8] = ctx.r[15] + 0u;
    ctx.r[7] = ctx.r[13] + 0u;
    ctx.r[10] = 0u + 0u;
L_08b53420:;
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[8] = ctx.r[8] + uint32_t(4);
    ctx.r[3] = ctx.r[4] & 0xffffu;
    ctx.r[5] = ctx.r[2] & 0xffffu;
    ctx.lo = ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[9])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = ctx.r[4] >> 16;
    ctx.r[2] = ctx.r[2] >> 16;
    ctx.r[5] = (ctx.r[8] < ctx.r[12]) ? 1u : 0u;
    ctx.r[3] = ctx.lo;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[9])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = ctx.r[10] + ctx.r[3];
    ctx.r[2] = ctx.r[3] >> 16;
    g_mem->write16(ctx.r[7] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[4] = ctx.lo;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write16(ctx.r[7] + uint32_t(2), uint16_t(ctx.r[2]));
    ctx.r[10] = ctx.r[2] >> 16;
    { bool _take = (ctx.r[5] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(4); if (_take) { goto L_08b53420; } }
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[10]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[10] = ctx.r[2] >> 16;
L_08b53484:;
    if (ctx.r[10] == 0u) { ctx.r[6] = ctx.r[6] + uint32_t(4); goto L_08b53500; }
    ctx.r[2] = g_mem->read32(ctx.r[13] + uint32_t(0));
    ctx.r[9] = ctx.r[15] + 0u;
    ctx.r[8] = ctx.r[13] + 0u;
    ctx.r[11] = 0u + 0u;
    ctx.r[7] = ctx.r[2] + 0u;
L_08b534a0:;
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[3] = ctx.r[7] >> 16;
    g_mem->write16(ctx.r[8] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.lo = ctx.r[3];
    ctx.r[2] = ctx.r[4] & 0xffffu;
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[10])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = ctx.r[4] >> 16;
    ctx.r[9] = ctx.r[9] + uint32_t(4);
    ctx.r[5] = (ctx.r[9] < ctx.r[12]) ? 1u : 0u;
    ctx.r[3] = ctx.lo;
    ctx.r[3] = ctx.r[11] + ctx.r[3];
    g_mem->write16(ctx.r[8] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[8] = ctx.r[8] + uint32_t(4);
    ctx.r[3] = ctx.r[3] >> 16;
    ctx.r[7] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[2] = ctx.r[7] & 0xffffu;
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[10])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { bool _take = (ctx.r[5] != 0u); ctx.r[11] = ctx.r[2] >> 16; if (_take) { goto L_08b534a0; } }
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
L_08b53500:;
    ctx.r[2] = (ctx.r[6] < ctx.r[17]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[13] = ctx.r[13] + uint32_t(4); if (_take) { goto L_08b53404; } }
L_08b5350c:;
    if (int32_t(ctx.r[20]) <= 0) { g_mem->write32(ctx.r[24] + uint32_t(16), ctx.r[20]); goto L_08b5354c; }
    ctx.r[2] = g_mem->read32(ctx.r[14] + uint32_t(-4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[14] + uint32_t(-4); if (_take) { goto L_08b53548; } }
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[6] = ctx.r[20] + uint32_t(-1);
L_08b5352c:;
    ctx.r[3] = ctx.r[3] + uint32_t(-4);
    { bool _take = (ctx.r[6] == ctx.r[4]); ctx.r[5] = ctx.r[5] + uint32_t(-1); if (_take) { goto L_08b53544; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08b5352c; } }
L_08b53544:;
    ctx.r[20] = ctx.r[5] + 0u;
L_08b53548:;
    g_mem->write32(ctx.r[24] + uint32_t(16), ctx.r[20]);
L_08b5354c:;
    ctx.r[2] = ctx.r[24] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b53570(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[3] = ctx.r[6] & 0x0003u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_08b53674; } }
L_08b535a0:;
    ctx.r[18] = uint32_t(int32_t(ctx.r[16]) >> 2);
    { bool _take = (ctx.r[18] == 0u); ctx.r[2] = ctx.r[20] + 0u; if (_take) { goto L_08b53638; } }
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(72));
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08b53698; } }
L_08b535b8:;
    ctx.r[2] = ctx.r[18] & 0x0001u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = uint32_t(int32_t(ctx.r[18]) >> 1); if (_take) { goto L_08b53608; } }
    ctx.r[4] = ctx.r[19] + 0u;
L_08b535d4:;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_08b53634; } }
L_08b535e0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b53658; } }
    ctx.r[17] = ctx.r[3] + 0u;
L_08b535f0:;
    ctx.r[2] = ctx.r[18] & 0x0001u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = uint32_t(int32_t(ctx.r[18]) >> 1); if (_take) { goto L_08b535d4; } }
L_08b53608:;
    { /* nop */ ctx.r[31] = 0x08b53610u; sub_08b53350(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b53620u; sub_08b54014(ctx); }
    ctx.r[20] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[18] != 0u); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_08b535e0; } }
L_08b53634:;
    ctx.r[2] = ctx.r[20] + 0u;
L_08b53638:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b53658:;
    { /* nop */ ctx.r[31] = 0x08b53660u; sub_08b53350(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[17] = ctx.r[3] + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(0), 0u); goto L_08b535f0; }
L_08b53674:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29128);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08b53690u; sub_08b53098(ctx); }
    { ctx.r[20] = ctx.r[2] + 0u; goto L_08b535a0; }
L_08b53698:;
    { ctx.r[5] = 0u + uint32_t(625); ctx.r[31] = 0x08b536a0u; sub_08b5331c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(72), ctx.r[2]);
    { g_mem->write32(ctx.r[2] + uint32_t(0), 0u); goto L_08b535b8; }
}

void sub_08b536b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = uint32_t(int32_t(ctx.r[6]) >> 5);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[22] = ctx.r[16] + ctx.r[2];
    ctx.r[17] = ctx.r[22] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[17])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4)); if (_take) { goto L_08b53710; } }
L_08b53700:;
    ctx.r[3] = ctx.r[3] << 1;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[17])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08b53700; } }
L_08b53710:;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b53718u; sub_08b53f5c(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[16]) <= 0); ctx.r[5] = ctx.r[2] + uint32_t(20); if (_take) { goto L_08b53738; } }
    ctx.r[2] = 0u + 0u;
L_08b53728:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08b53728; } }
L_08b53738:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[4] = ctx.r[18] + uint32_t(20);
    ctx.r[6] = ctx.r[20] & 0x001fu;
    ctx.r[2] = ctx.r[2] << 2;
    { bool _take = (ctx.r[6] == 0u); ctx.r[7] = ctx.r[4] + ctx.r[2]; if (_take) { goto L_08b537d0; } }
    ctx.r[2] = 0u + uint32_t(32);
    ctx.r[8] = ctx.r[2] - ctx.r[6];
    ctx.r[3] = 0u + 0u;
L_08b5375c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << (ctx.r[6] & 31u);
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.r[2] = (ctx.r[4] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] >> (ctx.r[8] & 31u); if (_take) { goto L_08b5375c; } }
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); if (_take) { goto L_08b53790; } }
    ctx.r[17] = ctx.r[22] + uint32_t(2);
L_08b53790:;
    ctx.r[2] = ctx.r[17] + uint32_t(-1);
L_08b53794:;
    g_mem->write32(ctx.r[19] + uint32_t(16), ctx.r[2]);
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b537a4u; sub_08b54014(ctx); }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b537d0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.r[3] = (ctx.r[4] < ctx.r[7]) ? 1u : 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08b53790; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.r[3] = (ctx.r[4] < ctx.r[7]) ? 1u : 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08b537d0; } }
    { ctx.r[2] = ctx.r[17] + uint32_t(-1); goto L_08b53794; }
}

void sub_08b53808(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(16));
    ctx.r[6] = ctx.r[2] - ctx.r[3];
    { bool _take = (ctx.r[6] != 0u); ctx.r[3] = ctx.r[3] << 2; if (_take) { goto L_08b5384c; } }
    ctx.r[4] = ctx.r[4] + uint32_t(20);
    ctx.r[2] = ctx.r[5] + uint32_t(20);
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[3] = ctx.r[3] + uint32_t(-4);
L_08b53830:;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[7] != ctx.r[5]); ctx.r[6] = (ctx.r[4] < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08b53854; } }
    { bool _take = (ctx.r[6] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b53830; } }
L_08b5384c:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
L_08b53854:;
    ctx.r[3] = (ctx.r[7] < ctx.r[5]) ? 1u : 0u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(-1);
    if (ctx.r[3] == 0) { ctx.r[6] = ctx.r[2]; }
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_08b5386c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]); ctx.r[31] = 0x08b5389cu; sub_08b53808(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08b539cc; } }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[19] = 0u + 0u; if (_take) { goto L_08b53a04; } }
L_08b538ac:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b538b8u; sub_08b53f5c(ctx); }
    ctx.r[12] = ctx.r[2] + 0u;
    ctx.r[10] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[8] = ctx.r[16] + uint32_t(20);
    ctx.r[3] = ctx.r[10] << 2;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[17] + uint32_t(20);
    g_mem->write32(ctx.r[12] + uint32_t(12), ctx.r[19]);
    ctx.r[13] = ctx.r[8] + ctx.r[3];
    ctx.r[11] = ctx.r[6] + ctx.r[2];
    ctx.r[7] = ctx.r[12] + uint32_t(20);
    ctx.r[9] = 0u + 0u;
L_08b538e8:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    ctx.r[5] = ctx.r[2] & 0xffffu;
    ctx.r[3] = ctx.r[4] & 0xffffu;
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    ctx.r[5] = ctx.r[5] + ctx.r[9];
    ctx.r[4] = ctx.r[4] >> 16;
    ctx.r[2] = ctx.r[2] >> 16;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = uint32_t(int32_t(ctx.r[5]) >> 16);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = (ctx.r[6] < ctx.r[11]) ? 1u : 0u;
    g_mem->write16(ctx.r[7] + uint32_t(2), uint16_t(ctx.r[2]));
    ctx.r[8] = ctx.r[8] + uint32_t(4);
    ctx.r[9] = uint32_t(int32_t(ctx.r[2]) >> 16);
    g_mem->write16(ctx.r[7] + uint32_t(0), uint16_t(ctx.r[5]));
    { bool _take = (ctx.r[4] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(4); if (_take) { goto L_08b538e8; } }
    ctx.r[2] = (ctx.r[8] < ctx.r[13]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-4)); goto L_08b53978; }
L_08b53940:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[8] = ctx.r[8] + uint32_t(4);
    ctx.r[5] = (ctx.r[8] < ctx.r[13]) ? 1u : 0u;
    ctx.r[4] = ctx.r[2] & 0xffffu;
    ctx.r[4] = ctx.r[4] + ctx.r[9];
    ctx.r[2] = ctx.r[2] >> 16;
    ctx.r[3] = uint32_t(int32_t(ctx.r[4]) >> 16);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write16(ctx.r[7] + uint32_t(2), uint16_t(ctx.r[2]));
    ctx.r[9] = uint32_t(int32_t(ctx.r[2]) >> 16);
    g_mem->write16(ctx.r[7] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[5] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(4); if (_take) { goto L_08b53940; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-4));
L_08b53978:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[7] + uint32_t(-4); if (_take) { goto L_08b539a4; } }
L_08b53980:;
    g_mem->write32(ctx.r[12] + uint32_t(16), ctx.r[10]);
L_08b53984:;
    ctx.r[2] = ctx.r[12] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b539a4:;
    ctx.r[3] = ctx.r[3] + uint32_t(-4);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[10] = ctx.r[10] + uint32_t(-1); if (_take) { goto L_08b53980; } }
    ctx.r[3] = ctx.r[3] + uint32_t(-4);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[10] = ctx.r[10] + uint32_t(-1); if (_take) { goto L_08b539a4; } }
    { g_mem->write32(ctx.r[12] + uint32_t(16), ctx.r[10]); goto L_08b53984; }
L_08b539cc:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b539d4u; sub_08b53f5c(ctx); }
    ctx.r[12] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[12] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = ctx.r[12] + 0u;
    g_mem->write32(ctx.r[12] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b53a04:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[19] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[16] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08b538ac; }
}

void sub_08b53a18(PspCpuContext& ctx) {
    ctx.r[2] = 0x7ff00000u;
    ctx.r[5] = ctx.r[5] & ctx.r[2];
    ctx.r[3] = 0xfcc00000u;
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    ctx.r[2] = 0u - ctx.r[5];
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 20);
    ctx.r[4] = (int32_t(ctx.r[3]) < 20) ? 1u : 0u;
    ctx.r[7] = ctx.r[5] + 0u;
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[6] = 0u + 0u; if (_take) { goto L_08b53a4c; } }
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[3] = ctx.r[7] + 0u; return; }
L_08b53a4c:;
    ctx.r[5] = ctx.r[3] + uint32_t(-20);
    ctx.r[8] = (int32_t(ctx.r[5]) < 31) ? 1u : 0u;
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b53a80; } }
    ctx.r[3] = ~(0u | ctx.r[5]);
    { bool _take = (ctx.r[8] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08b53a70; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[3] & 31u);
L_08b53a70:;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[3] = ctx.r[7] + 0u; return; }
L_08b53a80:;
    ctx.r[2] = 0x00080000u;
    ctx.r[7] = uint32_t(int32_t(ctx.r[2]) >> (ctx.r[3] & 31u));
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[3] = ctx.r[7] + 0u; return; }
}

void sub_08b53a98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[17] = ctx.r[20] + ctx.r[2];
    ctx.r[21] = g_mem->read32(ctx.r[17] + uint32_t(-4));
    ctx.r[22] = ctx.r[17] + uint32_t(-4);
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b53ae0u; sub_08b532fc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(32);
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = (int32_t(ctx.r[5]) < 11) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b53b54; } }
    ctx.r[2] = 0u + uint32_t(11);
    ctx.r[6] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = ctx.r[21] >> (ctx.r[6] & 31u);
    ctx.r[2] = 0x3ff00000u;
    ctx.r[4] = (ctx.r[20] < ctx.r[22]) ? 1u : 0u;
    ctx.r[19] = ctx.r[3] | ctx.r[2];
    { bool _take = (ctx.r[4] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b53c1c; } }
L_08b53b18:;
    ctx.r[2] = ctx.r[5] + uint32_t(21);
    ctx.r[2] = ctx.r[21] << (ctx.r[2] & 31u);
    ctx.r[18] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[3] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b53b54:;
    ctx.r[2] = (ctx.r[20] < ctx.r[22]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08b53c04; } }
    ctx.r[5] = ctx.r[5] + uint32_t(-11);
    { bool _take = (ctx.r[5] != 0u); ctx.r[2] = 0u + uint32_t(32); if (_take) { goto L_08b53ba8; } }
L_08b53b6c:;
    ctx.r[2] = 0x3ff00000u;
    ctx.r[19] = ctx.r[21] | ctx.r[2];
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[3] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b53ba8:;
    ctx.r[7] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[6] >> (ctx.r[7] & 31u);
    ctx.r[3] = ctx.r[21] << (ctx.r[5] & 31u);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[4] = (ctx.r[20] < ctx.r[22]) ? 1u : 0u;
    ctx.r[2] = 0x3ff00000u;
    ctx.r[19] = ctx.r[3] | ctx.r[2];
    { bool _take = (ctx.r[4] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b53c28; } }
    ctx.r[2] = ctx.r[6] << (ctx.r[5] & 31u);
    ctx.r[18] = ctx.r[3] | ctx.r[2];
L_08b53bd4:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[3] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b53c04:;
    ctx.r[5] = ctx.r[5] + uint32_t(-11);
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(-8));
    { bool _take = (ctx.r[5] == 0u); ctx.r[22] = ctx.r[17] + uint32_t(-8); if (_take) { goto L_08b53b6c; } }
    { ctx.r[2] = 0u + uint32_t(32); goto L_08b53ba8; }
L_08b53c1c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-8));
    { ctx.r[3] = ctx.r[2] >> (ctx.r[6] & 31u); goto L_08b53b18; }
L_08b53c28:;
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(-4));
    ctx.r[3] = ctx.r[2] >> (ctx.r[7] & 31u);
    ctx.r[2] = ctx.r[6] << (ctx.r[5] & 31u);
    { ctx.r[18] = ctx.r[3] | ctx.r[2]; goto L_08b53bd4; }
}

void sub_08b53c3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08b53c78u; sub_08b53f5c(ctx); }
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[3] = (ctx.r[3] & ~0x80000000u) | ((0u & 0x1u) << 31);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[4] = (ctx.r[4] & ~0xfff00000u) | ((0u & 0xfffu) << 20);
    ctx.r[19] = ctx.r[3] >> 20;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    { bool _take = (ctx.r[19] == 0u); ctx.r[20] = ctx.r[18] + uint32_t(20); if (_take) { goto L_08b53ca8; } }
    ctx.r[2] = 0x00100000u;
    ctx.r[4] = ctx.r[4] | ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
L_08b53ca8:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08b53d38; } }
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b53cb8u; sub_08b53304(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08b53da0; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[16] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    if (ctx.r[4] == 0) { ctx.r[16] = ctx.r[2]; }
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[16]);
L_08b53ce0:;
    { bool _take = (ctx.r[19] != 0u); ctx.r[2] = ctx.r[5] + ctx.r[19]; if (_take) { goto L_08b53d60; } }
L_08b53ce8:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-4));
    ctx.r[3] = ctx.r[5] + uint32_t(-1074);
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[3]); ctx.r[31] = 0x08b53d00u; sub_08b532fc(ctx); }
    ctx.r[16] = ctx.r[16] << 5;
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b53d38:;
    { ctx.r[4] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b53d40u; sub_08b53304(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[3]);
    ctx.r[16] = 0u + uint32_t(1);
    { bool _take = (ctx.r[19] == 0u); g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b53ce8; } }
    ctx.r[2] = ctx.r[5] + ctx.r[19];
L_08b53d60:;
    ctx.r[3] = 0u + uint32_t(53);
    ctx.r[2] = ctx.r[2] + uint32_t(-1075);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b53da0:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u - ctx.r[2];
    ctx.r[3] = ctx.r[3] << (ctx.r[2] & 31u);
    ctx.r[3] = ctx.r[3] | ctx.r[4];
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[3]);
    ctx.r[16] = 0u + uint32_t(2);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[4] >> (ctx.r[5] & 31u);
    if (ctx.r[4] == 0) { ctx.r[16] = ctx.r[2]; }
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[16]);
    { g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[4]); goto L_08b53ce0; }
}

void sub_08b53ddc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08b53e04u; sub_08b53a98(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[19] = ctx.r[3] + 0u; ctx.r[31] = 0x08b53e18u; sub_08b53a98(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[7] = ctx.r[3] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[3] = ctx.r[2] << 20; if (_take) { goto L_08b53e74; } }
    ctx.r[19] = ctx.r[3] + ctx.r[19];
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b53e58u; sub_08b23a4c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b53e74:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[7] - ctx.r[3]; ctx.r[31] = 0x08b53e84u; sub_08b23a4c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b53ea0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = (int32_t(ctx.r[4]) < 24) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08b53f00; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(28928);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b53f00:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(22000));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(22004));
    ctx.r[18] = g_mem->read32(ctx.r[3] + uint32_t(22008));
    ctx.r[19] = g_mem->read32(ctx.r[3] + uint32_t(22012));
    ctx.r[16] = 0u + 0u;
L_08b53f1c:;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08b53f28u; sub_08b236c0(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08b53f1c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b53f5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = 0u + uint32_t(16);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(76));
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b53fdc; } }
L_08b53f88:;
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[7] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[18] = ctx.r[3] << (ctx.r[17] & 31u);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[6] = ctx.r[18] << 2;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(20);
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08b53ff8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
L_08b53fb8:;
    g_mem->write32(ctx.r[3] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
L_08b53fc0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b53fdc:;
    { /* nop */ ctx.r[31] = 0x08b53fe4u; sub_08b546ac(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]); if (_take) { goto L_08b53f88; } }
L_08b53ff0:;
    { ctx.r[3] = 0u + 0u; goto L_08b53fc0; }
L_08b53ff8:;
    { /* nop */ ctx.r[31] = 0x08b54000u; sub_08b546ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b53ff0; } }
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[18]); goto L_08b53fb8; }
}

void sub_08b54014(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b54038; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
L_08b54038:;
    { /* nop */ return; }
}

void sub_08b54040(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[16] = 0x08ca0000u;
    ctx.r[6] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[16] + uint32_t(-20632), 0u); ctx.r[31] = 0x08b5406cu; sub_08b29aa8(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-20632)); if (_take) { goto L_08b54094; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08b54080:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b54094:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08b54080; } }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b540b8(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = 0u - ctx.r[4];
    ctx.r[4] = ctx.r[4] | ctx.r[2];
    ctx.r[5] = (ctx.r[5] & ~0x80000000u) | ((0u & 0x1u) << 31);
    ctx.r[4] = ctx.r[4] >> 31;
    ctx.r[4] = ctx.r[4] | ctx.r[5];
    ctx.r[2] = 0x7ff00000u;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = 0u - ctx.r[2];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = ctx.r[2] >> 31;
    ctx.r[3] = 0u + uint32_t(1);
    { ctx.r[2] = ctx.r[3] - ctx.r[2]; return; }
}

void sub_08b540f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[5] = ctx.r[2] + uint32_t(25849);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    ctx.r[4] = ctx.r[23] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[6]); goto L_08b54140; }
L_08b5413c:;
    ctx.r[4] = ctx.r[17] + 0u;
L_08b54140:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    ctx.r[3] = ctx.r[16] + ctx.r[5];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08b5413c; } }
    ctx.r[2] = 0u + uint32_t(45);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(43); if (_take) { goto L_08b54370; } }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[30] = 0u + 0u; if (_take) { goto L_08b5439c; } }
L_08b5416c:;
    ctx.r[3] = (ctx.r[22] < uint32_t(1)) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(48); if (_take) { goto L_08b54290; } }
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[22] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(48); if (_take) { goto L_08b54290; } }
    ctx.r[20] = ctx.r[22] + 0u;
L_08b54188:;
    ctx.r[21] = uint32_t(int32_t(ctx.r[22]) >> 31);
L_08b5418c:;
    ctx.r[18] = 0u + 0u;
    { bool _take = (ctx.r[30] != 0u); ctx.r[19] = 0x80000000u; if (_take) { goto L_08b541a4; } }
    ctx.r[19] = 0x7fff0000u;
    ctx.r[18] = 0u + uint32_t(-1);
    ctx.r[19] = ctx.r[19] | 0xffffu;
L_08b541a4:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { ctx.r[7] = ctx.r[21] + 0u; ctx.r[31] = 0x08b541b8u; sub_08b22bf0(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b541d0u; sub_08b225e0(ctx); }
    ctx.r[12] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.r[13] = ctx.r[3] + 0u;
    ctx.r[14] = ctx.r[2] + uint32_t(25849);
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[15] = ctx.r[3] + 0u;
L_08b541f0:;
    ctx.r[2] = ctx.r[16] + ctx.r[14];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    ctx.r[2] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[16] + uint32_t(-48); if (_take) { goto L_08b54220; } }
    ctx.r[2] = ctx.r[3] & 0x0003u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0001u; if (_take) { goto L_08b542f8; } }
    ctx.r[4] = 0u + uint32_t(87);
    ctx.r[3] = 0u + uint32_t(55);
    if (ctx.r[2] == 0) { ctx.r[3] = ctx.r[4]; }
    ctx.r[8] = ctx.r[16] - ctx.r[3];
L_08b54220:;
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[22])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b542f8; } }
    { bool _take = (int32_t(ctx.r[9]) < 0); ctx.r[2] = (ctx.r[13] < ctx.r[11]) ? 1u : 0u; if (_take) { goto L_08b542c8; } }
    if (ctx.r[2] != 0u) { ctx.r[9] = 0u + uint32_t(-1); goto L_08b542cc; }
    { bool _take = (ctx.r[15] == ctx.r[11]); ctx.r[2] = (ctx.r[12] < ctx.r[10]) ? 1u : 0u; if (_take) { goto L_08b542c0; } }
L_08b54244:;
    { bool _take = (ctx.r[10] == ctx.r[12]); { uint64_t p = uint64_t(ctx.r[10]) * uint64_t(ctx.r[20]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); } if (_take) { goto L_08b542d8; } }
L_08b5424c:;
    ctx.r[5] = uint32_t(int32_t(ctx.r[8]) >> 31);
L_08b54250:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    ctx.r[9] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[7] = ctx.hi;
    ctx.r[6] = ctx.lo;
    ctx.lo = ctx.r[7];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[10])) * int64_t(int32_t(ctx.r[21])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.r[6] + ctx.r[8];
    ctx.r[8] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    ctx.r[10] = ctx.r[2] + 0u;
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[11])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[7] = ctx.lo;
    ctx.r[3] = ctx.r[7] + ctx.r[5];
    ctx.r[3] = ctx.r[8] + ctx.r[3];
    { ctx.r[11] = ctx.r[3] + 0u; goto L_08b541f0; }
L_08b54290:;
    if (ctx.r[16] == ctx.r[2]) { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0))))); goto L_08b543a8; }
L_08b54298:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[20] = ctx.r[22] + 0u; if (_take) { goto L_08b54188; } }
    ctx.r[2] = 0u + uint32_t(48);
    ctx.r[22] = 0u + uint32_t(8);
    ctx.r[20] = 0u + uint32_t(8);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[21] = 0u + 0u; if (_take) { goto L_08b5418c; } }
    ctx.r[22] = 0u + uint32_t(10);
    { ctx.r[20] = 0u + uint32_t(10); goto L_08b5418c; }
L_08b542c0:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b54244; } }
L_08b542c8:;
    ctx.r[9] = 0u + uint32_t(-1);
L_08b542cc:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_08b541f0; }
L_08b542d8:;
    { bool _take = (ctx.r[11] != ctx.r[13]); /* nop */ if (_take) { goto L_08b5424c; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[8])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = uint32_t(int32_t(ctx.r[8]) >> 31); if (_take) { goto L_08b54250; } }
    { ctx.r[9] = 0u + uint32_t(-1); goto L_08b542cc; }
L_08b542f8:;
    { bool _take = (int32_t(ctx.r[9]) < 0); ctx.r[4] = ctx.r[10] + 0u; if (_take) { goto L_08b54380; } }
    { bool _take = (ctx.r[30] != 0u); ctx.r[5] = ctx.r[11] + 0u; if (_take) { goto L_08b54354; } }
L_08b54308:;
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (ctx.r[8] == 0u); ctx.r[2] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b5431c; } }
    if (ctx.r[9] != 0) { ctx.r[23] = ctx.r[2]; }
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[23]);
L_08b5431c:;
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
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b54354:;
    ctx.r[2] = 0u - ctx.r[10];
    ctx.r[4] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[3] = 0u - ctx.r[11];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b54308; }
L_08b54370:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    ctx.r[30] = 0u + uint32_t(1);
    { ctx.r[17] = ctx.r[4] + uint32_t(2); goto L_08b5416c; }
L_08b54380:;
    ctx.r[4] = 0u + 0u;
    { bool _take = (ctx.r[30] == 0u); ctx.r[5] = 0x80000000u; if (_take) { goto L_08b543d4; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(34);
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); goto L_08b54308; }
L_08b5439c:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    { ctx.r[17] = ctx.r[4] + uint32_t(2); goto L_08b5416c; }
L_08b543a8:;
    ctx.r[2] = 0u + uint32_t(120);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(88); if (_take) { goto L_08b543bc; } }
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_08b54298; } }
L_08b543bc:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(1)))));
    ctx.r[22] = 0u + uint32_t(16);
    ctx.r[17] = ctx.r[17] + uint32_t(2);
    ctx.r[20] = 0u + uint32_t(16);
    { ctx.r[21] = 0u + 0u; goto L_08b5418c; }
L_08b543d4:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = 0x7fff0000u;
    ctx.r[2] = 0u + uint32_t(34);
    ctx.r[4] = 0u + uint32_t(-1);
    ctx.r[5] = ctx.r[5] | 0xffffu;
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); goto L_08b54308; }
}

void sub_08b543f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[5] = ctx.r[2] + uint32_t(25849);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    ctx.r[4] = ctx.r[23] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); goto L_08b54440; }
L_08b5443c:;
    ctx.r[4] = ctx.r[17] + 0u;
L_08b54440:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    ctx.r[3] = ctx.r[16] + ctx.r[5];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08b5443c; } }
    ctx.r[2] = 0u + uint32_t(45);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(43); if (_take) { goto L_08b5463c; } }
    { bool _take = (ctx.r[16] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), 0u); if (_take) { goto L_08b54650; } }
L_08b5446c:;
    ctx.r[3] = (ctx.r[22] < uint32_t(1)) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(48); if (_take) { goto L_08b54578; } }
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[22] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(48); if (_take) { goto L_08b54578; } }
    ctx.r[20] = ctx.r[22] + 0u;
L_08b54488:;
    ctx.r[21] = uint32_t(int32_t(ctx.r[22]) >> 31);
L_08b5448c:;
    ctx.r[4] = 0u + uint32_t(-1);
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[6] = ctx.r[20] + 0u;
    { ctx.r[7] = ctx.r[21] + 0u; ctx.r[31] = 0x08b544a0u; sub_08b225e0(ctx); }
    ctx.r[4] = 0u + uint32_t(-1);
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    ctx.r[19] = ctx.r[3] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08b544bcu; sub_08b22bf0(ctx); }
    ctx.r[14] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.r[12] = ctx.r[2] + uint32_t(25849);
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[13] = ctx.r[19] + 0u;
L_08b544d8:;
    ctx.r[2] = ctx.r[16] + ctx.r[12];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    ctx.r[2] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[16] + uint32_t(-48); if (_take) { goto L_08b54508; } }
    ctx.r[2] = ctx.r[3] & 0x0003u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0001u; if (_take) { goto L_08b545dc; } }
    ctx.r[4] = 0u + uint32_t(87);
    ctx.r[3] = 0u + uint32_t(55);
    if (ctx.r[2] == 0) { ctx.r[3] = ctx.r[4]; }
    ctx.r[8] = ctx.r[16] - ctx.r[3];
L_08b54508:;
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[22])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b545dc; } }
    { bool _take = (int32_t(ctx.r[9]) < 0); ctx.r[2] = (ctx.r[19] < ctx.r[11]) ? 1u : 0u; if (_take) { goto L_08b545b0; } }
    if (ctx.r[2] != 0u) { ctx.r[9] = 0u + uint32_t(-1); goto L_08b545b4; }
    { bool _take = (ctx.r[13] == ctx.r[11]); ctx.r[2] = (ctx.r[18] < ctx.r[10]) ? 1u : 0u; if (_take) { goto L_08b545a8; } }
L_08b5452c:;
    { bool _take = (ctx.r[10] == ctx.r[18]); { uint64_t p = uint64_t(ctx.r[10]) * uint64_t(ctx.r[20]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); } if (_take) { goto L_08b545c0; } }
L_08b54534:;
    ctx.r[5] = uint32_t(int32_t(ctx.r[8]) >> 31);
L_08b54538:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    ctx.r[9] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[7] = ctx.hi;
    ctx.r[6] = ctx.lo;
    ctx.lo = ctx.r[7];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[10])) * int64_t(int32_t(ctx.r[21])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.r[6] + ctx.r[8];
    ctx.r[8] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    ctx.r[10] = ctx.r[2] + 0u;
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[11])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[7] = ctx.lo;
    ctx.r[3] = ctx.r[7] + ctx.r[5];
    ctx.r[3] = ctx.r[8] + ctx.r[3];
    { ctx.r[11] = ctx.r[3] + 0u; goto L_08b544d8; }
L_08b54578:;
    if (ctx.r[16] == ctx.r[2]) { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0))))); goto L_08b5465c; }
L_08b54580:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[20] = ctx.r[22] + 0u; if (_take) { goto L_08b54488; } }
    ctx.r[2] = 0u + uint32_t(48);
    ctx.r[22] = 0u + uint32_t(8);
    ctx.r[20] = 0u + uint32_t(8);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[21] = 0u + 0u; if (_take) { goto L_08b5448c; } }
    ctx.r[22] = 0u + uint32_t(10);
    { ctx.r[20] = 0u + uint32_t(10); goto L_08b5448c; }
L_08b545a8:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b5452c; } }
L_08b545b0:;
    ctx.r[9] = 0u + uint32_t(-1);
L_08b545b4:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_08b544d8; }
L_08b545c0:;
    { bool _take = (ctx.r[11] != ctx.r[19]); /* nop */ if (_take) { goto L_08b54534; } }
    ctx.r[2] = (int32_t(ctx.r[14]) < int32_t(ctx.r[8])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = uint32_t(int32_t(ctx.r[8]) >> 31); if (_take) { goto L_08b54538; } }
    { ctx.r[9] = 0u + uint32_t(-1); goto L_08b545b4; }
L_08b545dc:;
    { bool _take = (int32_t(ctx.r[9]) >= 0); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b54688; } }
    ctx.r[2] = 0u + uint32_t(34);
    ctx.r[10] = 0u + uint32_t(-1);
    ctx.r[11] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_08b545f4:;
    { bool _take = (ctx.r[30] == 0u); ctx.r[2] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b54604; } }
    if (ctx.r[9] != 0) { ctx.r[23] = ctx.r[2]; }
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[23]);
L_08b54604:;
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
    ctx.r[2] = ctx.r[10] + 0u;
    ctx.r[3] = ctx.r[11] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b5463c:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[4] + uint32_t(2);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_08b5446c; }
L_08b54650:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    { ctx.r[17] = ctx.r[4] + uint32_t(2); goto L_08b5446c; }
L_08b5465c:;
    ctx.r[2] = 0u + uint32_t(120);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(88); if (_take) { goto L_08b54670; } }
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_08b54580; } }
L_08b54670:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(1)))));
    ctx.r[22] = 0u + uint32_t(16);
    ctx.r[17] = ctx.r[17] + uint32_t(2);
    ctx.r[20] = 0u + uint32_t(16);
    { ctx.r[21] = 0u + 0u; goto L_08b5448c; }
L_08b54688:;
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[8] == 0u); ctx.r[2] = 0u - ctx.r[10]; if (_take) { goto L_08b545f4; } }
    ctx.r[3] = 0u - ctx.r[11];
    ctx.r[4] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[10] = ctx.r[2] + 0u;
    { ctx.r[11] = ctx.r[3] + 0u; goto L_08b545f4; }
}

void sub_08b546ac(PspCpuContext& ctx) {
    { int64_t p = int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = ctx.lo; ctx.r[31] = 0x08b546c4u; sub_08b467e0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08b54708; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-4));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[3] = ctx.r[2] + uint32_t(-4);
    ctx.r[2] = (ctx.r[3] < uint32_t(37)) ? 1u : 0u;
    ctx.r[6] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = (ctx.r[3] < uint32_t(20)) ? 1u : 0u; if (_take) { goto L_08b54754; } }
    ctx.r[2] = ctx.r[16] + uint32_t(8);
    { bool _take = (ctx.r[7] == 0u); ctx.r[5] = (ctx.r[3] < uint32_t(28)) ? 1u : 0u; if (_take) { goto L_08b5471c; } }
L_08b546fc:;
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
L_08b54708:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b5471c:;
    ctx.r[6] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[16] + uint32_t(4), 0u); if (_take) { goto L_08b546fc; } }
    ctx.r[2] = 0u + uint32_t(36);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->write32(ctx.r[16] + uint32_t(12), 0u); if (_take) { goto L_08b546fc; } }
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(20), 0u); goto L_08b546fc; }
L_08b54754:;
    { /* nop */ ctx.r[31] = 0x08b5475cu; sub_08b47578(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b54770(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b54778(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b54780(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    { ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08b54790(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29336);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b547a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29152);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b547b8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b547c0(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b547d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08b547d0:;
    { /* nop */ return; }
}

void sub_08b547d8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b547ec(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b547f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b54808u; sub_08b547ec(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5481c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08921044(ctx); return; }
}

void sub_08b54824(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b54834; } }
    { /* nop */ sub_08b5481c(ctx); return; }
L_08b54834:;
    { /* nop */ return; }
}

void sub_08b5483c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b54844(PspCpuContext& ctx) {
    ctx.r[2] = 0x3fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b54864; } }
    { /* nop */ ctx.r[31] = 0x08b54864u; sub_08b33d94(ctx); }
L_08b54864:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[5] << 2;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a10(ctx); return; }
}

void sub_08b54874(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + 0u; sub_08b54844(ctx); return; }
}

void sub_08b5487c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b54884(PspCpuContext& ctx) {
    { /* nop */ sub_08b5487c(ctx); return; }
}

void sub_08b5488c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] - ctx.r[4];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] & ~0x3u) | ((0u & 0x3u) << 0);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] - ctx.r[2];
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b548b4u; sub_08b472bc(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b548c8(PspCpuContext& ctx) {
    { /* nop */ sub_08b5488c(ctx); return; }
}

void sub_08b548d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] - ctx.r[4];
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08b548f8u; sub_08b472bc(ctx); }
    ctx.r[2] = ctx.r[16] + ctx.r[17];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b54910(PspCpuContext& ctx) {
    { /* nop */ sub_08b548d0(ctx); return; }
}

void sub_08b54918(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-20828));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b54948; } }
    { /* nop */ ctx.r[31] = 0x08b54940u; sub_088d7e3c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b54948u; sub_08921044(ctx); }
L_08b54948:;
    g_mem->write32(ctx.r[17] + uint32_t(-20828), 0u);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08ca0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write8(ctx.r[2] + uint32_t(-20824), uint8_t(ctx.r[3])); return; }
}

void sub_08b5496c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29152);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5498cu; sub_08b54918(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b54994u; sub_08b54790(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b549a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29152);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b549c8u; sub_08b54918(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b54790(ctx); return; }
}

void sub_08b549dc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b549f0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2); return; }
}

void sub_08b54a04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b54a20u; sub_08b549f0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b54a2c(PspCpuContext& ctx) {
    { /* nop */ sub_08b54a04(ctx); return; }
}

void sub_08b54a34(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; return; }
}

void sub_08b54a48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b54a58u; sub_08b54910(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b54a64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b54a74u; sub_08b54a48(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b54a80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b54a90u; sub_08b54a64(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b54a9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b54aacu; sub_08b54a80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b54ab8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b54ac8u; sub_08b54a9c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b54ad4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b54ae4u; sub_08b548c8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b54af0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b54b00u; sub_08b54ad4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b54b0c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b54b14(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b54b1c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2); return; }
}

void sub_08b54b30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b54b44u; sub_08b5483c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b54b50u; sub_08b54b14(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b54b60u; sub_08b54b1c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b54b70(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b54b78(PspCpuContext& ctx) {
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
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[20] = ctx.r[4] + 0u; if (_take) { goto L_08b54bec; } }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[6] = ctx.r[3] + uint32_t(-4); ctx.r[31] = 0x08b54bc4u; sub_08b547c0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[2]);
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-4);
    { ctx.r[16] = g_mem->read32(ctx.r[23] + uint32_t(0)); ctx.r[31] = 0x08b54be4u; sub_08b54af0(ctx); }
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[16]); goto L_08b54d1c; }
L_08b54bec:;
    { /* nop */ ctx.r[31] = 0x08b54bf4u; sub_08b54b30(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x3fff0000u;
    ctx.r[4] = ctx.r[2] | 0xffffu;
    { bool _take = (ctx.r[3] != ctx.r[4]); /* nop */ if (_take) { goto L_08b54c14; } }
    ctx.r[4] = 0x08be0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(13056); ctx.r[31] = 0x08b54c14u; sub_08b341a8(ctx); }
L_08b54c14:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[22] = 0u + uint32_t(1); if (_take) { goto L_08b54c28; } }
    ctx.r[22] = ctx.r[3] << 1;
    ctx.r[2] = (ctx.r[22] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0) { ctx.r[22] = ctx.r[4]; }
L_08b54c28:;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x08b54c34u; sub_08b54874(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[16] = ctx.r[29] + uint32_t(2);
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08b54c4cu; sub_08b547f4(ctx); }
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08b54c60u; sub_08b54ab8(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b54c6cu; sub_08b54b70(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b54c7cu; sub_08b547c0(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[16] = ctx.r[29] + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08b54c90u; sub_08b547f4(ctx); }
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + uint32_t(4);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b54ca4u; sub_08b54ab8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08b54cb0u; sub_08b54b70(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b54cb8u; sub_08b547b8(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08b54cc4u; sub_08b54b0c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08b54cd4u; sub_08b547f4(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b54ce4u; sub_08b54884(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b54cecu; sub_08b54b70(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2); ctx.r[31] = 0x08b54d08u; sub_08b54824(ctx); }
    ctx.r[2] = ctx.r[22] << 2;
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    g_mem->write32(ctx.r[20] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[18]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[19]);
L_08b54d1c:;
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

void sub_08b54d48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[5]); ctx.r[31] = 0x08b54d74u; sub_08b547b8(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x08b54d84u; sub_08b549f0(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b54dbc; } }
    { /* nop */ ctx.r[31] = 0x08b54da0u; sub_08b54b0c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08b54db0u; sub_08b549dc(ctx); }
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b54dd4; } }
L_08b54dbc:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b54dccu; sub_08b54b78(ctx); }
    { /* nop */ goto L_08b54de8; }
L_08b54dd4:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08b54ddcu; sub_08b547c0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
L_08b54de8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b54df0u; sub_08b547b8(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b54e04u; sub_08b54a34(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b54e20(PspCpuContext& ctx) {
    { /* nop */ sub_08b547d8(ctx); return; }
}

void sub_08b54e28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); ctx.r[31] = 0x08b54e54u; sub_08b54a2c(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08b54e90; }
L_08b54e5c:;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[18]); ctx.r[31] = 0x08b54e64u; sub_08b54e20(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08b54e74u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[16] - ctx.r[17];
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_08b54e88; } }
    { ctx.r[16] = ctx.r[17] + 0u; goto L_08b54e90; }
L_08b54e88:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[18] = ctx.r[2] + uint32_t(4);
L_08b54e90:;
    ctx.r[17] = uint32_t(int32_t(ctx.r[16]) >> 1);
    ctx.r[4] = ctx.r[29] + 0u;
    { bool _take = (int32_t(ctx.r[16]) > 0); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08b54e5c; } }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b54ec4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08b54ee0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08ca0000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-20828));
    ctx.r[6] = 0u + uint32_t(9);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b54ef8u; sub_08b547a0(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(-23944);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b54f04u; sub_08b547b8(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(-23944);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b54f10u; sub_08b54b0c(ctx); }
    ctx.r[7] = 0x08b50000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(18304);
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x08b54f28u; sub_08b54e28(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + uint32_t(-23944);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08b54f38u; sub_08b54d48(ctx); }
    ctx.r[4] = 0x08910000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(1600); ctx.r[31] = 0x08b54f44u; sub_08b44598(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b54f58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08ca0000u;
    ctx.r[4] = 0u + uint32_t(200);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-20828));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08b54f94; } }
    { /* nop */ ctx.r[31] = 0x08b54f80u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b54f8cu; sub_088d8088(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(-20828), ctx.r[16]); ctx.r[31] = 0x08b54f94u; sub_08b54ec4(ctx); }
L_08b54f94:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-20828));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b54fac(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b54fb4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b54fd0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b54ff0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = ctx.r[2] ^ 0x0005u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b55010(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = ctx.r[2] ^ 0x0006u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b55030(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[3] = 0u + uint32_t(6);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]);
    { g_mem->write16(ctx.r[2] + uint32_t(2), uint16_t(0u)); return; }
}

void sub_08b55054(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b5506c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b55084(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b5509c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b550b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22228);
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] == ctx.r[2]); /* nop */ if (_take) { goto L_08b550d8; } }
    g_mem->write16(ctx.r[3] + uint32_t(2), uint16_t(0u));
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(0u));
L_08b550d8:;
    { /* nop */ return; }
}

void sub_08b550e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22228);
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b55108; } }
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[3] + uint32_t(2), uint16_t(0u));
L_08b55108:;
    { /* nop */ return; }
}

void sub_08b55110(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22228);
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08b55138; } }
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[12]);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[3] + uint32_t(2), uint16_t(0u));
L_08b55138:;
    { /* nop */ return; }
}

void sub_08b55140(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22228);
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08b55168; } }
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]);
    g_mem->write16(ctx.r[3] + uint32_t(2), uint16_t(0u));
L_08b55168:;
    { /* nop */ return; }
}

void sub_08b55170(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b55178(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5548));
    { ctx.r[2] = ctx.r[2] & 0x0002u; return; }
}

void sub_08b5518c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b551a0u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29688);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b551c0(PspCpuContext& ctx) {
    ctx.r[12] = g_mem->read32(ctx.r[4] + uint32_t(408));
    ctx.r[13] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = ctx.r[12] | ctx.r[6];
    { bool _take = (ctx.r[8] != 0u); ctx.r[3] = ctx.r[13] | ctx.r[7]; if (_take) { goto L_08b551e4; } }
    ctx.r[10] = ~(0u | ctx.r[6]);
    ctx.r[11] = ~(0u | ctx.r[7]);
    ctx.r[2] = ctx.r[12] & ctx.r[10];
    ctx.r[3] = ctx.r[13] & ctx.r[11];
L_08b551e4:;
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(412), ctx.r[3]); return; }
}

void sub_08b551f0(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[6] = 0x00400000u;
    { ctx.r[7] = 0u + 0u; sub_08b551c0(ctx); return; }
}

void sub_08b55200(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[6] = 0x02000000u;
    { ctx.r[7] = 0u + 0u; sub_08b551c0(ctx); return; }
}

void sub_08b55210(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + uint32_t(1024); sub_08b551c0(ctx); return; }
}

void sub_08b55220(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(512);
    { ctx.r[7] = 0u + 0u; sub_08b551c0(ctx); return; }
}

void sub_08b55230(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[6] = 0x00800000u;
    { ctx.r[7] = 0u + 0u; sub_08b551c0(ctx); return; }
}

void sub_08b55240(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1048));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b55260; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(19);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08b55264; } }
L_08b55260:;
    ctx.r[5] = 0u + uint32_t(1);
L_08b55264:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b5526c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(23);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b5528c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1048));
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08b55290; } }
L_08b5528c:;
    ctx.r[5] = 0u + uint32_t(1);
L_08b55290:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b55298(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + uint32_t(-1);
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(12), 0u); ctx.r[31] = 0x08b552d4u; sub_0882f4a8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b552e0(PspCpuContext& ctx) {
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]); if (_take) { goto L_08b55308; } }
    { /* nop */ sub_088a78fc(ctx); return; }
L_08b55308:;
    { /* nop */ return; }
}

void sub_08b55310(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b5537c; } }
    { /* nop */ ctx.r[31] = 0x08b55338u; sub_088a7df0(ctx); }
    ctx.r[3] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(3); goto L_08b55354; }
L_08b55348:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
L_08b55354:;
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(8); if (_take) { goto L_08b55348; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a7ff8(ctx); return; }
L_08b55370:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
L_08b5537c:;
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(8); if (_take) { goto L_08b55370; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55398(PspCpuContext& ctx) {
    { ctx.f[0] = u32_to_f32(0u); return; }
}

void sub_08b553a0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b553a8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b553b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29688);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892b6f4(ctx); return; }
}

void sub_08b553c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29688);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892b6f4(ctx); return; }
}

void sub_08b553d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29688);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b553f0u; sub_0892b6f4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b55404(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b55418u; sub_08b5518c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29584);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55438(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5544cu; sub_0885e9f4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(192));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55468(PspCpuContext& ctx) {
    ctx.r[2] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x7a65u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b5548c; } }
    { /* nop */ ctx.r[31] = 0x08b55484u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b55490; } }
L_08b5548c:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b55490:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b554a0(PspCpuContext& ctx) {
    { /* nop */ sub_08894f1c(ctx); return; }
}

void sub_08b554a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29584);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b553b0(ctx); return; }
}

void sub_08b554b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29584);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b554d8u; sub_08b553b0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b554ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29464);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b55504(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08ca0000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-20820));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b55528; } }
    { /* nop */ ctx.r[31] = 0x08b55528u; sub_08921044(ctx); }
L_08b55528:;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08ca0000u;
    g_mem->write8(ctx.r[2] + uint32_t(-20816), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[16] + uint32_t(-20820), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55548(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29464);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b55568u; sub_08b55504(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b54790(ctx); return; }
}

void sub_08b5557c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29464);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5559cu; sub_08b55504(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b555a4u; sub_08b54790(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b555b8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(316));
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_08b555c4(PspCpuContext& ctx) {
    ctx.r[3] = ~(0u | ctx.r[5]);
    { bool _take = (ctx.r[6] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); if (_take) { goto L_08b555d8; } }
    { ctx.r[2] = ctx.r[2] | ctx.r[5]; goto L_08b555dc; }
L_08b555d8:;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
L_08b555dc:;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b555e4(PspCpuContext& ctx) {
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(408));
    { bool _take = (ctx.r[5] == 0u); ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(412)); if (_take) { goto L_08b55600; } }
    ctx.r[7] = ctx.r[9] | 0x1000u;
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[8]);
    { g_mem->write32(ctx.r[4] + uint32_t(412), ctx.r[7]); return; }
L_08b55600:;
    ctx.r[3] = ctx.r[9] + 0u;
    ctx.r[3] = (ctx.r[3] & ~0x1000u) | ((0u & 0x1u) << 12);
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[8]);
    { g_mem->write32(ctx.r[4] + uint32_t(412), ctx.r[3]); return; }
}

void sub_08b55614(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] ^ 0x0002u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b55624(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]);
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[3]));
    { g_mem->write16(ctx.r[2] + uint32_t(2), uint16_t(0u)); return; }
}

void sub_08b55648(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[3] = 0u + uint32_t(2);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[12]);
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[3]));
    { g_mem->write16(ctx.r[2] + uint32_t(2), uint16_t(0u)); return; }
}

void sub_08b5566c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[3] = 0u + uint32_t(4);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]);
    { g_mem->write16(ctx.r[2] + uint32_t(2), uint16_t(0u)); return; }
}

void sub_08b55690(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08b556acu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08ca0000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-20820));
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b556c4u; sub_08b554ec(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(-23944);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b556d0u; sub_08b547b8(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(-23944);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b556dcu; sub_08b54b0c(ctx); }
    ctx.r[7] = 0x08b50000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(18304);
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x08b556f4u; sub_08b54e28(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + uint32_t(-23944);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08b55704u; sub_08b54d48(ctx); }
    ctx.r[4] = 0x08910000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(1600); ctx.r[31] = 0x08b55710u; sub_08b44598(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b55724(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08ca0000u;
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-20820));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08b55760; } }
    { /* nop */ ctx.r[31] = 0x08b5574cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b55758u; sub_08b54fac(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(-20820), ctx.r[16]); ctx.r[31] = 0x08b55760u; sub_08b55690(ctx); }
L_08b55760:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-20820));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55778(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
    { g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(0u)); ctx.r[31] = 0x08b55798u; sub_08929e8c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b557a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[12]);
    { g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(0u)); ctx.r[31] = 0x08b557c4u; sub_08929e8c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b557d0(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08b557e4; } }
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_08b557dc:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08b557dc; } }
L_08b557e4:;
    { /* nop */ return; }
}

void sub_08b557ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = ctx.r[2] ^ 0x0002u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b5580c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = ctx.r[2] ^ 0x0004u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b5582c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b55844(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29816);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b55854(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29816);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b55864(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29816);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b55874(PspCpuContext& ctx) {
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (int32_t(ctx.r[2]) < 0) { g_mem->write32(ctx.r[3] + uint32_t(4), 0u); goto L_08b55898; }
L_08b55898:;
    { /* nop */ return; }
}

void sub_08b558a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b558b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b55844(ctx); return; }
}

void sub_08b558c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29792);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b558e0u; sub_08b55844(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b558f4(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1444)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1889)));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b55908(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(376); ctx.r[31] = 0x08b55930u; sub_08b555c4(ctx); }
    if (ctx.r[16] == 0u) { g_mem->write16(ctx.r[17] + uint32_t(64), uint16_t(0u)); goto L_08b55938; }
L_08b55938:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5594c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(376));
    { ctx.r[2] = ctx.r[2] & 0x0030u; return; }
}

void sub_08b55958(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(376));
    { ctx.r[2] = ctx.r[2] & 0x0800u; return; }
}

void sub_08b55964(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(376));
    ctx.r[2] = ctx.r[2] & 0x0060u;
    ctx.r[2] = ctx.r[2] ^ 0x0040u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b55978(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
    { g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(0u)); ctx.r[31] = 0x08b55998u; sub_08929b40(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b559a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u));
    { g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(0u)); ctx.r[31] = 0x08b559bcu; sub_08929b40(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b559c8(PspCpuContext& ctx) {
    ctx.r[2] = 0xe8ac0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x6b8eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b559ec; } }
    { /* nop */ ctx.r[31] = 0x08b559e4u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b559f0; } }
L_08b559ec:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b559f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55a00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30072);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b55a10(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30072);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b55a20(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30072);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b55a30(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(128);
    g_mem->writef32(ctx.r[4] + uint32_t(292), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(296), ctx.f[13]);
    g_mem->writef32(ctx.r[4] + uint32_t(300), ctx.f[14]);
    g_mem->writef32(ctx.r[4] + uint32_t(128), ctx.f[12]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[14]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[13]); return; }
}

void sub_08b55a50(PspCpuContext& ctx) {
    ctx.r[2] = 0x970d0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xdac2u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_08b55a98; } }
    { /* nop */ ctx.r[31] = 0x08b55a7cu; sub_08b559c8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08b55a98; } }
    { /* nop */ ctx.r[31] = 0x08b55a90u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b55a9c; } }
L_08b55a98:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b55a9c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55ab4(PspCpuContext& ctx) {
    { /* nop */ sub_08811fa8(ctx); return; }
}

void sub_08b55abc(PspCpuContext& ctx) {
    { /* nop */ sub_08811fdc(ctx); return; }
}

void sub_08b55ac4(PspCpuContext& ctx) {
    { /* nop */ sub_08812098(ctx); return; }
}

void sub_08b55acc(PspCpuContext& ctx) {
    { /* nop */ sub_0881252c(ctx); return; }
}

void sub_08b55ad4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55adc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55ae4(PspCpuContext& ctx) {
    { /* nop */ sub_0881275c(ctx); return; }
}

void sub_08b55aec(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55af4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55afc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(14);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b55b38; } }
    { /* nop */ ctx.r[31] = 0x08b55b20u; sub_0881de30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0881deb0(ctx); return; }
L_08b55b38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55b48(PspCpuContext& ctx) {
    { /* nop */ sub_0881277c(ctx); return; }
}

void sub_08b55b50(PspCpuContext& ctx) {
    { /* nop */ sub_08812ce8(ctx); return; }
}

void sub_08b55b58(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { g_mem->write32(ctx.r[4] + uint32_t(56), ctx.r[2]); return; }
}

void sub_08b55b64(PspCpuContext& ctx) {
    { /* nop */ sub_088130e8(ctx); return; }
}

void sub_08b55b6c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55b74(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(1891), uint8_t(ctx.r[2])); return; }
}

void sub_08b55b84(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(408));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = ctx.r[2] >> 17;
    ctx.r[4] = ctx.r[3] << 15;
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_08b55ba0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(408));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = ctx.r[2] >> 18;
    ctx.r[4] = ctx.r[3] << 14;
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_08b55bbc(PspCpuContext& ctx) {
    { /* nop */ sub_08813288(ctx); return; }
}

void sub_08b55bc4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55bcc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55bd4(PspCpuContext& ctx) {
    { /* nop */ sub_08813888(ctx); return; }
}

void sub_08b55bdc(PspCpuContext& ctx) {
    { /* nop */ sub_088139e8(ctx); return; }
}

void sub_08b55be4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(10);
    { g_mem->write8(ctx.r[4] + uint32_t(5), uint8_t(ctx.r[2])); return; }
}

void sub_08b55bf0(PspCpuContext& ctx) {
    { /* nop */ sub_08813b6c(ctx); return; }
}

void sub_08b55bf8(PspCpuContext& ctx) {
    { /* nop */ sub_08813bf0(ctx); return; }
}

void sub_08b55c00(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55c08(PspCpuContext& ctx) {
    { /* nop */ sub_08813ea0(ctx); return; }
}

void sub_08b55c10(PspCpuContext& ctx) {
    { /* nop */ sub_08813fd8(ctx); return; }
}

void sub_08b55c18(PspCpuContext& ctx) {
    { /* nop */ sub_08814230(ctx); return; }
}

void sub_08b55c20(PspCpuContext& ctx) {
    { /* nop */ sub_08814444(ctx); return; }
}

void sub_08b55c28(PspCpuContext& ctx) {
    { /* nop */ sub_088144dc(ctx); return; }
}

void sub_08b55c30(PspCpuContext& ctx) {
    { /* nop */ sub_08814524(ctx); return; }
}

void sub_08b55c38(PspCpuContext& ctx) {
    { /* nop */ sub_088145c0(ctx); return; }
}

void sub_08b55c40(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55c48(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55c50(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55c58(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(200), ctx.f[12]); return; }
}

void sub_08b55c60(PspCpuContext& ctx) {
    ctx.r[2] = 0x9a820000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x5260u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b55c84; } }
    { /* nop */ ctx.r[31] = 0x08b55c7cu; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b55c88; } }
L_08b55c84:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b55c88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55c98(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55ca0(PspCpuContext& ctx) {
    ctx.r[2] = 0x871f0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x770du;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b55cc4; } }
    { /* nop */ ctx.r[31] = 0x08b55cbcu; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b55cc8; } }
L_08b55cc4:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b55cc8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55cd8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); return; }
}

void sub_08b55ce4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b55cf4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b55d04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b55d14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b55d28u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(22);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b55d48(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28952);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b55ce4(ctx); return; }
}

void sub_08b55d58(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28952);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b55d70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b55d84u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(40); ctx.r[31] = 0x08b55d94u; sub_08a5dff8(ctx); }
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[16]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55da8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b55dbcu; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b55ddc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b55de4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b55dec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b55e08u; sub_08b55d58(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(20008);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55e30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(20008);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b55d48(ctx); return; }
}

void sub_08b55e40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = 0u + uint32_t(29);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b55e58u; sub_08b55dec(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(22008);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55e74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b55e88u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(46); ctx.r[31] = 0x08b55e98u; sub_08a5dff8(ctx); }
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[16]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55eac(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(432); return; }
}

void sub_08b55eb4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(22008);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b55e30(ctx); return; }
}

void sub_08b55ec4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55ecc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b55ee0u; sub_08b55e40(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30416);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55efc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55f04(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55f0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30416);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b55eb4(ctx); return; }
}

void sub_08b55f1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(30416);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b55f3cu; sub_08b55eb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55da8(ctx); return; }
}

void sub_08b55f50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08b55f6cu; sub_089a5ee0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224));
    ctx.r[4] = ctx.r[16] + uint32_t(224);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(68));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b55f90(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55f98(PspCpuContext& ctx) {
    ctx.r[2] = 0x49070000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xc265u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b55fbc; } }
    { /* nop */ ctx.r[31] = 0x08b55fb4u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b55fc0; } }
L_08b55fbc:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b55fc0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b55fd0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b55fd8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[5] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = (0u < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08b55ffc; } }
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
L_08b55ffc:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08b56004(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5600c(PspCpuContext& ctx) {
    ctx.r[2] = 0x84700000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x5dd9u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b56030; } }
    { /* nop */ ctx.r[31] = 0x08b56028u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b56034; } }
L_08b56030:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b56034:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56044(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + uint32_t(48);
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]); return; }
}

void sub_08b5606c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(48);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820020u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[2] + uint32_t(8), 0u); return; }
}

void sub_08b56094(PspCpuContext& ctx) {
    ctx.r[2] = (int32_t(ctx.r[4]) < 17) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 33) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 49) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(3); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 65) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(4); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 97) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(5); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 129) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(6); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 161) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(7); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(8); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 257) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(9); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 321) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(10); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 513) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(11); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(12); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 1025) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(13); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 2049) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(14); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 4097) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(15); if (_take) { goto L_08b5615c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 8193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(16); if (_take) { goto L_08b5615c; } }
    g_mem->write32(0u + uint32_t(0), 0u);
    ctx.r[3] = 0u + uint32_t(-1);
L_08b5615c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08b56164(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[17] = ctx.r[7] + 0u; ctx.r[31] = 0x08b5618cu; sub_08b56094(ctx); }
    ctx.r[3] = ctx.r[2] << 3;
    ctx.r[4] = ctx.r[3] + uint32_t(32);
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(44));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[9] = ctx.r[16] + ctx.r[4];
    ctx.r[10] = ctx.r[9] + uint32_t(8);
    ctx.r[3] = (int32_t(ctx.r[3]) < int32_t(ctx.r[8])) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[7] = ctx.r[17] + 0u; if (_take) { goto L_08b561d8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d604(ctx); return; }
L_08b561d8:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56208(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b56244; } }
    { /* nop */ ctx.r[31] = 0x08b56224u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(8);
    ctx.r[7] = 0u + uint32_t(32);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56164(ctx); return; }
L_08b56244:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56254(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5496));
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); return; }
}

void sub_08b56264(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b56274(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b56284(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b56208(ctx); return; }
}

void sub_08b56294(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b562d0; } }
    { /* nop */ ctx.r[31] = 0x08b562b0u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(416);
    ctx.r[7] = 0u + uint32_t(32);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56164(ctx); return; }
L_08b562d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b562e0(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(16)))));
    { ctx.r[2] = ctx.r[2] + ctx.r[4]; return; }
}

void sub_08b562ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b56300u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(50); ctx.r[31] = 0x08b56310u; sub_08a5dff8(ctx); }
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[16]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56324(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b56374; } }
    { /* nop */ ctx.r[31] = 0x08b56344u; sub_08b55cd8(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[7] = 0u + uint32_t(24);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
L_08b56374:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56384(PspCpuContext& ctx) {
    { /* nop */ sub_08b56324(ctx); return; }
}

void sub_08b5638c(PspCpuContext& ctx) {
    { /* nop */ sub_08b56384(ctx); return; }
}

void sub_08b56394(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(19752);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(16); ctx.r[31] = 0x08b563b8u; sub_08b5638c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56264(ctx); return; }
}

void sub_08b563cc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b563d4(PspCpuContext& ctx) {
    { /* nop */ sub_08b563cc(ctx); return; }
}

void sub_08b563dc(PspCpuContext& ctx) {
    { /* nop */ sub_08b563d4(ctx); return; }
}

void sub_08b563e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5500));
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]); return; }
}

void sub_08b563f8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56400(PspCpuContext& ctx) {
    { /* nop */ sub_08b563f8(ctx); return; }
}

void sub_08b56408(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[2] | 0x0008u;
    ctx.r[16] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[16]);
L_08b56434:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); ctx.r[31] = 0x08b56440u; sub_08b56400(ctx); }
    { bool _take = (ctx.r[17] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(48); if (_take) { goto L_08b56434; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5645c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5508));
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); return; }
}

void sub_08b56470(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5512));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5648c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b564a0u; sub_08b56470(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(19752);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b564b8u; sub_08b56408(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5645c(ctx); return; }
}

void sub_08b564cc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12)); return; }
}

void sub_08b564e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22228);
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08b56510; } }
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]);
    g_mem->write16(ctx.r[3] + uint32_t(2), uint16_t(0u));
L_08b56510:;
    { /* nop */ return; }
}

void sub_08b56518(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[12]);
    ctx.f[0] = ctx.f[12] - ctx.f[0];
    ctx.f[0] = ctx.f[0] / ctx.f[13];
    { g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[0]); return; }
}

void sub_08b56530(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(16); ctx.r[31] = 0x08b56548u; sub_08919c84(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[2] | 0x0100u;
    g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56564(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5564));
    g_mem->writef32(ctx.r[3] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(60), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[2] = ctx.r[2] | 0x0100u;
    { g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[2]); return; }
}

void sub_08b5659c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(80); sub_08919c84(ctx); return; }
}

void sub_08b565a4(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(96); return; }
}

void sub_08b565ac(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(224); sub_089ac870(ctx); return; }
}

void sub_08b565b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x69f00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xbc67u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b565d8; } }
    { /* nop */ ctx.r[31] = 0x08b565d0u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b565dc; } }
L_08b565d8:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b565dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b565ec(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[4] + uint32_t(2060), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[4] + uint32_t(2044);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5568));
    g_mem->write32(ctx.r[4] + uint32_t(2056), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(2068), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(2044), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(4), 0u); return; }
}

void sub_08b56618(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(2072), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(2040), 0u); return; }
}

void sub_08b56624(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b56664; } }
    { /* nop */ ctx.r[31] = 0x08b56648u; sub_088a7df0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(60));
    g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a7ff8(ctx); return; }
L_08b56664:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5667c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08b56690u; sub_08851054(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5669c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(408));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = ctx.r[2] >> 1;
    ctx.r[4] = ctx.r[3] << 31;
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_08b566b8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(408));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = ctx.r[2] >> 13;
    ctx.r[4] = ctx.r[3] << 19;
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_08b566d4(PspCpuContext& ctx) {
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(408));
    { bool _take = (ctx.r[5] == 0u); ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(412)); if (_take) { goto L_08b566f0; } }
    ctx.r[6] = ctx.r[8] | 0x0008u;
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(412), ctx.r[9]); return; }
L_08b566f0:;
    ctx.r[2] = ctx.r[8] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(412), ctx.r[9]); return; }
}

void sub_08b56704(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[6] = 0x00200000u;
    { ctx.r[7] = 0u + 0u; sub_08b551c0(ctx); return; }
}

void sub_08b56714(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(436));
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(878))))); return; }
}

void sub_08b56720(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(224); sub_08b565a4(ctx); return; }
}

void sub_08b56728(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(448); return; }
}

void sub_08b56730(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08b56754u; sub_089a5ee0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224));
    ctx.r[4] = ctx.r[16] + uint32_t(224);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b56780(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[9] = ctx.r[4] + uint32_t(16);
    ctx.r[8] = ctx.r[2] | 0x0040u;
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[4] + uint32_t(80); if (_take) { goto L_08b567c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[6] = ctx.r[2] + uint32_t(80);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[3] + uint32_t(160), ctx.r[8]); if (_take) { goto L_08b567bc; } }
    { /* nop */ sub_08919f5c(ctx); return; }
L_08b567bc:;
    { ctx.r[5] = ctx.r[9] + 0u; sub_08919c84(ctx); return; }
L_08b567c4:;
    { /* nop */ return; }
}

void sub_08b567cc(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(24))))); return; }
}

void sub_08b567d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b567e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b567f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b56804(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b56818u; sub_08b567cc(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b56834; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b562e0(ctx); return; }
L_08b56834:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56848(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b56870; } }
    { /* nop */ ctx.r[31] = 0x08b5686cu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_08b56870:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56880(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6248));
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[5]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_08b5689c(PspCpuContext& ctx) {
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[4] + 0u; if (_take) { goto L_08b568c8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6252));
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[10] = 0u + 0u;
    { ctx.r[11] = 0u + 0u; goto L_08b5690c; }
L_08b568c8:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[3] = ctx.r[8] << 2;
    ctx.r[2] = ctx.r[8] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = ctx.r[8] + uint32_t(1);
    { g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[2]); goto L_08b5692c; }
L_08b568e8:;
    ctx.r[2] = ctx.r[4] + ctx.r[11];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[11] = ctx.r[11] + uint32_t(28); if (_take) { goto L_08b56908; } }
    ctx.f[1] = ctx.f[0];
    ctx.r[3] = ctx.r[10] + 0u;
L_08b56908:;
    ctx.r[10] = ctx.r[10] + uint32_t(1);
L_08b5690c:;
    ctx.r[2] = (int32_t(ctx.r[10]) < int32_t(ctx.r[8])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(16)); if (_take) { goto L_08b568e8; } }
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = ctx.r[4] + ctx.r[2];
L_08b5692c:;
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(12);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[7]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[12]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]);
    { g_mem->write32(ctx.r[3] + uint32_t(0), 0u); return; }
}

void sub_08b5695c(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[7] = 0x08b50000u;
    ctx.r[7] = ctx.r[7] + uint32_t(26996);
    { ctx.r[6] = 0u + uint32_t(28); sub_08b4873c(ctx); return; }
}

void sub_08b56974(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08b569a0; } }
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b569a0; } }
    ctx.r[2] = 0u + 0u;
L_08b569a0:;
    { /* nop */ return; }
}

void sub_08b569a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30904);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b567d4(ctx); return; }
}

void sub_08b569b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(30904);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b569d8u; sub_08b567d4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b569ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
L_08b56a08:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b56a1c; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b56a08; }
L_08b56a1c:;
    { /* nop */ ctx.r[31] = 0x08b56a24u; sub_08b56804(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[2] + 0u; if (_take) { goto L_08b56aec; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08b56a58; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6256));
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; goto L_08b56a98; }
L_08b56a58:;
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[5] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = ctx.r[5] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); goto L_08b56ab8; }
L_08b56a74:;
    ctx.r[2] = ctx.r[4] + ctx.r[7];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = ctx.r[7] + uint32_t(28); if (_take) { goto L_08b56a94; } }
    ctx.f[1] = ctx.f[0];
    ctx.r[3] = ctx.r[6] + 0u;
L_08b56a94:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_08b56a98:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); if (_take) { goto L_08b56a74; } }
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = ctx.r[4] + ctx.r[2];
L_08b56ab8:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + uint32_t(12);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
L_08b56aec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56b00(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    { g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(0u)); return; }
}

void sub_08b56b0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6260));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31000);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b56b28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b56b3cu; sub_08b56b0c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30904);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56b58(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31680);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b56b68(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31680);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b56b78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31680);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b56b88(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56b90(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56b98(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b56ba0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56ba8(PspCpuContext& ctx) {
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[3]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]); return; }
}

void sub_08b56bec(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = ctx.f[1] * ctx.f[12];
    ctx.f[2] = ctx.f[2] * ctx.f[12];
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[3] = ctx.f[3] * ctx.f[12];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]); return; }
}

void sub_08b56c20(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28)); return; }
}

void sub_08b56c28(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[12]); return; }
}

void sub_08b56c30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b56c6c; } }
    { /* nop */ ctx.r[31] = 0x08b56c4cu; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(64);
    ctx.r[7] = 0u + uint32_t(32);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56164(ctx); return; }
L_08b56c6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56c7c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(19824);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b56264(ctx); return; }
}

void sub_08b56c8c(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(160); return; }
}

void sub_08b56c94(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56c9c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56ca4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56cac(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56cb4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31648);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b56cc4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31648);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b56cd4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31648);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b56ce4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56cec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b56d40; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b56d1cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_08b56d40:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56d54(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56d5c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31504);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b56d6c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31504);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b56d7c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31504);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b56d8c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56d94(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56d9c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56da4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56dac(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56db4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b56dc8u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(53); ctx.r[31] = 0x08b56dd8u; sub_08a5dff8(ctx); }
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[16]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b56dec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b56e00u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(53);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b56e20(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31376);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_08b56e3c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31544);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b56e50(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56e58(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b56e60(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31544);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b56cb4(ctx); return; }
}

void sub_08b56e70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(31544);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b56e90u; sub_08b56cb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b56ea4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31376);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b56d5c(ctx); return; }
}

void sub_08b56eb4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(31376);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b56ed4u; sub_08b56d5c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b56ee8(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-12);
    { /* nop */ sub_08b56f00(ctx); return; }
}

void sub_08b56ef4(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-8);
    { /* nop */ sub_08b56f00(ctx); return; }
}

void sub_08b56f00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31308);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31232);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31272);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); sub_0895b7e4(ctx); return; }
}

void sub_08b56f28(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-12);
    { /* nop */ sub_08b56f40(ctx); return; }
}

void sub_08b56f34(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-8);
    { /* nop */ sub_08b56f40(ctx); return; }
}

void sub_08b56f40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(31232);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31272);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31308);
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x08b56f78u; sub_0895b7e4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56dec(ctx); return; }
}

void sub_08b56f8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08b56facu; sub_08831a78(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b56fb8u; sub_08959500(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = ctx.r[16] + uint32_t(188);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    g_mem->writef32(ctx.r[16] + uint32_t(188), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(180), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b56ff0(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    ctx.r[6] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[3]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(36));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(40));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(44));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(48), ctx.r[3]); return; }
}

void sub_08b57068(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]); return; }
}

void sub_08b5708c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { ctx.r[18] = ctx.r[5] + 0u; ctx.r[31] = 0x08b570b0u; sub_08b563d4(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(48); ctx.r[31] = 0x08b570bcu; sub_08b57068(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a58808(ctx); return; }
}

void sub_08b570dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6296));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(6308));
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    ctx.r[3] = ctx.r[4] + uint32_t(48);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6300));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6304));
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(84), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(76), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6312));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(88), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(92), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6316));
    ctx.r[2] = 0u + uint32_t(10);
    g_mem->writef32(ctx.r[4] + uint32_t(104), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(100), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(108), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(72), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(80), ctx.f[2]);
    g_mem->write32(ctx.r[4] + uint32_t(96), 0u);
    { g_mem->write8(ctx.r[4] + uint32_t(112), uint8_t(0u)); return; }
}

void sub_08b57190(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6320));
    ctx.r[5] = ctx.r[4] + uint32_t(32);
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(48), 0u); return; }
}

void sub_08b571d8(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[6] = ctx.r[5] + uint32_t(32);
    ctx.r[7] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[3]); return; }
}

void sub_08b5724c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b57260u; sub_08b571d8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b57274(PspCpuContext& ctx) {
    { /* nop */ sub_08b5724c(ctx); return; }
}

void sub_08b5727c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b57298u; sub_0895b6f4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31232);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31272);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31308);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x08b572c0u; sub_08b490cc(ctx); }
    ctx.r[3] = ctx.r[17] + uint32_t(1);
    { int32_t d = int32_t(ctx.r[3]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } }
    g_mem->write32(ctx.r[16] + uint32_t(184), ctx.r[17]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(212), 0u);
    ctx.r[2] = ctx.hi;
    { g_mem->write32(ctx.r[16] + uint32_t(180), ctx.r[2]); ctx.r[31] = 0x08b572e0u; sub_089594f0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(188); ctx.r[31] = 0x08b572ecu; sub_0883282c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(200);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b57310(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b57318(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08b57334u; sub_08b563d4(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b57340u; sub_08b57068(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[16] + uint32_t(16); ctx.r[31] = 0x08b5734cu; sub_08b57068(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[5] = ctx.r[16] + uint32_t(32); ctx.r[31] = 0x08b57358u; sub_08b57068(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(48);
    { ctx.r[5] = ctx.r[16] + uint32_t(48); ctx.r[31] = 0x08b57364u; sub_08b57068(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    ctx.r[2] = ctx.r[17] + uint32_t(16);
    ctx.r[3] = ctx.r[17] + uint32_t(32);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    ctx.r[4] = ctx.r[17] + uint32_t(48);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[6]);
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[7]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[11]);
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[12]);
    g_mem->writef32(ctx.r[17] + uint32_t(32), ctx.f[10]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[8]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[9]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08b57404(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(6340));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[12] = ctx.f[20];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    { ctx.r[4] = ctx.r[4] + uint32_t(16); ctx.r[31] = 0x08b57430u; sub_08b56c28(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b57448(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5745cu; sub_08b56470(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(19824);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b57470u; sub_08b56400(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b57404(ctx); return; }
}

void sub_08b57484(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    ctx.f[20] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.fcr31 = (ctx.f[12] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]); if (_take) { goto L_08b575b8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(212));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(180));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    ctx.r[3] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(200);
    ctx.r[19] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(180), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(212), ctx.f[0]); if (_take) { goto L_08b57534; } }
    { /* nop */ ctx.r[31] = 0x08b574f0u; sub_08831a78(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b574fcu; sub_08959758(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b57504u; sub_08b57310(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(212));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6348));
    ctx.r[6] = ctx.r[18] + uint32_t(16);
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]); ctx.r[31] = 0x08b5752cu; sub_0895e644(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(212), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(180), 0u);
L_08b57534:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5753cu; sub_089594f0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b57548u; sub_0883282c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(180));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(188));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(6348));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[3] = ctx.r[16] + uint32_t(188);
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] / ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(188), ctx.f[5]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[6]);
L_08b575b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_08b575d8(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(64); return; }
}

void sub_08b575e0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(224); sub_08b575d8(ctx); return; }
}

void sub_08b575e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b5763c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b57618u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_08b5763c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b57650(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(32)); ctx.r[31] = 0x08b5767cu; sub_08b56804(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40));
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08b57688u; sub_08b56804(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b57694u; sub_0881df40(ctx); }
    if (ctx.r[17] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(32)); goto L_08b576a4; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[17] = ctx.r[16] + 0u;
L_08b576a4:;
    { /* nop */ ctx.r[31] = 0x08b576acu; sub_08b562e0(ctx); }
    ctx.r[5] = 0x34dc0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xd176u; ctx.r[31] = 0x08b576bcu; sub_088a6aa4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(708)))));
    { bool _take = (int32_t(ctx.r[2]) > 0); /* nop */ if (_take) { goto L_08b576ec; } }
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08b576ec; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(708)))));
    { bool _take = (int32_t(ctx.r[2]) <= 0); /* nop */ if (_take) { goto L_08b576ec; } }
    g_mem->write32(ctx.r[3] + uint32_t(1724), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(1716), 0u);
L_08b576ec:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); if (_take) { goto L_08b57894; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b576fcu; sub_088a69c4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08b5779c; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1080));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_08b57780; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_08b57780; }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[18] + uint32_t(16); ctx.r[31] = 0x08b57734u; sub_0883282c(ctx); }
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6360));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_08b57780; }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4));
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b5777cu; sub_08836e34(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_08b57780:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b5779c; } }
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(76));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b5779cu; sub_0882c080(ctx); }
L_08b5779c:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b577a4u; sub_088a6a38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x4a000000u; if (_take) { goto L_08b57868; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[5] = ctx.r[5] | 0x2006u; ctx.r[31] = 0x08b577b8u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_08b57868; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b577c8u; sub_08b55eac(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[16] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08b577d8u; sub_0883282c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + uint32_t(16); ctx.r[31] = 0x08b577e4u; sub_0883282c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.r[2] = ctx.r[3] + uint32_t(52);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[12] = ctx.f[12] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[12] = ctx.f[12] * ctx.f[3];
    ctx.r[6] = 0u + uint32_t(18);
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.f[12] = ctx.f[12] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.f[12] = ctx.f[12] + ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[12];
    ctx.f[4] = ctx.f[4] * ctx.f[12];
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(708)))));
    ctx.r[3] = 0u + uint32_t(19);
    ctx.r[2] = (int32_t(ctx.r[2]) < 1) ? 1u : 0u;
    { if (ctx.r[2] != 0) { ctx.r[6] = ctx.r[3]; } ctx.r[31] = 0x08b57868u; sub_088ad618(ctx); }
L_08b57868:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6364));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); if (_take) { goto L_08b57894; } }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4)); ctx.r[31] = 0x08b57890u; sub_088369bc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_08b57894:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b578b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x34dc0000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08b578dcu; sub_08959524(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] | 0xd176u; ctx.r[31] = 0x08b578e8u; sub_088a6aa4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08b578f4u; sub_08959524(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] | 0xd176u; ctx.r[31] = 0x08b57900u; sub_088a6aa4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(356));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(356)); goto L_08b57970; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(11);
    ctx.r[4] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = ctx.r[19] + uint32_t(16); if (_take) { goto L_08b5796c; } }
    { /* nop */ ctx.r[31] = 0x08b5792cu; sub_0883282c(ctx); }
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[3] * ctx.f[2];
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[3] = ctx.f[0] * ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x08b5796cu; sub_0881df0c(ctx); }
L_08b5796c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(356));
L_08b57970:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(11); if (_take) { goto L_08b579d0; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[5] = ctx.r[19] + uint32_t(16);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08b579d0; } }
    { /* nop */ ctx.r[31] = 0x08b57990u; sub_0883282c(ctx); }
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[3] = ctx.f[1] * ctx.f[2];
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[1] * ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x08b579d0u; sub_0881df0c(ctx); }
L_08b579d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b579ec(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
L_08b579f4:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12)); goto L_08b579f4; }
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(12));
L_08b57a04:;
    if (ctx.r[5] != 0u) { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(12)); goto L_08b57a04; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); sub_0881df40(ctx); return; }
}

void sub_08b57a14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(48)); ctx.r[31] = 0x08b57a48u; sub_088a69c4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08b57b04; } }
    ctx.r[21] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b57a60u; sub_0883282c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(48)); ctx.r[31] = 0x08b57a68u; sub_08b55eac(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b57a74u; sub_0883282c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0x69d50000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.r[2] = ctx.r[3] + uint32_t(52);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[6] = ctx.r[6] | 0xf703u;
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[12] = ctx.f[1] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[4] = ctx.f[2] * ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = ctx.f[3] * ctx.f[3];
    ctx.f[12] = ctx.f[12] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(1252));
    ctx.f[12] = std::sqrt(ctx.f[12]);
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(84)); ctx.r[31] = 0x08b57adcu; sub_088b3314(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08b57bd8; } }
    { /* nop */ ctx.r[31] = 0x08b57aecu; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[21] + 0u; ctx.r[31] = 0x08b57afcu; sub_088d736c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24)); goto L_08b57bdc; }
L_08b57b04:;
    ctx.r[17] = 0u + 0u;
L_08b57b08:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(48));
    ctx.r[5] = 0x836d0000u;
    { ctx.r[5] = ctx.r[5] | 0x8bd9u; ctx.r[31] = 0x08b57b18u; sub_088a6aa4(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(4)); goto L_08b57bf0; }
    { bool _take = (ctx.r[17] != 0u); ctx.r[3] = 0x08c90000u; if (_take) { goto L_08b57c0c; } }
    { ctx.r[2] = ctx.r[3] + uint32_t(-3184); goto L_08b57bb4; }
L_08b57b30:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(28), 0u); ctx.r[31] = 0x08b57b54u; sub_08b575e0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[3]); ctx.r[31] = 0x08b57b80u; sub_08b56ba8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6392));
    ctx.r[4] = ctx.r[16] + 0u;
    psp_vfpu_exec(ctx, *g_mem, 0xda000000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000000u);
    { /* nop */ ctx.r[31] = 0x08b57ba8u; sub_08b56bec(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56)); goto L_08b57c10; }
L_08b57bb0:;
    ctx.r[2] = ctx.r[3] + uint32_t(-3184);
L_08b57bb4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(-3184));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]); goto L_08b57c0c; }
L_08b57bd8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24));
L_08b57bdc:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(52));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = 0u + uint32_t(1); if (_take) { goto L_08b57b08; } }
    { ctx.r[17] = 0u + 0u; goto L_08b57b08; }
L_08b57bf0:;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08b57bfcu; sub_0885e8d0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x08c90000u; if (_take) { goto L_08b57bb0; } }
    { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(4)); goto L_08b57b30; }
L_08b57c0c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
L_08b57c10:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b57c30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6396));
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[2] = ctx.r[6] + uint32_t(32);
    ctx.r[30] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[6] + uint32_t(32), ctx.f[0]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]); goto L_08b57d94; }
L_08b57c9c:;
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(8), 0u); goto L_08b57cfc; }
L_08b57cb8:;
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { ctx.r[16] = ctx.r[16] + uint32_t(48); ctx.r[31] = 0x08b57cccu; sub_08b56804(ctx); }
    ctx.r[5] = 0x00720000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0x69b7u; if (_take) { goto L_08b57cec; } }
    { /* nop */ ctx.r[31] = 0x08b57ce4u; sub_088a6aa4(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(72)); goto L_08b57c9c; }
L_08b57cec:;
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08b57cb8; } }
L_08b57cfc:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(72));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6400));
    ctx.r[5] = ctx.r[3] + ctx.r[19];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_08b57d90; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6404));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[22] = ctx.r[22] + uint32_t(1); if (_take) { goto L_08b57d8c; } }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(76));
    ctx.r[23] = ctx.r[23] + uint32_t(1);
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[16] = ctx.r[16] << 6;
    ctx.r[16] = ctx.r[3] + ctx.r[16];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b57d54u; sub_08b56ff0(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xda000000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000000u);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(76));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(76), ctx.r[2]);
L_08b57d8c:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_08b57d90:;
    ctx.r[19] = ctx.r[19] + uint32_t(64);
L_08b57d94:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(76));
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08b57dbc; } }
    ctx.r[2] = (int32_t(ctx.r[23]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[21] ^ ctx.r[22]; if (_take) { goto L_08b57dc0; } }
    ctx.r[17] = 0u + 0u;
    { ctx.r[16] = 0u + 0u; goto L_08b57cec; }
L_08b57dbc:;
    ctx.r[2] = ctx.r[21] ^ ctx.r[22];
L_08b57dc0:;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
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

void sub_08b57df8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(31864);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b56b58(ctx); return; }
}

void sub_08b57e08(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(31864);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b57e28u; sub_08b56b58(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b57e3c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b57e44(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b57e4c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b57e54(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b57e5c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b57e64(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b57e6c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b57e74(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b57e7c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b57e84(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b57e8c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b57e94(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b57e9c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b57ea4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b57eac(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b57eb4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b57ebc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2040));
    ctx.r[3] = ctx.r[2] | 0x0004u;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[4] + uint32_t(2040), ctx.r[3]); goto L_08b57ed0; }
L_08b57ed0:;
    { /* nop */ return; }
}

void sub_08b57ed8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2040));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    { g_mem->write32(ctx.r[4] + uint32_t(2040), ctx.r[2]); return; }
}

void sub_08b57ee8(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(64));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_08b57f38; } }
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
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6512));
    { ctx.f[0] = ctx.f[1] * ctx.f[0]; return; }
L_08b57f38:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8)); return; }
}

void sub_08b57f5c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08b57f7c; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1418)))));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08b57f80; } }
L_08b57f7c:;
    ctx.r[5] = 0u + 0u;
L_08b57f80:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b57f88(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2036));
    { ctx.r[2] = ctx.r[2] & 0x0002u; return; }
}

void sub_08b57f94(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2036));
    { ctx.r[2] = ctx.r[2] & 0x0004u; return; }
}

void sub_08b57fa0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[6];
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08b57fc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b57fd4u; sub_08929b30(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b57fe4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write16(ctx.r[4] + uint32_t(910), uint16_t(ctx.r[7]));
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(904), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(912), ctx.r[6]); return; }
}

void sub_08b57ffc(PspCpuContext& ctx) {
    ctx.r[2] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xf23cu;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b58020; } }
    { /* nop */ ctx.r[31] = 0x08b58018u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b58024; } }
L_08b58020:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b58024:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b58034(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b58044u; sub_089292b0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b58054(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b58064u; sub_089292b0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b58074(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
    { g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(0u)); ctx.r[31] = 0x08b58094u; sub_08929e8c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b580a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u));
    { g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(0u)); ctx.r[31] = 0x08b580b8u; sub_08929e8c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b580c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b580e8u; sub_0892b208(ctx); }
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

void sub_08b5811c(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32240);
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b5813c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[2]);
L_08b5813c:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b58150; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
L_08b58150:;
    { /* nop */ sub_0892b6f4(ctx); return; }
}

void sub_08b58158(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08b58160(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b58168(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b58170(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b58178(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_08b56780(ctx); return; }
}

void sub_08b58180(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b58188(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b58190(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b58198(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b581a0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b581a8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b581b0(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b581b8(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

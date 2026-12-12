#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>
#include <mutex>
#include <thread>

void sub_0891e374(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); goto L_0891e3c4; }
L_0891e3a0:;
    { /* nop */ ctx.r[31] = 0x0891e3a8u; sub_0891dff4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_0891e3c4; } }
    { uint32_t _tgt = ctx.r[19]; /* nop */ ctx.r[31] = 0x0891e3bcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0891e3e0; } }
L_0891e3c4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0891e3a0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0891e3e0:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891e3f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0891e410u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x0891e42cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0891e558; } }
    { /* nop */ ctx.r[31] = 0x0891e43cu; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[6] = ctx.r[29] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + uint32_t(4); ctx.r[31] = 0x0891e458u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x0891e460u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + uint32_t(4); ctx.r[31] = 0x0891e47cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x64610000u;
    ctx.r[2] = ctx.r[2] | 0x7073u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = 0u + 0u; if (_take) { goto L_0891e53c; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = 0x00010000u;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0891e53c; } }
    { /* nop */ ctx.r[31] = 0x0891e4acu; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + uint32_t(4); ctx.r[31] = 0x0891e4c8u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x0891e4d0u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[7] = 0u + uint32_t(4);
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0891e4ecu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12)); ctx.r[31] = 0x0891e4f4u; sub_0891e03c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0891e53c; } }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8)); ctx.r[31] = 0x0891e508u; sub_0891e0ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x0891e514u; sub_0890e0c8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = ctx.r[17] + 0u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.lo; ctx.r[31] = 0x0891e53cu; g_hle->dispatchCall(ctx, _tgt); }
L_0891e53c:;
    { /* nop */ ctx.r[31] = 0x0891e544u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0891e558u; g_hle->dispatchCall(ctx, _tgt); }
L_0891e558:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891e570(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_0891e5a8; }
L_0891e594:;
    { /* nop */ ctx.r[31] = 0x0891e59cu; sub_0891dff4(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0891e5a8u; sub_0891e188(ctx); }
L_0891e5a8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0891e594; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891e5d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_0891e71c; } }
    { /* nop */ ctx.r[31] = 0x0891e604u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0891e618u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0891e71c; } }
    ctx.r[2] = 0x64610000u;
    ctx.r[2] = ctx.r[2] | 0x7073u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x00010000u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x0891e638u; sub_0890e0c8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + uint32_t(4); ctx.r[31] = 0x0891e654u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x0891e65cu; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + uint32_t(4); ctx.r[31] = 0x0891e678u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x0891e680u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[6] = ctx.r[18] + uint32_t(8);
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + uint32_t(4); ctx.r[31] = 0x0891e69cu; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x0891e6a4u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[7] = 0u + uint32_t(4);
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0891e6c0u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x0891e6c8u; sub_0890e0c8(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0891e6d8u; sub_0891dff4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    { int64_t p = int64_t(int32_t(ctx.r[7])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[3]; ctx.r[7] = ctx.lo; ctx.r[31] = 0x0891e700u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x0891e708u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0891e71cu; g_hle->dispatchCall(ctx, _tgt); }
L_0891e71c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891e738(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x0891e754u; sub_0891e03c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0891e78c; } }
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0891e768u; sub_0891e0ec(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    { ctx.r[6] = ctx.lo; ctx.r[31] = 0x0891e784u; sub_08b47198(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
L_0891e78c:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c90000u;
    { g_mem->write8(ctx.r[2] + uint32_t(-23544), uint8_t(0u)); return; }
}

void sub_0891e7b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write8(ctx.r[2] + uint32_t(-23676), uint8_t(0u));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[2] + uint32_t(-23676); if (_take) { goto L_0891e7d0; } }
    { /* nop */ sub_08b4aaa8(ctx); return; }
L_0891e7d0:;
    { /* nop */ return; }
}

void sub_0891e7d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write8(ctx.r[2] + uint32_t(-23804), uint8_t(0u));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[2] + uint32_t(-23804); if (_take) { goto L_0891e7f8; } }
    { /* nop */ sub_08b4aaa8(ctx); return; }
L_0891e7f8:;
    { /* nop */ return; }
    ctx.r[5] = 0u + uint32_t(47);
    { ctx.r[3] = 0u + uint32_t(92); goto L_0891e818; }
L_0891e80c:;
    if (ctx.r[2] == ctx.r[5]) { g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(ctx.r[3])); goto L_0891e814; }
L_0891e814:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_0891e818:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0891e80c; } }
    { /* nop */ return; }
}

void sub_0891e82c(PspCpuContext& ctx) {
    ctx.r[5] = 0u + uint32_t(92);
    { ctx.r[3] = 0u + uint32_t(47); goto L_0891e844; }
L_0891e838:;
    if (ctx.r[2] == ctx.r[5]) { g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(ctx.r[3])); goto L_0891e840; }
L_0891e840:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_0891e844:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0891e838; } }
    { /* nop */ return; }
}

void sub_0891e858(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-23548));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_0891e8a4; } }
    { ctx.r[2] = 0x08c90000u; goto L_0891e8d0; }
L_0891e884:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-23548));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0891e894u; sub_08920f94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-23548));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x0891e8a4u; sub_08920f94(ctx); }
L_0891e8a4:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-23808));
    ctx.r[18] = ctx.r[17] << 3;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0891e884; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-23548)); ctx.r[31] = 0x0891e8c8u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-23548), 0u);
    ctx.r[2] = 0x08c90000u;
L_0891e8d0:;
    g_mem->write32(ctx.r[2] + uint32_t(-23416), 0u);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-23808), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891e8f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-23416));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] << 4; ctx.r[31] = 0x0891e91cu; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0891e95c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-23808));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(-23548));
    { ctx.r[6] = ctx.r[6] << 3; ctx.r[31] = 0x0891e940u; sub_08b47198(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-23548)); ctx.r[31] = 0x0891e948u; sub_08920f94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-23416));
    g_mem->write32(ctx.r[17] + uint32_t(-23548), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 1;
    g_mem->write32(ctx.r[18] + uint32_t(-23416), ctx.r[2]);
L_0891e95c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891e978(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-23548));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0891ea78; } }
    { /* nop */ ctx.r[31] = 0x0891e9b0u; sub_0890de18(ctx); }
    { ctx.r[4] = ctx.r[2] + uint32_t(1); ctx.r[31] = 0x0891e9b8u; sub_08920a38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_0891ea78; } }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0891e9ccu; sub_08b4aaa8(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0891e9d4u; sub_08b4b534(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[20] = g_mem->read32(ctx.r[2] + uint32_t(-23808));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-23548));
    { ctx.r[18] = 0u + 0u; goto L_0891ea00; }
L_0891e9e8:;
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(8);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0891e9f8u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0891ea28; } }
L_0891ea00:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[20])) ? 1u : 0u;
    ctx.r[21] = ctx.r[18] << 3;
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0891e9e8; } }
    ctx.r[18] = 0u + 0u;
L_0891ea18:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0891ea20u; sub_08920f94(ctx); }
    { ctx.r[2] = ctx.r[18] + 0u; goto L_0891ea80; }
L_0891ea28:;
    ctx.r[2] = ctx.r[20] + uint32_t(-1);
    ctx.r[16] = 0x08c90000u;
    ctx.r[17] = 0x08c90000u;
    { g_mem->write32(ctx.r[16] + uint32_t(-23808), ctx.r[2]); ctx.r[31] = 0x0891ea3cu; sub_08920f94(ctx); }
    ctx.r[18] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-23548));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x0891ea50u; sub_08920f94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-23808));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-23548));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[21];
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[4]);
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); goto L_0891ea18; }
L_0891ea78:;
    ctx.r[18] = 0u + 0u;
    ctx.r[2] = ctx.r[18] + 0u;
L_0891ea80:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891eaa4(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(58);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
L_0891eab0:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_0891eac0; } }
    if (ctx.r[3] != ctx.r[6]) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0))))); goto L_0891eab0; }
L_0891eac0:;
    ctx.r[2] = 0u + uint32_t(58);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = 0u + 0u; if (_take) { goto L_0891eafc; } }
L_0891eacc:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(58);
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == ctx.r[6]); ctx.r[3] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0891eaf0; } }
    { ctx.r[5] = ctx.r[3] + 0u; goto L_0891eacc; }
L_0891eaf0:;
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[6]));
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[5] + uint32_t(2), uint8_t(0u));
L_0891eafc:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_0891eb04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-23548));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(80); if (_take) { goto L_0891eb70; } }
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-23808), 0u); ctx.r[31] = 0x0891eb2cu; sub_08920a38(ctx); }
    ctx.r[4] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(-23548), ctx.r[2]); if (_take) { goto L_0891eb70; } }
    ctx.r[3] = 0u + uint32_t(10);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-23416), ctx.r[3]);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write8(ctx.r[2] + uint32_t(-23544), uint8_t(0u)); ctx.r[31] = 0x0891eb50u; sub_0891e7b0(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0891eb58u; sub_0891e7d8(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(11484);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891e7b0(ctx); return; }
L_0891eb70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891eb80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1184);
    g_mem->write32(ctx.r[29] + uint32_t(1156), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1152), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(1176), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1160), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1172), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(1168), ctx.r[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(1164), ctx.r[19]); ctx.r[31] = 0x0891ebb0u; sub_0891eb04(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0891ebbcu; sub_08b4aaa8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0891ebc4u; sub_08b4b534(ctx); }
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-23544); ctx.r[31] = 0x0891ebd4u; sub_08b4aaa8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x0891ebe0u; sub_0891eaa4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(129))))); if (_take) { goto L_0891ec8c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[20] = g_mem->read32(ctx.r[2] + uint32_t(-23808));
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-23548));
    { ctx.r[17] = 0u + 0u; goto L_0891ec70; }
L_0891ec00:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[16] = ctx.r[16] + uint32_t(8); ctx.r[31] = 0x0891ec0cu; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[20])) ? 1u : 0u; if (_take) { goto L_0891ec74; } }
    ctx.r[16] = ctx.r[29] + uint32_t(128);
    ctx.r[2] = 0u + uint32_t(58);
L_0891ec1c:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0891ec1c; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(1)))));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0891ec5c; } }
    ctx.r[5] = 0x08c90000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-23676);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0891ec48u; sub_08b4a87c(ctx); }
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-23804); ctx.r[31] = 0x0891ec58u; sub_08b4a87c(ctx); }
    ctx.r[2] = 0x08c90000u;
L_0891ec5c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-23548));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4)); goto L_0891ecf4; }
L_0891ec70:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[20])) ? 1u : 0u;
L_0891ec74:;
    ctx.r[21] = ctx.r[17] << 3;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[16] + 0u; if (_take) { goto L_0891ec00; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(129)))));
L_0891ec8c:;
    ctx.r[2] = 0u + uint32_t(58);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[29] + uint32_t(128); if (_take) { goto L_0891ecb0; } }
    ctx.r[5] = 0x08c90000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-23544);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0891eca8u; sub_08b4aaa8(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; goto L_0891ed00; }
L_0891ecb0:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(11508);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0891ecc0u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[5] = 0x08c90000u; if (_take) { goto L_0891ecdc; } }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0891ecd4u; sub_08b4aaa8(ctx); }
    { /* nop */ goto L_0891ed08; }
L_0891ecdc:;
    ctx.r[5] = ctx.r[5] + uint32_t(-23676);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0891ece8u; sub_08b4a87c(ctx); }
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-23804);
L_0891ecf4:;
    { /* nop */ ctx.r[31] = 0x0891ecfcu; sub_08b4a87c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
L_0891ed00:;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0891ed08u; sub_08b4a87c(ctx); }
L_0891ed08:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0891ed10u; sub_0891e82c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1176));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(1172));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1168));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1164));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1160));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1156));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1152));
    { ctx.r[29] = ctx.r[29] + uint32_t(1184); return; }
}

void sub_0891ed34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0891ed60u; sub_0891eb04(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-23808));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-23416));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0891ed8c; } }
    { /* nop */ ctx.r[31] = 0x0891ed84u; sub_0891e8f4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0891ee84; } }
L_0891ed8c:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0891ed94u; sub_0890de18(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x0891eda0u; sub_0890de18(ctx); }
    ctx.r[21] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[20] + uint32_t(2); ctx.r[31] = 0x0891edacu; sub_08920a38(ctx); }
    ctx.r[4] = ctx.r[21] + uint32_t(2);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0891edb8u; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; if (_take) { goto L_0891ee6c; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0891ee78; } }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0891edd8u; sub_08b4aaa8(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0891ede4u; sub_08b4aaa8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0891edecu; sub_08b4b534(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0891edf4u; sub_08b4b534(ctx); }
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(-1)))));
    ctx.r[2] = 0u + uint32_t(58);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_0891ee14; } }
    ctx.r[5] = ctx.r[5] + uint32_t(11516);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0891ee14u; sub_08b4a87c(ctx); }
L_0891ee14:;
    ctx.r[2] = ctx.r[19] + ctx.r[21];
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(-1)))));
    ctx.r[2] = 0u + uint32_t(47);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(92); if (_take) { goto L_0891ee3c; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_0891ee3c; } }
    ctx.r[5] = ctx.r[5] + uint32_t(11520);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0891ee3cu; sub_08b4a87c(ctx); }
L_0891ee3c:;
    ctx.r[5] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-23808));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-23548));
    ctx.r[4] = ctx.r[3] << 3;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    { g_mem->write32(ctx.r[5] + uint32_t(-23808), ctx.r[3]); goto L_0891ee84; }
L_0891ee6c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0891ee84; } }
    ctx.r[4] = ctx.r[16] + 0u;
L_0891ee78:;
    { /* nop */ ctx.r[31] = 0x0891ee80u; sub_08920f94(ctx); }
    ctx.r[4] = 0u + 0u;
L_0891ee84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891eeac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x0891eec8u; sub_0891eb04(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0891eed0u; sub_0891e978(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891ed34(ctx); return; }
}

void sub_0891eeec(PspCpuContext& ctx) {
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_0891eef4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12520));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12524));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12528));
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(216), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(212), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(144), 0u);
L_0891ef40:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(148), 0u);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0891ef40; } }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(12);
L_0891ef5c:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(44), 0u);
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0891ef5c; } }
    ctx.r[8] = 0u + 0u;
    ctx.r[10] = 0u + uint32_t(3);
    ctx.r[9] = 0u + uint32_t(2);
    ctx.r[7] = 0u + 0u;
L_0891ef7c:;
    ctx.r[2] = ctx.r[7] + ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(80);
    ctx.r[6] = 0u + 0u;
L_0891ef88:;
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    ctx.r[5] = 0u + 0u;
L_0891ef90:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), 0u);
    { bool _take = (ctx.r[5] != ctx.r[10]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0891ef90; } }
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    { bool _take = (ctx.r[6] != ctx.r[9]); ctx.r[2] = ctx.r[2] + uint32_t(12); if (_take) { goto L_0891ef88; } }
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    { bool _take = (ctx.r[8] != ctx.r[6]); ctx.r[7] = ctx.r[7] + uint32_t(24); if (_take) { goto L_0891ef7c; } }
    g_mem->write32(ctx.r[4] + uint32_t(208), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(180), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(200), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(204), 0u); return; }
}

void sub_0891efe4(PspCpuContext& ctx) {
    ctx.r[3] = 0u + uint32_t(26);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[6]));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    { g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[3])); sub_0891eef4(ctx); return; }
}

void sub_0891eff8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[4] < uint32_t(3)) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(220);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    if (ctx.r[2] == 0) { ctx.r[16] = 0u; }
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x0891f024u; sub_08920a38(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0891f040; } }
    { /* nop */ ctx.r[31] = 0x0891f040u; sub_0891efe4(ctx); }
L_0891f040:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891f05c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[10] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[12] = ctx.r[8] + 0u; if (_take) { goto L_0891f328; } }
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); if (_take) { goto L_0891f0e8; } }
    ctx.r[15] = 0u + 0u;
    ctx.r[25] = 0u + uint32_t(2);
    ctx.r[11] = ctx.r[4] + uint32_t(96);
    ctx.r[8] = ctx.r[4] + uint32_t(92);
    ctx.r[5] = ctx.r[4] + uint32_t(84);
    ctx.r[24] = 0u + uint32_t(2);
L_0891f090:;
    ctx.r[3] = ctx.r[5] + uint32_t(12);
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[13] = 0u + 0u;
    ctx.r[14] = ctx.r[8] - ctx.r[11];
L_0891f0a0:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + ctx.r[14];
    ctx.r[13] = ctx.r[13] + uint32_t(1);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    { bool _take = (ctx.r[13] != ctx.r[25]); ctx.r[3] = ctx.r[3] + uint32_t(12); if (_take) { goto L_0891f0a0; } }
    ctx.r[15] = ctx.r[15] + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(24);
    ctx.r[8] = ctx.r[8] + uint32_t(24);
    ctx.r[11] = ctx.r[11] + uint32_t(24);
    { bool _take = (ctx.r[15] != ctx.r[24]); ctx.r[6] = ctx.r[6] + uint32_t(8); if (_take) { goto L_0891f090; } }
L_0891f0e8:;
    if (ctx.r[7] == 0u) { ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[10] + uint32_t(4))))); goto L_0891f138; }
    ctx.r[8] = 0u + 0u;
    ctx.r[13] = 0u + uint32_t(2);
    ctx.r[6] = ctx.r[10] + uint32_t(128);
    ctx.r[11] = 0u + uint32_t(2);
L_0891f100:;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[3] = ctx.r[6] + uint32_t(12);
    ctx.r[5] = 0u + 0u;
L_0891f10c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[5] != ctx.r[13]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_0891f10c; } }
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(2);
    { bool _take = (ctx.r[8] != ctx.r[11]); ctx.r[7] = ctx.r[7] + uint32_t(2); if (_take) { goto L_0891f100; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[10] + uint32_t(4)))));
L_0891f138:;
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(172));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(180));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(176));
    ctx.f[3] = g_mem->readf32(ctx.r[10] + uint32_t(184));
    ctx.r[2] = ctx.r[3] & 0x0008u;
    g_mem->writef32(ctx.r[10] + uint32_t(188), ctx.f[0]);
    g_mem->writef32(ctx.r[10] + uint32_t(196), ctx.f[1]);
    g_mem->writef32(ctx.r[10] + uint32_t(192), ctx.f[2]);
    g_mem->writef32(ctx.r[10] + uint32_t(200), ctx.f[3]);
    g_mem->writef32(ctx.r[10] + uint32_t(172), ctx.f[13]);
    g_mem->writef32(ctx.r[10] + uint32_t(180), ctx.f[15]);
    g_mem->writef32(ctx.r[10] + uint32_t(176), ctx.f[14]);
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[10] + uint32_t(184), ctx.f[16]); if (_take) { goto L_0891f1b8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(96));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12532));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0891f198; } }
    ctx.r[2] = 0x20000000u;
    ctx.r[12] = ctx.r[12] | ctx.r[2];
    ctx.r[2] = 0x08c00000u;
L_0891f198:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12536));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = (ctx.r[3] & ~0x8u) | ((0u & 0x1u) << 3); if (_take) { goto L_0891f1b4; } }
    ctx.r[2] = 0x80000000u;
    ctx.r[12] = ctx.r[12] | ctx.r[2];
L_0891f1b4:;
    g_mem->write16(ctx.r[10] + uint32_t(4), uint16_t(ctx.r[3]));
L_0891f1b8:;
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[10] + uint32_t(4)))));
    ctx.r[2] = ctx.r[3] & 0x0010u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(144)); goto L_0891f214; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(108));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12536));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0891f1f0; } }
    ctx.r[2] = 0x40000000u;
    ctx.r[12] = ctx.r[12] | ctx.r[2];
    ctx.r[2] = 0x08c00000u;
L_0891f1f0:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12532));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = (ctx.r[3] & ~0x10u) | ((0u & 0x1u) << 4); if (_take) { goto L_0891f20c; } }
    ctx.r[2] = 0x10000000u;
    ctx.r[12] = ctx.r[12] | ctx.r[2];
L_0891f20c:;
    g_mem->write16(ctx.r[10] + uint32_t(4), uint16_t(ctx.r[3]));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(144));
L_0891f214:;
    ctx.r[2] = 0xaaaa0000u;
    ctx.r[2] = ctx.r[2] | 0xaaabu;
    ctx.r[7] = ctx.r[4] + uint32_t(1);
    { uint64_t p = uint64_t(ctx.r[7]) * uint64_t(ctx.r[2]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[8] = g_mem->read32(ctx.r[10] + uint32_t(40));
    ctx.r[6] = ~(0u | ctx.r[12]);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[5] = ~(0u | ctx.r[8]);
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] >> 2;
    ctx.r[3] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[5] = ctx.r[12] & ctx.r[5];
    ctx.r[6] = ctx.r[8] & ctx.r[6];
    ctx.r[7] = ctx.r[7] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[10];
    g_mem->write32(ctx.r[4] + uint32_t(148), ctx.r[5]);
    ctx.r[3] = ctx.r[10] + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[10] + uint32_t(36), ctx.r[6]);
    ctx.r[4] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[10] + uint32_t(144), ctx.r[7]);
    g_mem->write32(ctx.r[10] + uint32_t(16), ctx.r[8]);
    g_mem->write32(ctx.r[10] + uint32_t(40), ctx.r[12]);
    g_mem->write32(ctx.r[10] + uint32_t(20), ctx.r[12]);
    g_mem->write32(ctx.r[10] + uint32_t(24), ctx.r[5]);
    g_mem->write32(ctx.r[10] + uint32_t(28), ctx.r[5]);
L_0891f288:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(148));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[4] != ctx.r[6]); ctx.r[11] = ctx.r[11] | ctx.r[2]; if (_take) { goto L_0891f288; } }
    { bool _take = (ctx.r[9] == 0u); g_mem->write32(ctx.r[10] + uint32_t(32), ctx.r[11]); if (_take) { goto L_0891f2c8; } }
    ctx.r[2] = ctx.r[10] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(12);
L_0891f2b0:;
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[9] = ctx.r[9] + uint32_t(4);
    g_mem->writef32(ctx.r[2] + uint32_t(44), ctx.f[0]);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0891f2b0; } }
L_0891f2c8:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(16));
    if (ctx.r[2] != ctx.r[12]) { ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(8)); goto L_0891f300; }
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(12));
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[10] + uint32_t(12), ctx.f[0]); if (_take) { goto L_0891f308; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    { g_mem->write32(ctx.r[10] + uint32_t(28), ctx.r[2]); goto L_0891f304; }
L_0891f300:;
    ctx.f[0] = ctx.f[0] + ctx.f[0];
L_0891f304:;
    g_mem->writef32(ctx.r[10] + uint32_t(12), ctx.f[0]);
L_0891f308:;
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(204));
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[10] + uint32_t(204), ctx.f[0]); if (_take) { goto L_0891f328; } }
    g_mem->writef32(ctx.r[10] + uint32_t(204), ctx.f[1]);
L_0891f328:;
    { /* nop */ return; }
}

void sub_0891f330(PspCpuContext& ctx) {
    g_mem->writef32(ctx.r[4] + uint32_t(208), ctx.f[13]);
    { g_mem->writef32(ctx.r[4] + uint32_t(204), ctx.f[12]); return; }
}

void sub_0891f33c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(32), 0u); return; }
}

void sub_0891f350(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(264); ctx.r[31] = 0x0891f364u; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + uint32_t(5);
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(256); if (_take) { goto L_0891f38c; } }
    g_mem->write8(ctx.r[2] + uint32_t(4), uint8_t(0u));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12540));
    { g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x0891f38cu; sub_08b47578(ctx); }
L_0891f38c:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891f3a0(PspCpuContext& ctx) {
    { /* nop */ sub_08920f94(ctx); return; }
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(256);
L_0891f3b8:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(5)));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[4] = (ctx.r[3] >> 1) & 0x1u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    ctx.r[4] = ~(0u | ctx.r[4]);
    ctx.r[4] = ctx.r[2] & ctx.r[4];
    ctx.r[3] = ctx.r[3] << 1;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    g_mem->write8(ctx.r[5] + uint32_t(5), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[7] != ctx.r[8]); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0891f3b8; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_0891f438; } }
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]); if (_take) { goto L_0891f438; } }
    ctx.r[3] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(5)));
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write8(ctx.r[3] + uint32_t(5), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12544));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
L_0891f438:;
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-23404)); sub_0891fa78(ctx); return; }
}

void sub_0891f44c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-23404));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_0891f478; } }
    { /* nop */ ctx.r[31] = 0x0891f474u; sub_0891fb84(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-23404), ctx.r[2]);
L_0891f478:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-23408));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x08c90000u; if (_take) { goto L_0891f494; } }
    { /* nop */ ctx.r[31] = 0x0891f48cu; sub_0891fb84(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-23408), ctx.r[2]);
    ctx.r[3] = 0x08c90000u;
L_0891f494:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-23400));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0891f4ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-23404));
    g_mem->write32(ctx.r[3] + uint32_t(-23400), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0891f4ac:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891f4bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-23404));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x0891f4dcu; sub_0891fbf8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-23408)); ctx.r[31] = 0x0891f4e4u; sub_0891fbf8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-23404), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(-23408), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891f500(PspCpuContext& ctx) {
L_0891f500:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-23400)); ctx.r[31] = 0x0891f530u; sub_0891fa88(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[1] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[20]);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[0]); if (_take) { goto L_0891f56c; } }
    ctx.r[2] = 0x00020000u;
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = (ctx.r[2] & ~0x10000u) | ((0u & 0x1u) << 16);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[1]);
    { g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]); goto L_0891f574; }
L_0891f56c:;
    ctx.r[3] = (ctx.r[3] & ~0x20000u) | ((0u & 0x1u) << 17);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[3]);
L_0891f574:;
    { /* nop */ ctx.r[31] = 0x0891f57cu; sub_08921640(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[3] & ctx.r[2];
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0891f5a8; }
    ctx.r[2] = 0x00020000u;
    ctx.r[2] = ctx.r[3] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0891f5bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_0891f5a8:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0891f5bc; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0891f5bcu; g_hle->dispatchCall(ctx, _tgt); }
L_0891f5bc:;
    { /* nop */ ctx.r[31] = 0x0891f5c4u; sub_08921640(ctx); }
    ctx.r[2] = ctx.r[2] - ctx.r[17];
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[2]);
    ctx.r[17] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-23400)); ctx.r[31] = 0x0891f5d8u; sub_0891fa80(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0891f638; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-23400));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0891f5ecu; sub_0891fa88(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[3] = 0x00040000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0891f638; } }
    { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_0891f624; }
L_0891f608:;
    { /* nop */ ctx.r[31] = 0x0891f610u; goto L_0891f500; }
L_0891f610:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[17] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[2]);
L_0891f624:;
    ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[18] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0891f608; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0891f638:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x0891f610u: goto L_0891f610; default: return; } }
}

void sub_0891f650(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = 0x08c90000u;
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-23400)); ctx.r[31] = 0x0891f670u; sub_0891fa78(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_0891f684; }
L_0891f678:;
    { /* nop */ ctx.r[31] = 0x0891f680u; sub_0891f500(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_0891f684:;
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[16] != 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_0891f678; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891f6a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0891f6b8u; sub_0891f44c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-23404));
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-23400), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0891f650(ctx); return; }
}

void sub_0891f6dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0891f6f0u; sub_0891f44c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-23408));
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-23400), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0891f650(ctx); return; }
}

void sub_0891f714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x0891f734u; sub_0891f44c(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(64);
    { ctx.r[5] = 0u + uint32_t(6); ctx.r[31] = 0x0891f740u; sub_0892094c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(64);
    if (ctx.r[16] == 0) { ctx.r[2] = 0u; }
    ctx.r[3] = ctx.r[17] + uint32_t(44);
    ctx.r[4] = ctx.r[17] + uint32_t(48);
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_0891f7a0; } }
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2000);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(44), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(32), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-23400)); ctx.r[31] = 0x0891f7a0u; sub_0891fa90(ctx); }
L_0891f7a0:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891f7bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x0891f7e4u; sub_0891f44c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-23400)); ctx.r[31] = 0x0891f7ecu; sub_0891fa80(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-23400));
    ctx.r[5] = 0u + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x0891f7fcu; sub_0891fa88(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0891f808u; sub_0891f714(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-23400));
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0891f818u; sub_0891fa88(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891f838(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-23400)); ctx.r[31] = 0x0891f858u; sub_0891fa80(ctx); }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_0891f870; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-23400));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0891f86cu; sub_0891fa88(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_0891f870:;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0891f884; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_0891f894; }
L_0891f884:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0891f88cu; sub_08920104(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_0891f894:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_0891f8bc; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0891f8a8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_0891f8bc; }
L_0891f8b0:;
    { /* nop */ ctx.r[31] = 0x0891f8b8u; sub_0891f838(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
L_0891f8bc:;
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[17] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0891f8b0; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
    { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44)); goto L_0891f8f0; }
L_0891f8e4:;
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    g_mem->write32(ctx.r[3] + uint32_t(36), ctx.r[2]);
    ctx.r[3] = ctx.r[4] + 0u;
L_0891f8f0:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[4] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36)); goto L_0891f8e4; }
    { /* nop */ return; }
}

void sub_0891f904(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(44)); goto L_0891f924; }
L_0891f918:;
    { /* nop */ ctx.r[31] = 0x0891f920u; sub_0891f838(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_0891f924:;
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[16] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0891f918; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891f93c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0891f960; } }
    { /* nop */ ctx.r[31] = 0x0891f95cu; sub_08920104(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_0891f960:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-23400));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fb24(ctx); return; }
}

void sub_0891f97c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x0891f998u; sub_08920104(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(44));
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
L_0891f9a0:;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[5] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0891f9c8; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0891f9c8; }
    { ctx.r[4] = ctx.r[5] + 0u; goto L_0891f9a0; }
L_0891f9c8:;
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[17]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891f9f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0891fa10u; sub_0892025c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0891fa1cu; sub_08920104(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[18]);
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_0891fa24:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_0891fa48; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[18])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_0891fa48; }
    { ctx.r[16] = ctx.r[3] + 0u; goto L_0891fa24; }
L_0891fa48:;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ return; }
}

void sub_0891fa78(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(4); return; }
}

void sub_0891fa80(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_0891fa88(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); return; }
}

void sub_0891fa90(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0891fac8; }
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(44));
L_0891faa0:;
    ctx.r[7] = g_mem->read32(ctx.r[6] + uint32_t(0));
    if (ctx.r[7] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4)); goto L_0891faf0; }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4)); goto L_0891faf0; }
    { ctx.r[6] = ctx.r[7] + 0u; goto L_0891faa0; }
L_0891fac8:;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[6] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0891fb0c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0891fb0c; }
    { ctx.r[4] = ctx.r[6] + 0u; goto L_0891fac8; }
L_0891faf0:;
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]); return; }
L_0891fb0c:;
    g_mem->write32(ctx.r[5] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]); return; }
}

void sub_0891fb24(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
L_0891fb28:;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[6] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0891fb50; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0891fb50; }
    { ctx.r[4] = ctx.r[6] + 0u; goto L_0891fb28; }
L_0891fb50:;
    g_mem->write32(ctx.r[5] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]); return; }
}

void sub_0891fb68(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + uint32_t(4);
    ctx.r[2] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[3]); return; }
}

void sub_0891fb84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(16); ctx.r[31] = 0x0891fb98u; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0891fbac; } }
    { /* nop */ ctx.r[31] = 0x0891fbacu; sub_0891fb68(ctx); }
L_0891fbac:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891fbc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0891fbe0; }
L_0891fbd4:;
    { /* nop */ ctx.r[31] = 0x0891fbdcu; sub_0891f838(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_0891fbe0:;
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[16] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0891fbd4; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891fbf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0891fc0cu; sub_0891fbc0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[4] + uint32_t(16), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[4] + uint32_t(26), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_0891fc40(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[4] + uint32_t(16), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[4] + uint32_t(26), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_0891fc60(PspCpuContext& ctx) {
L_0891fc60:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0891fc8c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0891fc8c; } }
    { /* nop */ ctx.r[31] = 0x0891fc8cu; sub_08920f94(ctx); }
L_0891fc8c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0891fca8; } }
    { /* nop */ ctx.r[31] = 0x0891fca4u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
L_0891fca8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ goto L_0891fc60; }
}

void sub_0891fcc0(PspCpuContext& ctx) {
    { /* nop */ sub_0891fc60(ctx); return; }
}

void sub_0891fcc8(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = ctx.r[4] + 0u; if (_take) { goto L_0891fd08; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(26)))));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0891fd08; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(16)));
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(20));
    ctx.r[2] = ctx.r[5] - ctx.r[2];
    { uint32_t d = ctx.r[4]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[6] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = ctx.lo;
    g_mem->write16(ctx.r[6] + uint32_t(16), uint16_t(ctx.r[2]));
L_0891fd08:;
    { /* nop */ return; }
}

void sub_0891fd10(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + 0u; goto L_0891fd30; }
L_0891fd18:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[6]));
L_0891fd30:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0891fd18; } }
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]); return; }
}

void sub_0891fd4c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_0891fdac; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.lo = ctx.r[2];
    ctx.r[7] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[8] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    ctx.r[9] = 0u + uint32_t(1);
    { bool _take = (ctx.r[7] != 0u); ctx.r[3] = ctx.lo; if (_take) { goto L_0891fd8c; } }
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0891fdb0; } }
L_0891fd8c:;
    { bool _take = (ctx.r[8] == 0u); ctx.r[2] = (ctx.r[3] < ctx.r[6]) ? 1u : 0u; if (_take) { goto L_0891fd9c; } }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0891fdb0; } }
L_0891fd9c:;
    { bool _take = (ctx.r[7] == 0u); ctx.r[3] = (ctx.r[3] < ctx.r[6]) ? 1u : 0u; if (_take) { goto L_0891fdac; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_0891fdb0; } }
L_0891fdac:;
    ctx.r[9] = 0u + 0u;
L_0891fdb0:;
    { ctx.r[2] = ctx.r[9] + 0u; return; }
}

void sub_0891fdb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(24)))));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]); if (_take) { goto L_0891fde8; } }
    { int64_t p = int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    { ctx.r[4] = ctx.lo; ctx.r[31] = 0x0891fde4u; sub_08920a38(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
L_0891fde8:;
    { ctx.r[5] = 0u + 0u; goto L_0891fe08; }
L_0891fdf0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[5]));
L_0891fe08:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0891fdf0; } }
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    g_mem->write16(ctx.r[16] + uint32_t(16), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891fe34(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[6] = ctx.r[7] + 0u; if (_take) { goto L_0891fe4c; } }
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(0u));
L_0891fe4c:;
    { /* nop */ sub_0891fdb8(ctx); return; }
}

void sub_0891fe54(PspCpuContext& ctx) {
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[4] + uint32_t(16), uint16_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[4] + uint32_t(26), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); sub_0891fe34(ctx); return; }
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[4] + uint32_t(16), uint16_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[4] + uint32_t(26), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); sub_0891fe34(ctx); return; }
}

void sub_0891fe94(PspCpuContext& ctx) {
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[4] + uint32_t(16), uint16_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[4] + uint32_t(26), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); sub_0891fdb8(ctx); return; }
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[4] + uint32_t(16), uint16_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(24), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[4] + uint32_t(26), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); sub_0891fdb8(ctx); return; }
}

void sub_0891fed4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0891ff18; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(26)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_0891ff18; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(16)));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[6]);
    g_mem->write16(ctx.r[5] + uint32_t(16), uint16_t(ctx.r[3]));
L_0891ff18:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_0891ff20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0891ffb0; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = (int32_t(ctx.r[4]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] << 1; if (_take) { goto L_0891ffa8; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(-2); ctx.r[31] = 0x0891ff50u; sub_08920a38(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(16)));
    ctx.r[5] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_0891ff90; }
L_0891ff60:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = ctx.r[3] + ctx.r[7];
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
L_0891ff90:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[7] = ctx.r[5] << 1;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0891ff60; } }
L_0891ffa8:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(ctx.r[2]));
L_0891ffb0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891ffc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(26)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08920038; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08920034; } }
    { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(16))); goto L_08920008; }
L_0891ffec:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(0)));
    ctx.r[2] = ctx.lo;
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[5]));
L_08920008:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = ctx.r[6] << 1;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[7] = ctx.r[3] + ctx.r[4];
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0891ffec; } }
    { /* nop */ ctx.r[31] = 0x08920030u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
L_08920034:;
    g_mem->write16(ctx.r[16] + uint32_t(26), uint16_t(0u));
L_08920038:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08920048(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); return; }
}

void sub_08920084(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_0892009c; }
    { ctx.r[3] = 0u + 0u; goto L_089200ac; }
L_0892009c:;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
L_089200ac:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[5] + uint32_t(4);
    { bool _take = (ctx.r[3] == ctx.r[6]); /* nop */ if (_take) { goto L_089200fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[6]);
L_089200fc:;
    { /* nop */ return; }
}

void sub_08920104(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    { g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[4]); return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[4] == 0u) { ctx.r[4] = 0u + 0u; goto L_0892016c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[4] = 0u + 0u; goto L_0892016c; }
L_0892016c:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
    if (ctx.r[4] != 0u) { ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08920190; }
    ctx.r[2] = 0x08bf0000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(11524); return; }
L_08920190:;
    { bool _take = (ctx.r[6] == 0u); ctx.r[2] = 0x08bf0000u; if (_take) { goto L_08920230; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08bf0000u; if (_take) { goto L_08920230; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08920230; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    { bool _take = (ctx.r[2] == ctx.r[4]); ctx.r[2] = 0x08bf0000u; if (_take) { goto L_089201c4; } }
    { ctx.r[2] = ctx.r[2] + uint32_t(11548); return; }
L_089201c4:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08bf0000u; if (_take) { goto L_089201dc; } }
    { ctx.r[2] = ctx.r[2] + uint32_t(11596); return; }
L_089201dc:;
    { ctx.r[5] = ctx.r[6] + 0u; goto L_089201ec; }
L_089201e4:;
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08920250; } }
L_089201ec:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08920240; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08920240; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089201e4; } }
    ctx.r[2] = 0x08bf0000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(11676); return; }
L_0892021c:;
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08920238; } }
    ctx.r[2] = 0x08bf0000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(11724); return; }
L_08920230:;
    { ctx.r[2] = ctx.r[2] + uint32_t(11800); return; }
L_08920238:;
    { ctx.r[2] = 0u + 0u; return; }
L_08920240:;
    { bool _take = (ctx.r[6] == ctx.r[2]); /* nop */ if (_take) { goto L_08920238; } }
    { /* nop */ goto L_0892021c; }
L_08920250:;
    ctx.r[2] = 0x08bf0000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(11644); return; }
}

void sub_0892025c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
L_08920260:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08920274; } }
    { ctx.r[2] = ctx.r[3] + 0u; goto L_08920260; }
L_08920274:;
    { /* nop */ return; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[5] + uint32_t(4);
    { bool _take = (ctx.r[2] == ctx.r[6]); /* nop */ if (_take) { goto L_089202c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[5]);
L_089202c8:;
    { /* nop */ return; }
}

void sub_089202d0(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.fcr31 = (ctx.f[12] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[13] = ctx.r[6] + 0u; if (_take) { goto L_089202f4; } }
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    { ctx.r[6] = ctx.r[6] << 2; goto L_08920328; }
L_089202f4:;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] + uint32_t(1);
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[6] = ctx.r[6] << 2; if (_take) { goto L_08920330; } }
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[2] + uint32_t(4);
L_08920328:;
    { /* nop */ sub_08b47198(ctx); return; }
L_08920330:;
    ctx.r[2] = ctx.r[5] + ctx.r[6];
    ctx.r[10] = ctx.r[2] + uint32_t(4);
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    { ctx.r[3] = 0u + 0u; goto L_089203c0; }
L_08920344:;
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.fcr31 = (ctx.f[12] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[5] = ctx.r[8] + uint32_t(4); goto L_089203bc; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12548));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[12] - ctx.f[0];
    ctx.r[12] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    { ctx.f[12] = ctx.f[0] / ctx.f[1]; goto L_08920398; }
L_0892037c:;
    ctx.f[2] = ctx.f[3] - ctx.f[12];
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[11] + uint32_t(-4), ctx.f[1]);
L_08920398:;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[12]) < int32_t(ctx.r[13])) ? 1u : 0u;
    ctx.r[8] = ctx.r[3] + ctx.r[5];
    ctx.r[12] = ctx.r[12] + uint32_t(1);
    ctx.r[9] = ctx.r[3] + ctx.r[10];
    { bool _take = (ctx.r[2] != 0u); ctx.r[11] = ctx.r[3] + ctx.r[7]; if (_take) { goto L_0892037c; } }
    { /* nop */ return; }
L_089203bc:;
    ctx.r[10] = ctx.r[9] + uint32_t(4);
L_089203c0:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    ctx.r[8] = ctx.r[5] + ctx.r[6];
    ctx.r[9] = ctx.r[10] + ctx.r[6];
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08920344; } }
    { /* nop */ return; }
    { ctx.r[2] = 0u + 0u; return; }
}

static std::recursive_mutex g_guest_heap_mu;
static std::thread::id g_subheap_owner{};

static inline uint32_t guestHeapDepth() {
    const uint32_t d = g_mem->read32(0x08c90000u + uint32_t(-23276));
    if (d != 0u && g_subheap_owner != std::thread::id{} && std::this_thread::get_id() != g_subheap_owner) {
        return 0u;
    }
    return d;
}

static inline uint32_t guestCurrentHeap() {
    const uint32_t d = g_mem->read32(0x08c90000u + uint32_t(-23276));
    if (d != 0u && g_subheap_owner != std::thread::id{} && std::this_thread::get_id() != g_subheap_owner) {
        return g_mem->read32(0x08c90000u + uint32_t(-23356));
    }
    return g_mem->read32(0x08c90000u + uint32_t(-23360));
}

void sub_089203e4(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(11884);
    ctx.r[6] = 0u + uint32_t(16384);
    { ctx.r[7] = 0u + 0u; sub_08b32510(ctx); return; }
    { /* nop */ return; }
}

void sub_08920404(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(40), ctx.r[5]); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36)); return; }
}

void sub_0892042c(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] != 0u); ctx.r[6] = 0x08c90000u; if (_take) { goto L_08920468; } }
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(-23276));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23356);
    ctx.r[5] = ctx.r[4] + uint32_t(-1);
    ctx.r[3] = ctx.r[5] << 2;
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_08920490; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-23276), ctx.r[5]);
    if (ctx.r[5] == 0u) g_subheap_owner = std::thread::id{};
    { g_mem->write32(ctx.r[2] + uint32_t(-23360), ctx.r[3]); return; }
L_08920468:;
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(-23276));
    if (ctx.r[4] == 0u) g_subheap_owner = std::this_thread::get_id();
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-23360), ctx.r[5]);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-23356);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[6] + uint32_t(-23276), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[5]);
L_08920490:;
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_089204a0(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[2] = (ctx.r[4] < uint32_t(4)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08c90000u; if (_take) { goto L_089204cc; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-23368));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08920538; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(44), ctx.r[2]);
    { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-23368)); goto L_0892052c; }
L_089204cc:;
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(-23368));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[4] & 31u);
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(44));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; goto L_089204f0; }
L_089204ec:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_089204f0:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[3] & ctx.r[2]; if (_take) { goto L_08920514; } }
    if (ctx.r[5] != 0u) { ctx.r[6] = ctx.r[3] + 0u; goto L_089204ec; }
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0892051c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { g_mem->write32(ctx.r[8] + uint32_t(44), ctx.r[2]); goto L_08920524; }
L_08920514:;
    { ctx.r[4] = 0u + 0u; goto L_08920538; }
L_0892051c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
L_08920524:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-23368));
L_0892052c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]);
L_08920538:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08920540(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[2] = (ctx.r[4] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08c90000u; if (_take) { goto L_0892056c; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-23372));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_089205d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(44), ctx.r[2]);
    { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-23372)); goto L_089205cc; }
L_0892056c:;
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(-23372));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[4] & 31u);
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(44));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; goto L_08920590; }
L_0892058c:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08920590:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[3] & ctx.r[2]; if (_take) { goto L_089205b4; } }
    if (ctx.r[5] != 0u) { ctx.r[6] = ctx.r[3] + 0u; goto L_0892058c; }
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_089205bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { g_mem->write32(ctx.r[8] + uint32_t(44), ctx.r[2]); goto L_089205c4; }
L_089205b4:;
    { ctx.r[4] = 0u + 0u; goto L_089205d8; }
L_089205bc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
L_089205c4:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-23372));
L_089205cc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]);
L_089205d8:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_089205e0(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[2] = (ctx.r[4] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08c90000u; if (_take) { goto L_0892060c; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-23376));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08920678; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(44), ctx.r[2]);
    { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-23376)); goto L_0892066c; }
L_0892060c:;
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(-23376));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[4] & 31u);
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(44));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; goto L_08920630; }
L_0892062c:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08920630:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[3] & ctx.r[2]; if (_take) { goto L_08920654; } }
    if (ctx.r[5] != 0u) { ctx.r[6] = ctx.r[3] + 0u; goto L_0892062c; }
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0892065c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { g_mem->write32(ctx.r[8] + uint32_t(44), ctx.r[2]); goto L_08920664; }
L_08920654:;
    { ctx.r[4] = 0u + 0u; goto L_08920678; }
L_0892065c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
L_08920664:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-23376));
L_0892066c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]);
L_08920678:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-23368));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-23368));
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-23368));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + uint32_t(-8);
    { g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]); return; }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-23372));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-23372));
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-23372));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + uint32_t(-16);
    { g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]); return; }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-23376));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-23376));
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-23376));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + uint32_t(-32);
    { g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]); return; }
}

void sub_08920704(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[2] = ctx.r[5] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    ctx.r[8] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28)); if (_take) { goto L_08920764; } }
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[7] = ctx.r[3] + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(0));
L_08920728:;
    { bool _take = (ctx.r[6] == ctx.r[8]); ctx.r[4] = ctx.r[7] + uint32_t(-8); if (_take) { goto L_08920754; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    ctx.r[3] = (ctx.r[9] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[3] != 0) { ctx.r[9] = ctx.r[2]; }
    { bool _take = (ctx.r[6] == ctx.r[10]); if (ctx.r[4] != 0) { ctx.r[7] = ctx.r[2]; } if (_take) { goto L_08920750; } }
    { ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(0)); goto L_08920728; }
L_08920750:;
    ctx.r[4] = ctx.r[7] + uint32_t(-8);
L_08920754:;
    ctx.r[3] = ctx.r[9] + uint32_t(-8);
    ctx.r[2] = ctx.r[5] ^ 0x0002u;
    { if (ctx.r[2] != 0) { ctx.r[4] = ctx.r[3]; } goto L_0892076c; }
L_08920764:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[4] = ctx.r[3] - ctx.r[2];
L_0892076c:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08920774(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
L_08920774:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[2] = guestHeapDepth();
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_089207d0; } }
    ctx.r[2] = (ctx.r[5] < uint32_t(9)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (ctx.r[5] < uint32_t(17)) ? 1u : 0u; if (_take) { goto L_089207a8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089204a0(ctx); return; }
L_089207a8:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (ctx.r[5] < uint32_t(33)) ? 1u : 0u; if (_take) { goto L_089207bc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920540(ctx); return; }
L_089207bc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089207d4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089205e0(ctx); return; }
L_089207d0:;
    ctx.r[2] = 0u + uint32_t(1);
L_089207d4:;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] << (ctx.r[4] & 31u);
    ctx.r[3] = (ctx.r[3] & ~0xfffffffu) | ((0u & 0xfffffffu) << 0);
    { bool _take = (ctx.r[3] == 0u); ctx.r[6] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_089207f8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[8] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b670d0(ctx); return; }
L_089207f8:;
    ctx.r[10] = g_mem->read32(ctx.r[8] + uint32_t(52));
    ctx.r[6] = ~(0u | ctx.r[6]);
    ctx.r[15] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[12] = ctx.r[10] + 0u;
    ctx.r[14] = ctx.r[10] + 0u;
    ctx.r[13] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
L_08920818:;
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[4] + ctx.r[7];
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    ctx.r[3] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = ctx.r[3] & ctx.r[6];
    ctx.r[11] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = (ctx.r[7] < ctx.r[11]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(-8); if (_take) { goto L_08920864; } }
    if (ctx.r[9] == 0u) { ctx.r[12] = ctx.r[14] + 0u; goto L_08920858; }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08920864; } }
    ctx.r[12] = ctx.r[14] + 0u;
L_08920858:;
    ctx.r[15] = ctx.r[3] + 0u;
    ctx.r[13] = ctx.r[11] + 0u;
    ctx.r[9] = ctx.r[4] + 0u;
L_08920864:;
    { bool _take = (ctx.r[4] == ctx.r[10]); ctx.r[14] = ctx.r[4] + 0u; if (_take) { goto L_08920874; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08920818; }
L_08920874:;
    { bool _take = (ctx.r[9] == 0u); ctx.r[4] = ctx.r[8] + 0u; if (_take) { goto L_089208dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(4));
    { bool _take = (ctx.r[2] != ctx.r[13]); ctx.r[2] = ctx.r[2] - ctx.r[13]; if (_take) { goto L_08920894; } }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    { g_mem->write32(ctx.r[12] + uint32_t(0), ctx.r[2]); goto L_0892089c; }
L_08920894:;
    ctx.r[2] = ctx.r[2] + uint32_t(-8);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[2]);
L_0892089c:;
    g_mem->write32(ctx.r[15] + uint32_t(4), ctx.r[13]);
    ctx.r[6] = ctx.r[15] + uint32_t(8);
    g_mem->write32(ctx.r[15] + uint32_t(0), ctx.r[8]);
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[5] = ctx.r[5] + ctx.r[13];
    ctx.r[5] = ctx.r[5] + uint32_t(8);
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + uint32_t(-64);
    ctx.r[3] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[3] == 0) { ctx.r[4] = ctx.r[2]; }
    g_mem->write32(ctx.r[8] + uint32_t(36), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(52), ctx.r[12]);
    { g_mem->write32(ctx.r[8] + uint32_t(32), ctx.r[5]); goto L_089208e8; }
L_089208dc:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089208e4u; sub_08920704(ctx); }
    ctx.r[6] = 0u + 0u;
L_089208e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089208f8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(-23364));
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(28));
    ctx.r[2] = ctx.r[2] << (ctx.r[6] & 31u);
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0892093c; } }
    { /* nop */ goto L_08920774; }
L_0892093c:;
    { ctx.r[2] = 0u + 0u; return; }
    { ctx.r[5] = 0u + uint32_t(3); goto L_089208f8; }
}

void sub_0892094c(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
L_0892094c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[7] = guestCurrentHeap();
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(28));
    ctx.r[2] = ctx.r[2] << (ctx.r[6] & 31u);
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_08920990; } }
    { /* nop */ sub_08920774(ctx); return; }
L_08920990:;
    { ctx.r[2] = 0u + 0u; return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-23276));
    ctx.r[2] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = (ctx.r[2] < uint32_t(9)) ? 1u : 0u; if (_take) { goto L_089209b4; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_089209b8; } }
L_089209b4:;
    ctx.r[5] = 0u + uint32_t(4);
L_089209b8:;
    { /* nop */ goto L_0892094c; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-23276));
    ctx.r[2] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = (ctx.r[2] < uint32_t(9)) ? 1u : 0u; if (_take) { goto L_089209dc; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_089209e0; } }
L_089209dc:;
    ctx.r[5] = 0u + uint32_t(4);
L_089209e0:;
    { /* nop */ goto L_0892094c; }
}

void sub_089209e8(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = guestHeapDepth();
    ctx.r[2] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = (ctx.r[2] < uint32_t(9)) ? 1u : 0u; if (_take) { goto L_08920a04; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08920a08; } }
L_08920a04:;
    ctx.r[5] = 0u + uint32_t(4);
L_08920a08:;
    { /* nop */ sub_0892094c(ctx); return; }
}

void sub_08920a10(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = guestHeapDepth();
    ctx.r[2] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = (ctx.r[2] < uint32_t(9)) ? 1u : 0u; if (_take) { goto L_08920a2c; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08920a30; } }
L_08920a2c:;
    ctx.r[5] = 0u + uint32_t(4);
L_08920a30:;
    { /* nop */ sub_0892094c(ctx); return; }
}

void sub_08920a38(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    { ctx.r[5] = 0u + uint32_t(3); sub_0892094c(ctx); return; }
}

void sub_08920a40(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    { /* nop */ sub_08920a38(ctx); return; }
    { ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(40)); sub_08920774(ctx); return; }
}

void sub_08920a50(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = ctx.r[8] + uint32_t(-64);
    ctx.r[3] = ctx.r[4] + uint32_t(56);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[9] = ctx.r[6] + 0u;
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = ctx.r[5] + uint32_t(11892);
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[4] + uint32_t(40), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(56), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[7]);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[4]);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[3]);
    { bool _take = (ctx.r[9] == 0u); g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[7]); if (_take) { goto L_08920aa8; } }
    ctx.r[5] = ctx.r[9] + 0u;
L_08920aa8:;
    { /* nop */ ctx.r[31] = 0x08920ab0u; sub_08b4b7bc(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(23), uint8_t(0u));
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08920ac8(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08920adcu; sub_089203e4(ctx); }
    ctx.r[6] = 0x08bf0000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(11904); ctx.r[31] = 0x08920af0u; sub_08920a50(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0x08c90000u;
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[3] + uint32_t(-23364), ctx.r[2]); return; }
}

void sub_08920b08(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { ctx.r[6] = ctx.r[4] + 0u; sub_08920a50(ctx); return; }
}

void sub_08920b14(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-23364)); ctx.r[31] = 0x08920b40u; sub_0892042c(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08920b4cu; sub_0892094c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08920b58u; sub_0892042c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a50(ctx); return; }
}

void sub_08920b7c(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08920b9cu; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a50(ctx); return; }
}

void sub_08920bbc(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[16] = 0x00020000u;
    ctx.r[4] = ctx.r[16] | 0xafc0u;
    ctx.r[5] = ctx.r[5] + uint32_t(11920);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(5); ctx.r[31] = 0x08920be0u; sub_08920b7c(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(64);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[4] + uint32_t(-23376), ctx.r[2]);
    ctx.r[16] = ctx.r[16] | 0xaf80u;
    ctx.r[5] = 0u + uint32_t(5500);
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-23376));
    g_mem->write32(ctx.r[2] + uint32_t(28), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-23376));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    g_mem->write32(ctx.r[3] + uint32_t(44), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-23376));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
L_08920c14:;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[2] + uint32_t(-32), ctx.r[2]); if (_take) { goto L_08920c14; } }
    g_mem->write32(ctx.r[2] + uint32_t(-32), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08920c38(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[16] = 0x00010000u;
    ctx.r[4] = ctx.r[16] | 0x8a00u;
    ctx.r[5] = ctx.r[5] + uint32_t(11936);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(5); ctx.r[31] = 0x08920c5cu; sub_08920b7c(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(64);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[4] + uint32_t(-23372), ctx.r[2]);
    ctx.r[16] = ctx.r[16] | 0x89c0u;
    ctx.r[5] = 0u + uint32_t(6300);
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-23372));
    g_mem->write32(ctx.r[2] + uint32_t(28), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-23372));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    g_mem->write32(ctx.r[3] + uint32_t(44), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-23372));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
L_08920c90:;
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[2] + uint32_t(-16), ctx.r[2]); if (_take) { goto L_08920c90; } }
    g_mem->write32(ctx.r[2] + uint32_t(-16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08920cb4(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] + uint32_t(11952);
    ctx.r[4] = 0u + uint32_t(28064);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(5); ctx.r[31] = 0x08920cd0u; sub_08920b7c(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(64);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[4] + uint32_t(-23368), ctx.r[2]);
    ctx.r[5] = 0u + uint32_t(3500);
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[3]);
    ctx.r[2] = 0u + uint32_t(28000);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-23368));
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-23368));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    g_mem->write32(ctx.r[3] + uint32_t(44), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-23368));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
L_08920d04:;
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[2] + uint32_t(-8), ctx.r[2]); if (_take) { goto L_08920d04; } }
    g_mem->write32(ctx.r[2] + uint32_t(-8), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08920d24(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    if (ctx.r[4] == 0x01280800u) ctx.r[4] = 0x02400000u; // 36 MB within 64 MB host RAM
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08920d38u; sub_089203e4(ctx); }
    ctx.r[6] = 0x08bf0000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(11964); ctx.r[31] = 0x08920d4cu; sub_08920a50(ctx); }
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(-23356), ctx.r[2]);
    ctx.r[3] = 0x08c90000u;
    { g_mem->write32(ctx.r[3] + uint32_t(-23360), ctx.r[2]); ctx.r[31] = 0x08920d60u; sub_08920cb4(ctx); }
    { /* nop */ ctx.r[31] = 0x08920d68u; sub_08920c38(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920bbc(ctx); return; }
}

void sub_08920d78(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[6] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-23368));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[6] = 0x08c90000u; goto L_08920dc4; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = 0x08c90000u; goto L_08920dc4; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-23368));
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-23368));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { ctx.r[2] = ctx.r[2] + uint32_t(-8); goto L_08920e50; }
L_08920dc4:;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-23372));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[6] = 0x08c90000u; goto L_08920e0c; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = 0x08c90000u; goto L_08920e0c; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-23372));
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-23372));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { ctx.r[2] = ctx.r[2] + uint32_t(-16); goto L_08920e50; }
L_08920e0c:;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-23376));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(-8)); goto L_08920e58; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(-8)); goto L_08920e58; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-23376));
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-23376));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + uint32_t(-32);
L_08920e50:;
    { g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]); return; }
L_08920e58:;
    ctx.r[4] = ctx.r[4] + uint32_t(-8);
    { ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(52)); goto L_08920e88; }
L_08920e64:;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
L_08920e68:;
    ctx.r[2] = (ctx.r[6] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = (ctx.r[4] < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08920e84; } }
    if (ctx.r[7] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(32)); goto L_08920ea8; }
    if (ctx.r[5] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(32)); goto L_08920ea8; }
L_08920e84:;
    ctx.r[6] = ctx.r[3] + 0u;
L_08920e88:;
    ctx.r[2] = (ctx.r[6] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08920e64; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0)); goto L_08920e68; }
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(32));
L_08920ea8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(-8);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[8] + uint32_t(32), ctx.r[2]); if (_take) { goto L_08920f24; } }
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(52));
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[2] = (ctx.r[3] < ctx.r[5]) ? 1u : 0u;
L_08920ec8:;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08920ee0; }
    { bool _take = (ctx.r[5] == ctx.r[4]); ctx.r[2] = ctx.r[3] ^ ctx.r[4]; if (_take) { goto L_08920edc; } }
    if (ctx.r[2] != 0) { ctx.r[5] = ctx.r[3]; }
L_08920edc:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08920ee0:;
    { bool _take = (ctx.r[3] != ctx.r[6]); ctx.r[2] = (ctx.r[3] < ctx.r[5]) ? 1u : 0u; if (_take) { goto L_08920ec8; } }
    g_mem->write32(ctx.r[8] + uint32_t(52), ctx.r[4]);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = ctx.r[4] + ctx.r[6];
    ctx.r[2] = ctx.r[3] + uint32_t(8);
    { bool _take = (ctx.r[2] != ctx.r[5]); /* nop */ if (_take) { goto L_08920f1c; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
L_08920f1c:;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); return; }
L_08920f24:;
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[5] = ctx.r[4] + ctx.r[7];
    ctx.r[2] = ctx.r[5] + uint32_t(8);
    if (ctx.r[2] != ctx.r[3]) { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]); goto L_08920f60; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[7] + ctx.r[3];
    ctx.r[3] = ctx.r[3] + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { bool _take = (ctx.r[6] != ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]); if (_take) { goto L_08920f60; } }
    ctx.r[6] = ctx.r[4] + 0u;
L_08920f60:;
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = ctx.r[6] + ctx.r[5];
    ctx.r[2] = ctx.r[3] + uint32_t(8);
    if (ctx.r[2] != ctx.r[4]) { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[4]); goto L_08920f8c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[3]);
L_08920f8c:;
    { g_mem->write32(ctx.r[8] + uint32_t(52), ctx.r[6]); return; }
}

void sub_08920f94(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    { /* nop */ sub_08920d78(ctx); return; }
}

void sub_08920f9c(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[4] != 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); if (_take) { goto L_08920fd8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a38(ctx); return; }
L_08920fd8:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_08921000; } }
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08920fe8u; sub_08920a38(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08920ffcu; sub_08b47198(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
L_08921000:;
    { /* nop */ ctx.r[31] = 0x08921008u; sub_08920f94(ctx); }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08921024(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_0892102c(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_0892103c; } }
    { /* nop */ sub_08920f94(ctx); return; }
L_0892103c:;
    { /* nop */ return; }
}

void sub_08921044(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08921054; } }
    { /* nop */ sub_08920f94(ctx); return; }
L_08921054:;
    { /* nop */ return; }
}

void sub_0892105c(PspCpuContext& ctx) {
    std::lock_guard<std::recursive_mutex> _heap_lk(g_guest_heap_mu);
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_08921064(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] - ctx.r[6];
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08921088; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[4] = ctx.r[2] - ctx.r[6];
L_08921088:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08921090(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_089210c8; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[7] = 0u + 0u; goto L_089210c0; }
L_089210a8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[6] = ctx.r[6] + ctx.r[3];
    ctx.r[2] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_089210c0; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
L_089210c0:;
    if (ctx.r[7] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_089210a8; }
L_089210c8:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_089210d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_089210fc; } }
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(12)); ctx.r[31] = 0x089210f8u; sub_08b47198(ctx); }
    ctx.r[5] = 0u + uint32_t(1);
L_089210fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892110c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08921158; } }
    ctx.r[7] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(20));
    ctx.r[5] = ctx.r[3] - ctx.r[7];
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[7] + 0u; if (_take) { goto L_0892114c; } }
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(24));
    ctx.r[5] = ctx.r[2] - ctx.r[7];
L_0892114c:;
    { /* nop */ ctx.r[31] = 0x08921154u; sub_08b47198(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
L_08921158:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08921168(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0892117cu; sub_089210d0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_089211b4; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[4] = ctx.r[4] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[3] = (ctx.r[4] < ctx.r[3]) ? 1u : 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]); if (_take) { goto L_089211b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
L_089211b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089211c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08921228; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x089211f4u; sub_08b47198(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[4] = ctx.r[4] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = (ctx.r[4] < ctx.r[3]) ? 1u : 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[4]); if (_take) { goto L_08921228; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
L_08921228:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892123c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_089212a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08921284; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
L_08921284:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08921290u; sub_08b47198(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_089212a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089212b4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
}

void sub_089212c8(PspCpuContext& ctx) {
    ctx.lo = ctx.r[7];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[7]);
    ctx.r[2] = ctx.lo;
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[7]); return; }
}

void sub_089212f4(PspCpuContext& ctx) {
    { int64_t p = int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.lo;
    ctx.r[4] = ctx.r[4] + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08921320u; sub_08920a38(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[2] + uint32_t(28); if (_take) { goto L_08921340; } }
    { /* nop */ ctx.r[31] = 0x08921340u; sub_089212c8(ctx); }
L_08921340:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892135c(PspCpuContext& ctx) {
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_08921364(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08921410; } }
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[4] = 0u + 0u; goto L_089213a8; }
L_08921390:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[17] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_089213a8; } }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_089213a8:;
    if (ctx.r[4] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_08921390; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089213bcu; sub_08921064(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_089213ec; }
L_089213c4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[3] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_089213e0; }
L_089213e0:;
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[17] = ctx.r[3] + 0u; ctx.r[31] = 0x089213ecu; sub_08b47198(ctx); }
L_089213ec:;
    { bool _take = (ctx.r[17] != ctx.r[18]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_089213c4; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08921400u; sub_08921064(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08921410:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08921428(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(16); ctx.r[31] = 0x0892143cu; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + uint32_t(16384);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_08921468; } }
    { /* nop */ ctx.r[31] = 0x08921454u; sub_0892094c(ctx); }
    ctx.r[3] = 0u + uint32_t(16384);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
L_08921468:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892147c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x08921494u; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_089214a8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = ctx.r[5] + uint32_t(15);
    ctx.r[5] = (ctx.r[5] & ~0xfu) | ((0u & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[3] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[6]); goto L_089214d0; }
L_089214d0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[5]);
    ctx.r[3] = ctx.r[2] + ctx.r[5];
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_089214e4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    if (ctx.r[3] == ctx.r[5]) { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); goto L_089214f8; }
L_089214f8:;
    { /* nop */ return; }
}

void sub_08921500(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-23264));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0892152c; } }
    { /* nop */ ctx.r[31] = 0x08921528u; sub_08921428(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-23264), ctx.r[2]);
L_0892152c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-23264));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089214a8(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-23264)); sub_089214e4(ctx); return; }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    { ctx.f[0] = ctx.f[0] + ctx.f[1]; return; }
L_08921568:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_089215c0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12552));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); goto L_089215a4; }
L_08921594:;
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
L_089215a4:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.fcr31 = (ctx.f[2] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0)); goto L_08921594; }
    { /* nop */ return; }
L_089215c0:;
    { ctx.f[12] = std::fabs(ctx.f[12]); goto L_089215c8; }
L_089215c8:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08921628; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12560));
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12556));
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); goto L_0892160c; }
L_089215fc:;
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
L_0892160c:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0)); goto L_089215fc; }
    { /* nop */ return; }
L_08921628:;
    { ctx.f[12] = std::fabs(ctx.f[12]); goto L_08921568; }
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]);
    ctx.f[12] = u32_to_f32(0u);
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); goto L_08921568; }
}

void sub_08921640(PspCpuContext& ctx) {
    { /* nop */ g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); return; }
}

void sub_08921648(PspCpuContext& ctx) {
    ctx.r[2] = 0x000f0000u;
    { ctx.r[2] = ctx.r[2] | 0x4240u; return; }
}

void sub_08921654(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08921664u; sub_08921640(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[3] + uint32_t(-23256), ctx.r[2]); return; }
}

void sub_08921678(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08921688u; sub_08921640(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-23256));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = 0x10620000u;
    ctx.r[3] = ctx.r[3] | 0x4dd3u;
    { uint64_t p = uint64_t(ctx.r[2]) * uint64_t(ctx.r[3]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[2] = ctx.hi;
    { ctx.r[2] = ctx.r[2] >> 6; return; }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = ctx.r[2] + uint32_t(40); return; }
}

void sub_089216d4(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_089216dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[5]) < 0); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); if (_take) { goto L_08921774; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08921778; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28)); if (_take) { goto L_08921730; } }
    { /* nop */ ctx.r[31] = 0x08921728u; sub_0891d814(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08921740; }
L_08921730:;
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
L_08921740:;
    if (ctx.r[4] == 0u) { ctx.r[3] = 0u + 0u; goto L_08921778; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[17] == 0u); ctx.r[3] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_08921760; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
L_08921760:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0892177c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]); goto L_08921778; }
L_08921774:;
    ctx.r[3] = 0u + 0u;
L_08921778:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0892177c:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08921794(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(40); ctx.r[31] = 0x089217acu; sub_08920a38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_089217e0; } }
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(32), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_089217e0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089217ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0892181c; } }
    ctx.r[2] = ctx.r[3] & 0x0002u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(28), 0u); goto L_0892186c; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36)); goto L_08921860; }
L_0892181c:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(32));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08921834; }
    { /* nop */ ctx.r[31] = 0x08921830u; sub_08920f94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08921834:;
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); if (_take) { goto L_08921858; } }
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(28), 0u); goto L_0892186c; }
    { /* nop */ ctx.r[31] = 0x08921850u; sub_0891d834(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(28), 0u); goto L_0892186c; }
L_08921858:;
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(28), 0u); goto L_0892186c; }
L_08921860:;
    { /* nop */ ctx.r[31] = 0x08921868u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
L_0892186c:;
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08921894(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089218a8u; sub_089217ec(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_089218bc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] << (ctx.r[2] & 31u);
    ctx.r[2] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = ctx.r[5] & ctx.r[2];
    ctx.r[2] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[2] ^ ctx.r[3];
    if (ctx.r[3] == 0) { ctx.r[2] = 0u; }
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    { g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[5]); return; }
}

void sub_089218ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(5);
    if (ctx.r[5] != 0) { ctx.r[2] = ctx.r[5]; }
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[18] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[4] = ctx.r[18] << 4;
    { ctx.r[4] = ctx.r[4] - ctx.r[2]; ctx.r[31] = 0x08921924u; sub_08920a38(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08921968; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0892195c; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[6] = ctx.r[2] - ctx.r[6]; ctx.r[31] = 0x08921954u; sub_08b47198(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x0892195cu; sub_08920f94(ctx); }
L_0892195c:;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[17]);
L_08921968:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08921980(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(1024);
    if (ctx.r[5] != 0) { ctx.r[2] = ctx.r[5]; }
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[18] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089219b4u; sub_0892094c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08921a00; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_089219e0; } }
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x089219d8u; sub_08b47198(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x089219e0u; sub_08920f94(ctx); }
L_089219e0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[18]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[17]);
    { g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]); ctx.r[31] = 0x089219fcu; sub_089218bc(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_08921a00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08921a18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08921a38u; sub_089218ec(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08921a48u; sub_08921980(ctx); }
    ctx.r[2] = ctx.r[18] & ctx.r[2];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08921a64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08921aa8; } }
    { /* nop */ ctx.r[31] = 0x08921aa8u; sub_089218ec(ctx); }
L_08921aa8:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[6] = ctx.r[17] << 1;
    ctx.r[5] = ctx.r[3] >> 31;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    ctx.r[5] = uint32_t(int32_t(ctx.r[5]) >> 1);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + ctx.r[6]; if (_take) { goto L_08921af4; } }
    { /* nop */ ctx.r[31] = 0x08921adcu; sub_08921980(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08921b98; } }
L_08921af4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[19]);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    ctx.r[4] = ctx.r[4] - ctx.r[7];
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08921b70u; sub_08b47198(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]); ctx.r[31] = 0x08921b84u; sub_089218bc(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
L_08921b98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08921bb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]); goto L_08921c0c; }
L_08921be4:;
    { /* nop */ ctx.r[31] = 0x08921becu; sub_089216dc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_08921c0c; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4)); ctx.r[31] = 0x08921c04u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08921c30; } }
L_08921c0c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08921be4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08921c30:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08921c48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(12)));
    ctx.r[22] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[20] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[21] = g_mem->read32(ctx.r[17] + uint32_t(20)); ctx.r[31] = 0x08921c94u; sub_08921794(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08921cfc; } }
    { /* nop */ ctx.r[31] = 0x08921ca8u; sub_0891d7dc(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] << (ctx.r[18] & 31u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(31);
    ctx.r[3] = 0u - ctx.r[3];
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[3] = ctx.r[4] | 0x0007u;
    ctx.r[4] = ctx.r[4] | 0x0005u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[21]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[22]);
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[20]);
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[22]);
    { bool _take = (ctx.r[23] == 0u); g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[20]); if (_take) { goto L_08921cfc; } }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
L_08921cfc:;
    ctx.r[2] = ctx.r[16] + 0u;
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

void sub_08921d2c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); return; }
}

void sub_08921d34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08921e38; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08921db0; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28)); goto L_08921dc4; }
L_08921d8c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28)); ctx.r[31] = 0x08921d94u; sub_0891d814(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08921da8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == ctx.r[18]) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08921e20; }
L_08921da8:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08921db0:;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08921d8c; } }
    { ctx.r[3] = 0u + 0u; goto L_08921e10; }
L_08921dc4:;
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[16] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
L_08921de0:;
    ctx.r[5] = ctx.r[3] + uint32_t(1);
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == ctx.r[18]); ctx.r[4] = ctx.r[4] + uint32_t(12); if (_take) { goto L_08921e18; } }
    if (ctx.r[5] != ctx.r[7]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08921de0; }
    ctx.r[16] = ctx.r[5] + 0u;
    { ctx.r[3] = 0u + 0u; goto L_08921e10; }
L_08921e08:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
L_08921e10:;
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[16]); goto L_08921e38; }
L_08921e18:;
    { ctx.r[16] = ctx.r[5] + 0u; goto L_08921e24; }
L_08921e20:;
    ctx.r[6] = ctx.r[3] + 0u;
L_08921e24:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    { bool _take = (ctx.r[19] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_08921e08; } }
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[16]);
L_08921e38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08921e5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[7] + 0u; if (_take) { goto L_08921eec; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28)); ctx.r[31] = 0x08921ea8u; sub_0891da3c(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); goto L_08921ecc; }
L_08921eb4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
L_08921ecc:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + ctx.r[3]; if (_take) { goto L_08921eb4; } }
    { ctx.r[2] = ctx.r[18] + 0u; goto L_08921f4c; }
L_08921eec:;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[17] = ctx.r[7] + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[16] = ctx.r[8] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
L_08921f00:;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08921f10u; sub_08921d34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08921f34; } }
    { bool _take = (ctx.r[20] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08921f24; } }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08921f24:;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_08921f34:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + 0u; if (_take) { goto L_08921f4c; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08921f00; } }
    ctx.r[2] = ctx.r[18] + 0u;
L_08921f4c:;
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

void sub_08921f74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[5] + 0u; if (_take) { goto L_08921fd4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28)); ctx.r[31] = 0x08921fa8u; sub_0891d954(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08921fe0; } }
    if (ctx.r[16] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(32)); goto L_08921fc8; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(32));
L_08921fc8:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    { ctx.r[2] = ctx.r[3] + ctx.r[2]; goto L_08921fe0; }
L_08921fd4:;
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08921fe0u; sub_08921d34(ctx); }
L_08921fe0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08921ff4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]); goto L_08922034; }
L_08922018:;
    { /* nop */ ctx.r[31] = 0x08922020u; sub_089216dc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x08922034u; sub_08921a64(ctx); }
L_08922034:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08922018; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0892206c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(20), 0u); return; }
}

void sub_08922088(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(11572));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[3] + uint32_t(11572), ctx.r[2]); sub_0892206c(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22680)); return; }
}

void sub_089220a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c30000u;
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(11572));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_08922118; } }
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(400);
    { ctx.r[5] = 0u + uint32_t(16); ctx.r[31] = 0x089220e4u; sub_0890d7f8(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-22680), ctx.r[16]);
    ctx.r[17] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(11572), 0u);
L_089220f8:;
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-23240);
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x08922108u; sub_0892206c(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(20);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(28); if (_take) { goto L_089220f8; } }
L_08922118:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = 0x08c30000u;
    { g_mem->write32(ctx.r[2] + uint32_t(11572), ctx.r[3]); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { ctx.r[2] = ctx.r[2] ^ 0x0001u; return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16)); return; }
}

void sub_08922164(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); return; }
}

void sub_0892216c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08922174(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = ctx.r[2] + uint32_t(-23240);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_089221a4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(28); if (_take) { goto L_08922220; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    if (ctx.r[4] != ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_089221a4; }
    ctx.r[16] = 0u + 0u;
L_089221bc:;
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(11572));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(11572), ctx.r[2]); ctx.r[31] = 0x089221d0u; sub_0890e0c8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x089221e8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); if (_take) { goto L_0892223c; } }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); ctx.r[31] = 0x089221fcu; sub_0890e0c8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08922210u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_08922248; }
L_08922220:;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[4] << 5;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23240);
    { ctx.r[16] = ctx.r[3] + ctx.r[2]; goto L_089221bc; }
L_0892223c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08922244u; sub_08922088(ctx); }
    ctx.r[16] = 0u + 0u;
L_08922248:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08922264(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08922278u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0892228cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08922088(ctx); return; }
}

void sub_089222a4(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ 0x0002u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_089222bc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ 0x0003u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_089222cc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ 0x0004u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_089222dc(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] & 0xffffu;
    ctx.r[2] = ctx.r[4] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 8;
    ctx.r[4] = ctx.r[4] >> 8;
    { ctx.r[2] = ctx.r[4] | ctx.r[2]; return; }
}

void sub_089222f4(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[4] >> 8;
    ctx.r[5] = ctx.r[5] & 0xff00u;
    ctx.r[2] = ctx.r[4] >> 24;
    ctx.r[3] = ctx.r[4] & 0xff00u;
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    ctx.r[3] = ctx.r[3] << 8;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[4] << 24;
    { ctx.r[2] = ctx.r[2] | ctx.r[4]; return; }
}

void sub_0892231c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[12]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08922334u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
    { /* nop */ sub_089222f4(ctx); return; }
}

void sub_08922350(PspCpuContext& ctx) {
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08922368u; sub_0892231c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    { g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x08922374u; sub_0892231c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08922380u; sub_0892231c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x0892238cu; sub_0892231c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089223a0(PspCpuContext& ctx) {
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089223b8u; sub_0892231c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    { g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x089223c4u; sub_0892231c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x089223d0u; sub_0892231c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089223e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[6] << 1;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[2] + ctx.r[6];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08922420; }
L_0892240c:;
    ctx.r[18] = ctx.r[18] + uint32_t(-1);
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08922418u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
L_08922420:;
    if (int32_t(ctx.r[18]) > 0) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0892240c; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08922440(PspCpuContext& ctx) {
L_08922440:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08922470; }
L_08922464:;
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(-4)); ctx.r[31] = 0x0892246cu; sub_0892231c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(-4), ctx.f[0]);
L_08922470:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08922464; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[5] = 0u + uint32_t(16); goto L_08922440; }
}

void sub_089224a0(PspCpuContext& ctx) {
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089224b8u; sub_0892231c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    { g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x089224c4u; sub_0892231c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x089224d0u; sub_0892231c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x089224dcu; sub_0892231c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089224f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08922504u; sub_089223a0(ctx); }
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0892250cu; sub_0892231c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[5] = 0u + uint32_t(6); sub_08922440(ctx); return; }
    { ctx.r[5] = 0u + uint32_t(15); sub_08922440(ctx); return; }
}

void sub_08922530(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08922560; }
L_08922554:;
    { ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(-2))); ctx.r[31] = 0x0892255cu; sub_089222dc(ctx); }
    g_mem->write16(ctx.r[16] + uint32_t(-2), uint16_t(ctx.r[2]));
L_08922560:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(2);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08922554; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08922588(PspCpuContext& ctx) {
    { int64_t p = int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[18] = ctx.lo;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_089225c4; }
L_089225b0:;
    ctx.r[18] = ctx.r[18] + uint32_t(-1);
    { ctx.r[16] = ctx.r[16] + uint32_t(2); ctx.r[31] = 0x089225bcu; sub_089222dc(ctx); }
    g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[17] = ctx.r[17] + uint32_t(2);
L_089225c4:;
    if (int32_t(ctx.r[18]) > 0) { ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0))); goto L_089225b0; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089225e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08922614; }
L_08922608:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-4)); ctx.r[31] = 0x08922610u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[2]);
L_08922614:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08922608; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892263c(PspCpuContext& ctx) {
    { int64_t p = int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[18] = ctx.lo;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08922678; }
L_08922664:;
    ctx.r[18] = ctx.r[18] + uint32_t(-1);
    { ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08922670u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_08922678:;
    if (int32_t(ctx.r[18]) > 0) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08922664; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08922698(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x00010000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = ctx.r[2] | 0x869fu;
    ctx.r[17] = ctx.r[4] + uint32_t(4);
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(11976);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089226d0u; sub_08b4a418(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + uint32_t(10);
    { ctx.r[5] = ctx.r[5] + uint32_t(11984); ctx.r[31] = 0x089226e0u; sub_08b4aaa8(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    ctx.r[5] = ctx.r[5] + uint32_t(11992);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x089226f4u; sub_08b4a418(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + uint32_t(30);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(12004);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b4aaa8(ctx); return; }
}

void sub_08922714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = ctx.r[5] + ctx.r[6];
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(0u)); ctx.r[31] = 0x08922748u; sub_08b4b534(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12012);
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08922758u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0892284c; } }
    ctx.r[19] = ctx.r[18] + uint32_t(10);
    ctx.r[16] = ctx.r[18] + uint32_t(4);
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[2] + uint32_t(8);
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x08922778u; sub_08b4b7bc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(13);
    ctx.r[6] = 0u + uint32_t(3);
    { g_mem->write8(ctx.r[18] + uint32_t(14), uint8_t(0u)); ctx.r[31] = 0x0892278cu; sub_08b4b7bc(ctx); }
    ctx.r[5] = ctx.r[17] + uint32_t(17);
    ctx.r[4] = ctx.r[18] + uint32_t(7);
    { ctx.r[6] = 0u + uint32_t(2); ctx.r[31] = 0x0892279cu; sub_08b4b7bc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write8(ctx.r[18] + uint32_t(9), uint8_t(0u)); ctx.r[31] = 0x089227a8u; sub_08b44670(ctx); }
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(11984);
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x089227c0u; sub_08b4aa34(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[5] = 0x08bf0000u; goto L_089227d4; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(12024); goto L_089227f0; }
L_089227d4:;
    ctx.r[5] = ctx.r[5] + uint32_t(12036);
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x089227e0u; sub_08b4aa34(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[5] = 0x08bf0000u; goto L_08922804; }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12044);
L_089227f0:;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[18] + uint32_t(16); ctx.r[31] = 0x089227fcu; sub_08b4a418(ctx); }
    { ctx.r[5] = 0x08bf0000u; goto L_08922850; }
L_08922804:;
    ctx.r[5] = ctx.r[5] + uint32_t(12056);
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08922810u; sub_08b4aa34(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[5] = 0x08bf0000u; goto L_08922824; }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(12064); goto L_089227f0; }
L_08922824:;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(12076); ctx.r[31] = 0x08922830u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0x08bf0000u; if (_take) { goto L_08922844; } }
    ctx.r[5] = 0x08bf0000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(12084); goto L_089227f0; }
L_08922844:;
    { ctx.r[4] = ctx.r[4] + uint32_t(12096); ctx.r[31] = 0x0892284cu; sub_08b48710(ctx); }
L_0892284c:;
    ctx.r[5] = 0x08bf0000u;
L_08922850:;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(12148); ctx.r[31] = 0x0892285cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(32); if (_take) { goto L_089228ec; } }
    ctx.r[5] = 0u + uint32_t(9);
    ctx.r[4] = 0u + uint32_t(61);
L_0892286c:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    if (ctx.r[3] == 0u) { ctx.r[5] = 0x08bf0000u; goto L_089228cc; }
    if (ctx.r[3] == ctx.r[6]) { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_0892286c; }
    if (ctx.r[3] == ctx.r[5]) { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_0892286c; }
    if (ctx.r[3] != ctx.r[4]) { ctx.r[5] = 0x08bf0000u; goto L_089228cc; }
    { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_0892286c; }
L_08922898:;
    ctx.r[4] = ctx.r[18] + uint32_t(30);
    { ctx.r[5] = ctx.r[5] + uint32_t(12156); goto L_089228ac; }
L_089228a4:;
    ctx.r[4] = ctx.r[18] + uint32_t(30);
    ctx.r[5] = ctx.r[5] + uint32_t(12004);
L_089228ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b4aaa8(ctx); return; }
L_089228cc:;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12156);
    { ctx.r[6] = 0u + uint32_t(3); ctx.r[31] = 0x089228dcu; sub_08b4b63c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[5] = 0x08bf0000u; goto L_08922898; }
    { ctx.r[5] = 0x08bf0000u; goto L_089228a4; }
L_089228ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0892290c(PspCpuContext& ctx) {
    ctx.r[3] = 0x80010000u;
    ctx.r[3] = ctx.r[3] | 0xdeadu;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]);
    g_mem->write8(ctx.r[4] + uint32_t(12336), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(4124), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4128), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4132), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4136), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4140), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(4144), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(8240), uint8_t(0u)); return; }
}

void sub_0892295c(PspCpuContext& ctx) {
    ctx.r[2] = 0x80010000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xdeadu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_089229b8; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_089229d8; }
L_0892298c:;
    ctx.r[2] = 0x80020000u;
    ctx.r[2] = ctx.r[2] | 0xdeadu;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_089229b0; }
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x089229a4u; sub_08b4a794(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(8); goto L_089229b8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_089229b0:;
    { g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]); goto L_089229d4; }
L_089229b8:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = 0x80000000u;
    ctx.r[2] = ctx.r[2] | 0xdeadu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[17] + uint32_t(4144); if (_take) { goto L_0892298c; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_089229d8; }
L_089229d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_089229d8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089229e8(PspCpuContext& ctx) {
    ctx.r[10] = 0u + uint32_t(32);
    ctx.r[9] = 0u + uint32_t(9);
    ctx.r[7] = 0u + uint32_t(10);
    { ctx.r[8] = 0u + uint32_t(13); goto L_08922a08; }
L_089229fc:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(1);
L_08922a08:;
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    if (ctx.r[6] == ctx.r[10]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08922a30; }
    if (ctx.r[6] == ctx.r[9]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08922a30; }
    if (ctx.r[6] == ctx.r[7]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08922a30; }
    { bool _take = (ctx.r[6] != ctx.r[8]); /* nop */ if (_take) { goto L_08922a54; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
L_08922a30:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08922a54; } }
    if (ctx.r[6] != ctx.r[7]) { ctx.r[5] = ctx.r[5] + uint32_t(1); goto L_08922a08; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_089229fc; }
L_08922a54:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08922a5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    { ctx.r[20] = g_mem->read32(ctx.r[6] + uint32_t(0)); ctx.r[31] = 0x08922aa8u; sub_089229e8(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08922ac8; } }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[2] = 0x08c30000u; goto L_08922adc; }
    { ctx.r[2] = 0x08c30000u; goto L_08922ad4; }
L_08922ac8:;
    ctx.r[2] = 0x08c30000u;
    { ctx.r[30] = ctx.r[2] + uint32_t(11596); goto L_08922b5c; }
L_08922ad4:;
    { ctx.r[30] = ctx.r[2] + uint32_t(11576); goto L_08922b5c; }
L_08922adc:;
    { ctx.r[30] = ctx.r[2] + uint32_t(11616); goto L_08922b5c; }
L_08922ae4:;
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(13); if (_take) { goto L_08922b04; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(24));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[23] + uint32_t(24), ctx.r[2]); goto L_08922b14; }
L_08922b04:;
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[18] = ctx.r[3] + 0u; if (_take) { goto L_08922b14; } }
    g_mem->write8(ctx.r[20] + uint32_t(0), uint8_t(ctx.r[17]));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_08922b14:;
    ctx.r[17] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(0)))));
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08922b3c; } }
    ctx.r[2] = 0x08bd0000u;
L_08922b24:;
    ctx.r[2] = ctx.r[2] + uint32_t(21072);
    ctx.r[2] = ctx.r[22] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[3] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08922ae4; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08922b3c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08922b5c; } }
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(21072);
    ctx.r[2] = ctx.r[22] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    g_mem->write8(ctx.r[20] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_08922b5c:;
    { ctx.r[22] = 0u + 0u; goto L_08922be8; }
L_08922b64:;
    ctx.r[4] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[2] = ctx.r[17] ^ 0x0022u;
    { bool _take = (ctx.r[4] != 0u); ctx.r[3] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_08922b7c; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(10); if (_take) { goto L_08922bb0; } }
L_08922b7c:;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[22] = ctx.r[4] + 0u;
    if (ctx.r[3] != 0) { ctx.r[22] = ctx.r[2]; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08922be8; } }
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(21072);
    ctx.r[2] = ctx.r[22] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    g_mem->write8(ctx.r[20] + uint32_t(0), uint8_t(ctx.r[2]));
    { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_08922be8; }
L_08922bb0:;
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[3] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08922bd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(24));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[22] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[23] + uint32_t(24), ctx.r[2]); goto L_08922be8; }
L_08922bd0:;
    ctx.r[2] = 0u + uint32_t(13);
    ctx.r[18] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[22] = 0u + 0u; if (_take) { goto L_08922be8; } }
    g_mem->write8(ctx.r[20] + uint32_t(0), uint8_t(ctx.r[17]));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_08922be8:;
    ctx.r[17] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(0)))));
    { bool _take = (ctx.r[17] == 0u); ctx.r[19] = ctx.r[30] + 0u; if (_take) { goto L_08922c48; } }
    ctx.r[21] = 0u + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08922bfc:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[19] = ctx.r[19] + uint32_t(4);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08922c2c; } }
    { /* nop */ ctx.r[31] = 0x08922c14u; sub_0890de18(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08922c24u; sub_08b4b63c(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[20] + uint32_t(0), uint8_t(0u)); goto L_08922c4c; }
L_08922c2c:;
    ctx.r[2] = 0u + uint32_t(5);
    if (ctx.r[21] != ctx.r[2]) { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08922bfc; }
    if (ctx.r[22] != 0u) { ctx.r[2] = 0x08bd0000u; goto L_08922b24; }
    { ctx.r[2] = ctx.r[17] ^ 0x0027u; goto L_08922b64; }
L_08922c48:;
    g_mem->write8(ctx.r[20] + uint32_t(0), uint8_t(0u));
L_08922c4c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[20]);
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

void sub_08922c8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); goto L_08922cb0; }
L_08922ca0:;
    { /* nop */ ctx.r[31] = 0x08922ca8u; sub_08b4d108(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08922cb0:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08922ca0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08922ccc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[19]);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(0u)); if (_take) { goto L_08922d24; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(4140), ctx.r[2]); goto L_089233cc; }
L_08922d24:;
    { ctx.r[5] = ctx.r[6] + 0u; ctx.r[31] = 0x08922d2cu; sub_089229e8(ctx); }
    ctx.r[16] = 0u + 0u;
    { ctx.r[18] = 0u + 0u; goto L_08922e04; }
L_08922d38:;
    ctx.r[2] = 0u + uint32_t(60);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(47); if (_take) { goto L_08922f5c; } }
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(1)))));
    ctx.r[2] = 0u + uint32_t(33);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[11] = ctx.r[10] + uint32_t(1); if (_take) { goto L_08922e0c; } }
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(2)))));
    ctx.r[2] = 0u + uint32_t(45);
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_08922e18; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(3)))));
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[8] = 0u + uint32_t(45); if (_take) { goto L_08922e18; } }
    ctx.r[7] = 0u + uint32_t(62);
    ctx.r[6] = 0u + uint32_t(10);
    { ctx.r[5] = 0u + uint32_t(13); goto L_08922d94; }
L_08922d80:;
    { bool _take = (ctx.r[4] != ctx.r[6]); ctx.r[10] = ctx.r[10] + uint32_t(1); if (_take) { goto L_08922d94; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
L_08922d94:;
    ctx.r[2] = (ctx.r[10] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(0))))); goto L_08922dc8; }
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(0)))));
    { bool _take = (ctx.r[4] != ctx.r[8]); /* nop */ if (_take) { goto L_08922d80; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(1)))));
    if (ctx.r[2] != ctx.r[4]) { ctx.r[10] = ctx.r[10] + uint32_t(1); goto L_08922d94; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(2)))));
    if (ctx.r[2] != ctx.r[7]) { ctx.r[10] = ctx.r[10] + uint32_t(1); goto L_08922d94; }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(0)))));
L_08922dc8:;
    ctx.r[2] = 0u + uint32_t(45);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[10] + 0u; if (_take) { goto L_08922df4; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(1)))));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08922df8; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(2)))));
    ctx.r[3] = ctx.r[10] + uint32_t(3);
    ctx.r[2] = ctx.r[2] ^ 0x003eu;
    if (ctx.r[2] == 0) { ctx.r[10] = ctx.r[3]; }
    ctx.r[5] = ctx.r[10] + 0u;
L_08922df4:;
    ctx.r[4] = ctx.r[17] + 0u;
L_08922df8:;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[10]);
L_08922dfc:;
    { /* nop */ ctx.r[31] = 0x08922e04u; sub_089229e8(ctx); }
L_08922e04:;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_08922fac; }
L_08922e0c:;
    ctx.r[2] = 0u + uint32_t(47);
    { bool _take = (ctx.r[4] == ctx.r[2]); /* nop */ if (_take) { goto L_089233b4; } }
L_08922e18:;
    { bool _take = (int32_t(ctx.r[18]) <= 0); ctx.r[16] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08922e2c; } }
    ctx.r[18] = ctx.r[16] + 0u;
    { ctx.r[16] = 0u + uint32_t(1); goto L_08922fac; }
L_08922e2c:;
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08922e44u; sub_08922a5c(ctx); }
    ctx.r[9] = 0u + uint32_t(47);
    ctx.r[8] = 0u + uint32_t(63);
    ctx.r[7] = 0u + uint32_t(62);
L_08922e50:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    { bool _take = (ctx.r[4] == ctx.r[9]); ctx.r[6] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08922e70; } }
    if (ctx.r[4] == ctx.r[8]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08922e74; }
    { bool _take = (ctx.r[4] != ctx.r[7]); /* nop */ if (_take) { goto L_08923300; } }
L_08922e70:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08922e74:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08923300; } }
    ctx.r[3] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[4]));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]); goto L_08922e50; }
L_08922e9c:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    { bool _take = (ctx.r[4] == 0u); ctx.r[6] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08923310; } }
    ctx.r[2] = 0u + uint32_t(60);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = ctx.r[17] + 0u; goto L_08923314; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[17] + 0u; goto L_08923314; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[4]));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]); goto L_08922e9c; }
L_08922ee8:;
    ctx.r[2] = 0u + uint32_t(60);
    ctx.r[10] = ctx.r[10] + uint32_t(2);
    ctx.r[5] = ctx.r[3] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[9] = ctx.r[3] + uint32_t(2);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[11]);
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[11] + uint32_t(0)));
    ctx.r[16] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(1), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[9]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[10]); ctx.r[31] = 0x08922f30u; sub_08922a5c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[6] = ctx.r[3] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[5]));
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_08922dfc; }
L_08922f5c:;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(63); if (_take) { goto L_08922f6c; } }
    if (ctx.r[4] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_08922fb0; }
L_08922f6c:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(1)))));
    ctx.r[2] = 0u + uint32_t(62);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = ctx.r[10] + uint32_t(1); if (_take) { goto L_08922fac; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = ctx.r[10] + uint32_t(2);
    ctx.r[16] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[4]));
    ctx.r[4] = ctx.r[3] + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[10] + uint32_t(1)));
    g_mem->write8(ctx.r[3] + uint32_t(1), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
L_08922fac:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
L_08922fb0:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = (ctx.r[10] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08922fd4; } }
    if (ctx.r[16] == 0u) { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(0))))); goto L_08922d38; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08922fd4:;
    ctx.r[9] = 0u + uint32_t(32);
    ctx.r[8] = 0u + uint32_t(9);
    ctx.r[3] = ctx.r[2] + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(10);
    ctx.r[7] = 0u + uint32_t(13);
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]); goto L_08923008; }
L_08922ff4:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08923000:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
L_08923008:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    if (ctx.r[4] == ctx.r[9]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08923034; }
    if (ctx.r[4] == ctx.r[8]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08923034; }
    if (ctx.r[4] == ctx.r[6]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08923034; }
    if (ctx.r[4] != ctx.r[7]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08923324; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08923034:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08923324; }
    if (ctx.r[4] != ctx.r[6]) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08923000; }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24)); goto L_08922ff4; }
L_08923058:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08923060u; sub_08922c8c(ctx); }
L_08923060:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0x80010000u; if (_take) { goto L_08923088; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(4140), ctx.r[2]);
    ctx.r[2] = 0x80010000u;
L_08923088:;
    ctx.r[2] = ctx.r[2] | 0xdeadu;
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[19]);
    g_mem->write8(ctx.r[17] + uint32_t(4144), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(8240), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(12336), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(4124), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(4128), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(4136), 0u); goto L_089232d4; }
L_089230b0:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_089233c4; }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1)))));
    ctx.r[2] = 0u + uint32_t(63);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(33); if (_take) { goto L_089230d0; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_089230dc; } }
L_089230d0:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(4136), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_089230dc:;
    ctx.r[2] = 0u + uint32_t(60);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(47); if (_take) { goto L_08923240; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1)))));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(33); if (_take) { goto L_08923224; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(63); if (_take) { goto L_08923224; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[3] = ctx.r[17] + uint32_t(4144); if (_take) { goto L_08923224; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4124));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[12] = 0u + uint32_t(60);
    g_mem->write32(ctx.r[17] + uint32_t(4124), ctx.r[2]);
    ctx.r[11] = 0u + uint32_t(47);
    ctx.r[10] = 0u + uint32_t(33);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    ctx.r[9] = 0u + uint32_t(63);
    ctx.r[8] = 0u + uint32_t(32);
    ctx.r[7] = 0u + uint32_t(9);
    ctx.r[6] = 0u + uint32_t(13);
    ctx.r[5] = 0u + uint32_t(10);
L_0892313c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[12]); ctx.r[4] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08923168; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(1)))));
    { bool _take = (ctx.r[2] == ctx.r[11]); /* nop */ if (_take) { goto L_08923168; } }
    { bool _take = (ctx.r[2] == ctx.r[10]); /* nop */ if (_take) { goto L_08923168; } }
    if (ctx.r[2] != ctx.r[9]) { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]); goto L_0892313c; }
L_08923168:;
    if (ctx.r[3] == ctx.r[8]) { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]); goto L_0892313c; }
    if (ctx.r[3] == ctx.r[7]) { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]); goto L_0892313c; }
    if (ctx.r[3] == ctx.r[6]) { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]); goto L_0892313c; }
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08923194; } }
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]); goto L_0892313c; }
L_08923190:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08923194:;
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    ctx.r[5] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(32);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_08923338; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(13); if (_take) { goto L_08923338; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(10); if (_take) { goto L_08923338; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(62); if (_take) { goto L_08923338; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(47); if (_take) { goto L_08923338; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08923338; } }
    ctx.r[3] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[4]));
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[5]); goto L_08923190; }
L_089231e4:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    ctx.r[4] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(32);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_0892321c; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(13); if (_take) { goto L_0892321c; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(10); if (_take) { goto L_0892321c; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(62); if (_take) { goto L_0892321c; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = ctx.r[17] + 0u; goto L_08923374; }
L_0892321c:;
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]); goto L_089231e4; }
L_08923224:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(60);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(47); if (_take) { goto L_08923240; } }
    { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1))))); goto L_08923250; }
L_08923240:;
    ctx.r[2] = 0u + uint32_t(47);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(62); if (_take) { goto L_089232c8; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1)))));
L_08923250:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_089232cc; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4128));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4124));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[17] + uint32_t(4128), ctx.r[2]); if (_take) { goto L_089232c8; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(60);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_089232cc; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1)))));
    ctx.r[2] = 0u + uint32_t(47);
    ctx.r[16] = ctx.r[4] + uint32_t(1);
    ctx.r[5] = 0u + uint32_t(62);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[17] + uint32_t(4144); if (_take) { goto L_089232a8; } }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_089232cc; }
L_089232a0:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_089232a8:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    if (ctx.r[2] != ctx.r[5]) { g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(ctx.r[2])); goto L_089232a0; }
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(0u));
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089232c4u; sub_0892295c(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_089232c8:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_089232cc:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
L_089232d4:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(60); if (_take) { goto L_089230b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4132));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4128));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4124));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { g_mem->write32(ctx.r[17] + uint32_t(4132), ctx.r[2]); goto L_089233cc; }
L_08923300:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08923308u; sub_089229e8(ctx); }
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_08922e9c; }
L_08923310:;
    ctx.r[4] = ctx.r[17] + 0u;
L_08923314:;
    { ctx.r[18] = ctx.r[16] + 0u; ctx.r[31] = 0x0892331cu; sub_089229e8(ctx); }
    { ctx.r[16] = 0u + uint32_t(1); goto L_08922e04; }
L_08923324:;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[5]); if (_take) { goto L_08923060; } }
    { /* nop */ goto L_08923058; }
L_08923338:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[3] = ctx.r[17] + uint32_t(8240);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[8] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]); ctx.r[31] = 0x08923360u; sub_08922a5c(ctx); }
    ctx.r[3] = ctx.r[17] + uint32_t(12336);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]); goto L_089231e4; }
L_08923374:;
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08923388u; sub_08922a5c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x089233a4u; sub_0892295c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_08923224; }
L_089233b4:;
    { bool _take = (int32_t(ctx.r[18]) > 0); ctx.r[16] = 0u + uint32_t(1); if (_take) { goto L_08922fac; } }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08922ee8; }
L_089233c4:;
    { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0))))); goto L_08923240; }
L_089233cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089233ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4124));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4128));
    { ctx.r[17] = ctx.r[3] - ctx.r[2]; goto L_08923428; }
L_08923410:;
    { /* nop */ ctx.r[31] = 0x08923418u; sub_08922ccc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4124));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4128));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[17] = ctx.r[17] + ctx.r[2];
L_08923428:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[5] = 0u + 0u; if (_take) { goto L_08923440; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4140));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08923410; } }
L_08923440:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08923454(PspCpuContext& ctx) {
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(0u));
    g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(0u));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + uint32_t(32); if (_take) { goto L_089235d4; } }
    ctx.r[8] = 0u + uint32_t(9);
    ctx.r[7] = 0u + uint32_t(13);
    ctx.r[3] = 0u + uint32_t(10);
L_08923474:;
    if (ctx.r[2] == ctx.r[9]) { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_089234a4; }
    if (ctx.r[2] == ctx.r[8]) { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_089234a4; }
    if (ctx.r[2] == ctx.r[7]) { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_089234a4; }
    if (ctx.r[2] == ctx.r[3]) { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_089234a4; }
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0))))); goto L_089234bc; }
    { ctx.r[2] = 0u + 0u; return; }
L_089234a4:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089235d4; } }
    { /* nop */ goto L_08923474; }
L_089234b8:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
L_089234bc:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(61); if (_take) { goto L_089235dc; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(32); if (_take) { goto L_089235dc; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_089235dc; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(13); if (_take) { goto L_089235dc; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(10); if (_take) { goto L_089235dc; } }
    if (ctx.r[3] == ctx.r[2]) { g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(0u)); goto L_089235e0; }
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[3]));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { ctx.r[5] = ctx.r[5] + uint32_t(1); goto L_089234b8; }
L_089234fc:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] == 0) { ctx.r[5] = ctx.r[2]; }
L_08923504:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08923508:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(61);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(32); if (_take) { goto L_08923550; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_08923550; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(13); if (_take) { goto L_08923550; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(10); if (_take) { goto L_08923550; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(39); if (_take) { goto L_08923550; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(34); if (_take) { goto L_08923548; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_089235f4; } }
L_08923548:;
    { bool _take = (ctx.r[5] != 0u); /* nop */ if (_take) { goto L_089235f4; } }
L_08923550:;
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_089235d4; } }
    ctx.r[2] = 0u + uint32_t(39);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = ctx.r[3] ^ 0x0022u; if (_take) { goto L_089234fc; } }
    { ctx.r[5] = 0u + uint32_t(1); goto L_08923504; }
L_0892356c:;
    ctx.r[2] = 0x08bd0000u;
L_08923570:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = ctx.r[2] + uint32_t(21076);
    ctx.r[7] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(32);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_089235a0; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(13); if (_take) { goto L_089235a0; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(10); if (_take) { goto L_089235a0; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[7] + uint32_t(0))))); goto L_089235ac; }
L_089235a0:;
    if (ctx.r[5] == 0u) { g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(0u)); goto L_08923604; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[7] + uint32_t(0)))));
L_089235ac:;
    if (ctx.r[3] == ctx.r[2]) { g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(0u)); goto L_08923604; }
    if (ctx.r[3] == 0u) { g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(0u)); goto L_08923604; }
    g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(ctx.r[3]));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { ctx.r[6] = ctx.r[6] + uint32_t(1); goto L_0892356c; }
L_089235cc:;
    { ctx.r[2] = ctx.r[4] + uint32_t(1); return; }
L_089235d4:;
    { ctx.r[2] = 0u + 0u; return; }
L_089235dc:;
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(0u));
L_089235e0:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08923508; } }
    { /* nop */ goto L_089235d4; }
L_089235f4:;
    if (ctx.r[3] != 0u) { ctx.r[2] = 0x08bd0000u; goto L_08923570; }
    { /* nop */ goto L_089235d4; }
L_08923604:;
    ctx.r[2] = 0u + uint32_t(39);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_089235cc; } }
    ctx.r[2] = 0u + uint32_t(34);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_089235cc; } }
    ctx.r[2] = ctx.r[4] + 0u;
    { /* nop */ return; }
}

void sub_0892362c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-2080);
    g_mem->write32(ctx.r[29] + uint32_t(2064), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2060), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2056), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2052), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(8240);
    g_mem->write32(ctx.r[29] + uint32_t(2068), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(2048), ctx.r[16]); goto L_0892366c; }
L_0892365c:;
    { /* nop */ ctx.r[31] = 0x08923664u; sub_08b4a794(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[20] + 0u; goto L_089236fc; }
L_0892366c:;
    ctx.r[16] = ctx.r[29] + uint32_t(1024);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08923680u; sub_08923454(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_0892365c; } }
    { /* nop */ goto L_089236dc; }
L_08923698:;
    { ctx.r[5] = ctx.r[18] + uint32_t(12336); goto L_08923700; }
L_089236a0:;
    { /* nop */ ctx.r[31] = 0x089236a8u; sub_08b4a794(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_089236f4; } }
L_089236b0:;
    ctx.r[17] = ctx.r[29] + uint32_t(1024);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x089236c4u; sub_08923454(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_089236a0; } }
    { ctx.r[2] = 0u + 0u; goto L_0892370c; }
L_089236dc:;
    { ctx.r[5] = ctx.r[18] + uint32_t(4144); ctx.r[31] = 0x089236e4u; sub_08b4a794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[18] + uint32_t(12336); if (_take) { goto L_089236b0; } }
    { ctx.r[4] = ctx.r[20] + 0u; goto L_08923698; }
L_089236f4:;
    { ctx.r[5] = ctx.r[17] + 0u; goto L_08923700; }
L_089236fc:;
    ctx.r[5] = ctx.r[29] + 0u;
L_08923700:;
    { /* nop */ ctx.r[31] = 0x08923708u; sub_08b4aaa8(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_0892370c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2068));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(2064));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(2060));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(2056));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(2052));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(2048));
    { ctx.r[29] = ctx.r[29] + uint32_t(2080); return; }
}

void sub_0892372c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[31]);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0892374cu; sub_0892362c(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(12188);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_089237d4; } }
    { /* nop */ ctx.r[31] = 0x08923768u; sub_08b4a794(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12192);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08923780; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08923780:;
    { /* nop */ ctx.r[31] = 0x08923788u; sub_08b4a794(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12196);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_089237a0; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_089237a0:;
    { /* nop */ ctx.r[31] = 0x089237a8u; sub_08b4a794(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12204);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_089237c0; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_089237c0:;
    { /* nop */ ctx.r[31] = 0x089237c8u; sub_08b4a794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089237d4; } }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_089237d4:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_089237ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[17] = ctx.r[7] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[31]);
    g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(0u));
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08923814u; sub_0892362c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08923838; } }
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_0892382c; } }
    { /* nop */ ctx.r[31] = 0x0892382cu; sub_08b4b534(ctx); }
L_0892382c:;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08923838u; sub_08b4aaa8(ctx); }
L_08923838:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_08923854(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[31]);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08923874u; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12208);
    ctx.r[6] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08923894; } }
    { /* nop */ ctx.r[31] = 0x08923894u; sub_08b4a4a8(ctx); }
L_08923894:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_089238ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[31]);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x089238d4u; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12212);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_089238f8; } }
    { /* nop */ ctx.r[31] = 0x089238f8u; sub_08b4a4a8(ctx); }
L_089238f8:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_08923914(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1056);
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[31]);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08923944u; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12220);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_0892396c; } }
    { /* nop */ ctx.r[31] = 0x0892396cu; sub_08b4a4a8(ctx); }
L_0892396c:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1056); return; }
}

void sub_0892398c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1056);
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[19]);
    ctx.r[19] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1044), ctx.r[31]);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x089239c4u; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12232);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_089239f0; } }
    { /* nop */ ctx.r[31] = 0x089239f0u; sub_08b4a4a8(ctx); }
L_089239f0:;
    ctx.r[2] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1056); return; }
}

void sub_08923a14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[31]);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08923a34u; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12244);
    ctx.r[6] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08923a54; } }
    { /* nop */ ctx.r[31] = 0x08923a54u; sub_08b4a4a8(ctx); }
L_08923a54:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_08923a6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[31]);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    ctx.r[6] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[7] + uint32_t(0), 0u); ctx.r[31] = 0x08923a98u; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12248);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08923abc; } }
    { /* nop */ ctx.r[31] = 0x08923abcu; sub_08b4a4a8(ctx); }
L_08923abc:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_08923ad8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1056);
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[31]);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[8] + uint32_t(0), 0u); ctx.r[31] = 0x08923b10u; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12256);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08923b38; } }
    { /* nop */ ctx.r[31] = 0x08923b38u; sub_08b4a4a8(ctx); }
L_08923b38:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1056); return; }
}

void sub_08923b58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1056);
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[19]);
    ctx.r[19] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1044), ctx.r[31]);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[9] + uint32_t(0), 0u); ctx.r[31] = 0x08923b9cu; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12268);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08923bc8; } }
    { /* nop */ ctx.r[31] = 0x08923bc8u; sub_08b4a4a8(ctx); }
L_08923bc8:;
    ctx.r[2] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1056); return; }
}

void sub_08923bec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1056);
    g_mem->write32(ctx.r[29] + uint32_t(1044), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(1048), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(1052), ctx.r[31]);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    ctx.r[6] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(8), 0u); ctx.r[31] = 0x08923c1cu; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12256);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[29] + uint32_t(8); if (_take) { goto L_08923c5c; } }
    { /* nop */ ctx.r[31] = 0x08923c44u; sub_08b4a4a8(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
L_08923c5c:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1052));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1048));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    { ctx.r[29] = ctx.r[29] + uint32_t(1056); return; }
}

void sub_08923c78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[31]);
    g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(0u));
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08923c98u; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12280);
    ctx.r[6] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08923cb8; } }
    { /* nop */ ctx.r[31] = 0x08923cb8u; sub_08b4a4a8(ctx); }
L_08923cb8:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_08923cd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[31]);
    g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(0u));
    ctx.r[6] = ctx.r[29] + 0u;
    { g_mem->write16(ctx.r[7] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x08923cfcu; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12284);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08923d20; } }
    { /* nop */ ctx.r[31] = 0x08923d20u; sub_08b4a4a8(ctx); }
L_08923d20:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_08923d3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1056);
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[31]);
    g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(0u));
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write16(ctx.r[7] + uint32_t(0), uint16_t(0u));
    { g_mem->write16(ctx.r[8] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x08923d74u; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12292);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08923d9c; } }
    { /* nop */ ctx.r[31] = 0x08923d9cu; sub_08b4a4a8(ctx); }
L_08923d9c:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1056); return; }
}

void sub_08923dbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1056);
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[19]);
    ctx.r[19] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1044), ctx.r[31]);
    g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(0u));
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write16(ctx.r[7] + uint32_t(0), uint16_t(0u));
    g_mem->write16(ctx.r[8] + uint32_t(0), uint16_t(0u));
    { g_mem->write16(ctx.r[9] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x08923e00u; sub_0892362c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12304);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08923e2c; } }
    { /* nop */ ctx.r[31] = 0x08923e2cu; sub_08b4a4a8(ctx); }
L_08923e2c:;
    ctx.r[2] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1056); return; }
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[6] + 0u;
    ctx.r[10] = ctx.r[7] + 0u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = ctx.r[8] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(12336);
    ctx.r[5] = ctx.r[5] + uint32_t(12268);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[3] + 0u;
    { ctx.r[8] = ctx.r[10] + 0u; sub_08b4a4a8(ctx); return; }
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[6] + 0u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(12336);
    ctx.r[5] = ctx.r[5] + uint32_t(12256);
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; sub_08b4a4a8(ctx); return; }
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(12336);
    ctx.r[5] = ctx.r[5] + uint32_t(12248);
    { ctx.r[6] = ctx.r[2] + 0u; sub_08b4a4a8(ctx); return; }
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12336);
    { ctx.r[5] = ctx.r[5] + uint32_t(12244); sub_08b4a4a8(ctx); return; }
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[6] + 0u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(12336);
    ctx.r[5] = ctx.r[5] + uint32_t(12220);
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; sub_08b4a4a8(ctx); return; }
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(12336);
    ctx.r[5] = ctx.r[5] + uint32_t(12212);
    { ctx.r[6] = ctx.r[2] + 0u; sub_08b4a4a8(ctx); return; }
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12336);
    { ctx.r[5] = ctx.r[5] + uint32_t(12208); sub_08b4a4a8(ctx); return; }
    ctx.r[2] = ctx.r[4] + uint32_t(12336);
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; sub_08b4aaa8(ctx); return; }
}

void sub_08923f34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(12336);
    ctx.r[4] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = ctx.r[4] + uint32_t(12188);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08923f60u; sub_08b4a794(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12192);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08923fb0; } }
    { /* nop */ ctx.r[31] = 0x08923f78u; sub_08b4a794(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12196);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08923fb0; } }
    { /* nop */ ctx.r[31] = 0x08923f90u; sub_08b4a794(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12204);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08923fb0; } }
    { /* nop */ ctx.r[31] = 0x08923fa8u; sub_08b4a794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08923fbc; } }
L_08923fb0:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08923fbc:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08923fcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(12336);
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12188);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08923fecu; sub_08b4a794(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12192);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_0892403c; } }
    { /* nop */ ctx.r[31] = 0x08924004u; sub_08b4a794(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12196);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_0892403c; } }
    { /* nop */ ctx.r[31] = 0x0892401cu; sub_08b4a794(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12204);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_0892403c; } }
    { /* nop */ ctx.r[31] = 0x08924034u; sub_08b4a794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08924040; } }
L_0892403c:;
    ctx.r[3] = 0u + uint32_t(1);
L_08924040:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8)); sub_0892290c(ctx); return; }
    ctx.r[4] = (ctx.r[4] & ~0xfffffffu) | ((0u & 0xfffffffu) << 0);
    ctx.r[2] = 0x20000000u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(6410); if (_take) { goto L_089240b8; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x30000000u; if (_take) { goto L_089240a0; } }
    ctx.r[2] = 0x80000000u;
    if (ctx.r[4] == ctx.r[2]) { ctx.r[3] = 0u + uint32_t(6408); goto L_089240b8; }
    ctx.r[2] = 0x10000000u;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[3] = 0u + uint32_t(6407); goto L_089240b8; }
    { ctx.r[3] = 0u + uint32_t(6409); goto L_089240b8; }
L_089240a0:;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(6400); if (_take) { goto L_089240b8; } }
    ctx.r[2] = 0x50000000u;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[3] = 0u + uint32_t(6407); goto L_089240b8; }
    ctx.r[3] = 0u + uint32_t(6408);
L_089240b8:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = 0x01030000u;
    ctx.r[4] = (ctx.r[4] & ~0xf0000000u) | ((0u & 0xfu) << 28);
    ctx.r[2] = ctx.r[2] | 0x5650u;
    ctx.r[5] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u | 0x8037u; if (_take) { goto L_08924108; } }
    ctx.r[2] = 0x01040000u;
    { bool _take = (ctx.r[5] != 0u); ctx.r[6] = ctx.r[2] | 0x4444u; if (_take) { goto L_089240f0; } }
    ctx.r[2] = 0x00520000u;
    { ctx.r[2] = ctx.r[2] | 0x8004u; goto L_089240fc; }
L_089240f0:;
    ctx.r[2] = ctx.r[2] | 0x5551u;
    { bool _take = (ctx.r[4] == ctx.r[6]); ctx.r[3] = 0u | 0x8033u; if (_take) { goto L_08924108; } }
L_089240fc:;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u | 0x8034u; if (_take) { goto L_08924108; } }
    ctx.r[3] = 0u + uint32_t(5121);
L_08924108:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    { /* nop */ return; }
}

void sub_08924118(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = ctx.r[4] + uint32_t(128);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_08924144; } }
    g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[5]);
L_08924144:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] & 0x0400u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0892420c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[2] = ctx.lo;
    ctx.r[3] = ctx.r[6] + ctx.r[2];
    ctx.r[5] = ctx.r[2] + ctx.r[5];
    { g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[3]); ctx.r[31] = 0x0892417cu; g_hle->callNid(ctx, "UtilsForUser", 0x3ee30821u); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08924184u; sub_0890cd54(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0892420c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089241a0; } }
    { /* nop */ ctx.r[31] = 0x089241a0u; sub_088a25fc(ctx); }
L_089241a0:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089241a8u; sub_0890ceb0(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10242);
    ctx.r[6] = ctx.r[6] ^ 0x0008u;
    { ctx.r[6] = (ctx.r[6] >> 3) & 0x1u; ctx.r[31] = 0x089241c0u; sub_0890baec(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10243);
    ctx.r[6] = ctx.r[6] ^ 0x0010u;
    { ctx.r[6] = (ctx.r[6] >> 4) & 0x1u; ctx.r[31] = 0x089241d8u; sub_0890baec(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10240);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x089241e8u; sub_0890baec(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10241);
    ctx.r[6] = (ctx.r[6] >> 8) & 0x1u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890baec(ctx); return; }
L_0892420c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892421c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] & 0x0400u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]); if (_take) { goto L_08924254; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08924248; } }
    { /* nop */ ctx.r[31] = 0x08924248u; sub_088a26e0(ctx); }
L_08924248:;
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08924254u; sub_0890b6a8(ctx); }
L_08924254:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08924260(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(5889); ctx.r[31] = 0x08924270u; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x08924278u; sub_0890d474(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[2] = 0x08c90000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = 0x08c90000u;
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[2] = 0x08c00000u;
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(12564));
    ctx.f[14] = ctx.f[12];
    ctx.r[2] = 0x08c00000u;
    { ctx.f[17] = g_mem->readf32(ctx.r[2] + uint32_t(12568)); ctx.r[31] = 0x089242a4u; sub_0890d350(ctx); }
    { ctx.r[4] = 0u + uint32_t(5888); ctx.r[31] = 0x089242acu; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x089242b4u; sub_0890d474(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x089242bcu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x089242c4u; sub_0890b9b0(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[3] + uint32_t(-22624), ctx.r[2]); sub_0890ab0c(ctx); return; }
}

void sub_089242dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    ctx.f[25] = ctx.f[13];
    ctx.r[4] = 0u + uint32_t(5889);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.f[20] = ctx.f[14]; ctx.r[31] = 0x0892431cu; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x08924324u; sub_0890d474(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[20];
    ctx.f[14] = ctx.f[25];
    ctx.f[15] = ctx.f[22];
    ctx.f[16] = ctx.f[23];
    { ctx.f[17] = ctx.f[24]; ctx.r[31] = 0x08924340u; sub_0890d350(ctx); }
    { ctx.r[4] = 0u + uint32_t(5888); ctx.r[31] = 0x08924348u; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x08924350u; sub_0890d474(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08924358u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08924360u; sub_0890b9b0(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { g_mem->write32(ctx.r[3] + uint32_t(-22624), ctx.r[2]); sub_0890ab0c(ctx); return; }
}

void sub_08924390(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22624));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_089243b0; } }
    { /* nop */ ctx.r[31] = 0x089243b0u; sub_0890aacc(ctx); }
L_089243b0:;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x089243b8u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(5889); ctx.r[31] = 0x089243c0u; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x089243c8u; sub_0890d088(ctx); }
    { ctx.r[4] = 0u + uint32_t(5888); ctx.r[31] = 0x089243d0u; sub_0890d038(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890d088(ctx); return; }
}

void sub_089243dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22664));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22660);
    ctx.r[3] = ctx.r[3] << 3;
    { ctx.r[16] = ctx.r[3] + ctx.r[2]; ctx.r[31] = 0x08924408u; sub_0890b9b0(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(3009); if (_take) { goto L_08924430; } }
    { /* nop */ ctx.r[31] = 0x0892441cu; sub_0890b8a8(ctx); }
    ctx.r[5] = ctx.r[16] + uint32_t(4);
    { ctx.r[4] = 0u + uint32_t(3010); ctx.r[31] = 0x08924428u; sub_0890c174(ctx); }
    { ctx.r[4] = 0x08c90000u; goto L_08924448; }
L_08924430:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12572));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.r[4] = 0x08c90000u;
L_08924448:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-22664));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(-22664), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08924468(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0x08c90000u;
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-22660);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(-22664));
    ctx.r[6] = ctx.r[4] + uint32_t(-1);
    ctx.r[3] = ctx.r[6] << 3;
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_089244dc; } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[4] = 0u + 0u;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[7] + uint32_t(-22664), ctx.r[6]); if (_take) { goto L_089244c4; } }
    { /* nop */ ctx.r[31] = 0x089244bcu; sub_0890ab0c(ctx); }
    { ctx.r[5] = 0u + uint32_t(1); goto L_089244dc; }
L_089244c4:;
    { /* nop */ ctx.r[31] = 0x089244ccu; sub_0890aacc(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x089244d8u; sub_0890ae8c(ctx); }
    ctx.r[5] = 0u + uint32_t(1);
L_089244dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-22620), ctx.r[4]); return; }
}

void sub_089244fc(PspCpuContext& ctx) {
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[3] + uint32_t(21128);
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(21128));
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[6] = 0x08bd0000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12584));
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[6] = ctx.r[6] + uint32_t(21112);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(4608);
    ctx.r[4] = 0u + uint32_t(1032);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x08924554u; sub_0890c0a0(ctx); }
    ctx.r[6] = 0x08bd0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(21096);
    ctx.r[4] = 0u + uint32_t(1032);
    { ctx.r[5] = 0u + uint32_t(4609); ctx.r[31] = 0x08924568u; sub_0890c0a0(ctx); }
    ctx.r[6] = 0x08bd0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(21080);
    ctx.r[4] = 0u + uint32_t(1032);
    { ctx.r[5] = 0u + uint32_t(4610); ctx.r[31] = 0x0892457cu; sub_0890c0a0(ctx); }
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = 0u + uint32_t(1032);
    { ctx.r[5] = 0u + uint32_t(5632); ctx.r[31] = 0x0892458cu; sub_0890c0a0(ctx); }
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[4] = 0u + uint32_t(1032);
    { ctx.r[5] = 0u + uint32_t(5633); ctx.r[31] = 0x0892459cu; sub_0890c0a0(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(232);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(244));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(232));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-24384);
    ctx.r[5] = ctx.r[29] + uint32_t(20);
    ctx.r[4] = 0u + uint32_t(2899);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[3]);
    { g_mem->writef32(ctx.r[2] + uint32_t(-24384), ctx.f[1]); ctx.r[31] = 0x089245ecu; sub_08b5cb34(ctx); }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x089245f4u; sub_0890ab0c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08924604(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08924614u; sub_0890fa58(ctx); }
    ctx.r[16] = 0x00010000u;
    { ctx.r[4] = 0u + uint32_t(5889); ctx.r[31] = 0x08924620u; sub_0890d038(ctx); }
    { ctx.r[4] = ctx.r[16] | 0x1920u; ctx.r[31] = 0x08924628u; sub_0890d1a8(ctx); }
    { ctx.r[4] = 0u + uint32_t(5888); ctx.r[31] = 0x08924630u; sub_0890d038(ctx); }
    ctx.r[4] = ctx.r[16] | 0x1960u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890d1a8(ctx); return; }
}

void sub_08924644(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x0892465cu; sub_08924604(ctx); }
    ctx.r[5] = 0u + uint32_t(16384);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(196));
    ctx.r[2] = ctx.r[3] & 0x0100u;
    if (ctx.r[2] == 0) { ctx.r[5] = 0u; }
    ctx.r[4] = ctx.r[3] & 0x0400u;
    ctx.r[2] = ctx.r[5] | 0x0100u;
    ctx.r[3] = ctx.r[3] & 0x0200u;
    { bool _take = (ctx.r[4] == 0u); if (ctx.r[3] != 0) { ctx.r[5] = ctx.r[2]; } if (_take) { goto L_08924688; } }
    { ctx.r[5] = ctx.r[5] | 0x0400u; goto L_08924690; }
L_08924688:;
    if (ctx.r[5] == 0u) { ctx.r[4] = 0u + uint32_t(3152); goto L_0892469c; }
L_08924690:;
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08924698u; sub_0890b1f8(ctx); }
    ctx.r[4] = 0u + uint32_t(3152);
L_0892469c:;
    { ctx.r[5] = 0u + uint32_t(4354); ctx.r[31] = 0x089246a4u; sub_0890b9a0(ctx); }
    ctx.r[5] = 0u + uint32_t(6914);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x089246b0u; sub_0890ba34(ctx); }
    { ctx.r[4] = 0u + uint32_t(7425); ctx.r[31] = 0x089246b8u; sub_0890ba90(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x089246c0u; sub_0890aacc(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22620));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089246e0; } }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089246d8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = 0x08c00000u; goto L_089246fc; }
L_089246e0:;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x089246e8u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x089246f0u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x089246f8u; sub_0890ae04(ctx); }
    ctx.r[2] = 0x08c00000u;
L_089246fc:;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12588));
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x08924708u; sub_0890ae8c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08924710u; sub_0890ab0c(ctx); }
    ctx.r[4] = 0u + uint32_t(8960);
    ctx.r[5] = 0u + uint32_t(8704);
    { ctx.r[6] = 0u + uint32_t(8448); ctx.r[31] = 0x08924720u; sub_0890bacc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(196));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(248); if (_take) { goto L_0892476c; } }
    { ctx.r[4] = 0u + uint32_t(2918); ctx.r[31] = 0x08924738u; sub_0890b78c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(264));
    { ctx.r[4] = 0u + uint32_t(2915); ctx.r[31] = 0x08924744u; sub_0890b760(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(268));
    { ctx.r[4] = 0u + uint32_t(2916); ctx.r[31] = 0x08924750u; sub_0890b760(ctx); }
    ctx.r[4] = 0u + uint32_t(2917);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0892475cu; sub_0890b884(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08924764u; sub_0890aacc(ctx); }
    { /* nop */ goto L_08924774; }
L_0892476c:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08924774u; sub_0890ab0c(ctx); }
L_08924774:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0892477cu; sub_089244fc(ctx); }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x08924784u; sub_0890ab0c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(196));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_089248c8; } }
    { ctx.r[4] = 0u + uint32_t(5889); ctx.r[31] = 0x0892479cu; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x089247a4u; sub_0890d474(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(12592));
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = ctx.f[12];
    ctx.f[15] = ctx.f[20];
    ctx.f[17] = ctx.f[20];
    ctx.f[13] = ctx.f[20];
    { ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(12596)); ctx.r[31] = 0x089247ccu; sub_0890d350(ctx); }
    { ctx.r[4] = 0u + uint32_t(5888); ctx.r[31] = 0x089247d4u; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x089247dcu; sub_0890d474(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x089247e4u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x089247ecu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x089247f4u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x089247fcu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08924804u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0892480cu; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08924814u; sub_0890aacc(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08924820u; sub_0890ae24(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(272); ctx.r[31] = 0x08924828u; sub_0890b548(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08924830u; sub_0890aee4(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x08924840u; sub_0890c340(ctx); }
    ctx.f[13] = u32_to_f32(0u);
    ctx.f[12] = ctx.f[20];
    { ctx.f[14] = ctx.f[13]; ctx.r[31] = 0x08924850u; sub_0890c340(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[13] = ctx.f[20];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x08924860u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[20];
    { ctx.f[14] = u32_to_f32(0u); ctx.r[31] = 0x08924870u; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x08924878u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08924880u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08924888u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08924890u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08924898u; sub_0890b734(ctx); }
    { /* nop */ ctx.r[31] = 0x089248a0u; sub_0890d088(ctx); }
    { ctx.r[4] = 0u + uint32_t(5889); ctx.r[31] = 0x089248a8u; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x089248b0u; sub_0890d088(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = 0u + uint32_t(5888);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890d038(ctx); return; }
L_089248c8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089248d8(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[10] = ctx.r[7] + 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[8] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(212), ctx.r[8]);
    ctx.r[6] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(200), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(204), ctx.r[9]);
    { g_mem->write32(ctx.r[2] + uint32_t(208), ctx.r[10]); sub_0890c0c0(ctx); return; }
}

void sub_0892490c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { ctx.r[18] = ctx.r[5] + 0u; ctx.r[31] = 0x08924940u; sub_08920a38(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08924984; } }
    { /* nop */ ctx.r[31] = 0x08924958u; sub_0890dfb4(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12600));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08924980u; sub_0891db64(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
L_08924984:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089249a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x089249c0u; sub_0891dd5c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_089249d4(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_089249dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08924a10u; sub_0891ddd0(ctx); }
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08924a28u; sub_0891dde0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08924a34u; sub_0891ddd0(ctx); }
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[20]); ctx.r[31] = 0x08924a50u; sub_0891dd94(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08924a70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08924a8cu; sub_0891dde0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08924a98u; sub_0891ddd0(ctx); }
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08924ab8(PspCpuContext& ctx) {
    ctx.r[2] = 0x00230000u;
    ctx.r[2] = ctx.r[2] | 0x1518u;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08924b98; } }
    ctx.r[2] = 0xffe30000u;
    ctx.r[2] = ctx.r[2] | 0x8230u;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    { ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0]))); ctx.r[31] = 0x08924b1cu; sub_08b23254(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(21416));
    ctx.r[19] = g_mem->read32(ctx.r[4] + uint32_t(21420));
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08924b3cu; sub_08b235dc(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21424));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21428));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924b54u; sub_08b23a4c(ctx); }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924b60u; sub_08b2406c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[20] + ctx.r[2]; ctx.r[31] = 0x08924b6cu; sub_08b23f84(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08924b80u; sub_08b236c0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x08924b8cu; sub_08b2406c(ctx); }
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08924bd4; }
L_08924b98:;
    { bool _take = (int32_t(ctx.r[4]) >= 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08924bd4; } }
    ctx.r[2] = 0x72d50000u;
    ctx.r[2] = ctx.r[2] | 0x72f1u;
    { int64_t p = int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[4]) >> 31);
    ctx.r[2] = ctx.hi;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 14);
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.lo = ctx.r[4];
    ctx.r[2] = 0u | 0x8eadu;
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[16] = ctx.lo;
L_08924bd4:;
    ctx.r[2] = 0xffda0000u;
    ctx.r[2] = ctx.r[2] | 0xcb36u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[18] = ctx.r[16] + uint32_t(1524);
    { ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0]))); ctx.r[31] = 0x08924bf0u; sub_08b23254(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21432));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21436));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924c08u; sub_08b235dc(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21440));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21444));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924c20u; sub_08b23a4c(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21448));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21452));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924c38u; sub_08b23654(ctx); }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924c44u; sub_08b2406c(ctx); }
    ctx.r[4] = 0u + uint32_t(365);
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[21] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.lo; ctx.r[31] = 0x08924c58u; sub_08b23f84(ctx); }
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[3] + 0u; ctx.r[31] = 0x08924c68u; sub_08b23f84(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21416));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21420));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924c80u; sub_08b236c0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[3] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08924c94u; sub_08b23654(ctx); }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924ca0u; sub_08b2406c(ctx); }
    ctx.r[18] = ctx.r[18] - ctx.r[2];
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08924cacu; sub_08b23f84(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(21456));
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(21460));
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924cccu; sub_08b23a4c(ctx); }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924cd8u; sub_08b2406c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x08924ce4u; sub_08b23f84(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08924cf8u; sub_08b236c0(ctx); }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924d04u; sub_08b2406c(ctx); }
    ctx.r[3] = ctx.r[19] + uint32_t(-1);
    ctx.r[18] = ctx.r[18] - ctx.r[2];
    ctx.r[2] = (int32_t(ctx.r[3]) < 13) ? 1u : 0u;
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[18]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[23] + uint32_t(0), ctx.r[3]); if (_take) { goto L_08924d24; } }
    ctx.r[2] = ctx.r[19] + uint32_t(-13);
    g_mem->write32(ctx.r[23] + uint32_t(0), ctx.r[2]);
L_08924d24:;
    ctx.r[2] = ctx.r[21] + uint32_t(-4715);
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[2]) < 3) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0)); goto L_08924d48; }
    ctx.r[2] = ctx.r[21] + uint32_t(-4716);
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0));
L_08924d48:;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08924d54; } }
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]);
L_08924d54:;
    { bool _take = (int32_t(ctx.r[20]) >= 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_08924da4; } }
    ctx.r[3] = 0x72d50000u;
    ctx.r[3] = ctx.r[3] | 0x72f1u;
    { int64_t p = int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = uint32_t(int32_t(ctx.r[20]) >> 31);
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 14);
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08924da4:;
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

void sub_08924dd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[2] = (int32_t(ctx.r[6]) < 0) ? 1u : 0u;
    ctx.r[22] = ctx.r[4] + 0u;
    ctx.r[3] = (int32_t(ctx.r[4]) < 3) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[4] = ctx.r[2] + ctx.r[6];
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[22] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08924e20; } }
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[20] = ctx.r[22] + uint32_t(13);
L_08924e20:;
    { /* nop */ ctx.r[31] = 0x08924e28u; sub_08b23f84(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(21464));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(21468));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[19] = ctx.r[3] + 0u; ctx.r[31] = 0x08924e48u; sub_08b236c0(ctx); }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924e54u; sub_08b3eebc(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[3] + 0u; ctx.r[31] = 0x08924e64u; sub_08b23f84(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21472));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21476));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924e7cu; sub_08b236c0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x08924e88u; sub_08b3eebc(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; ctx.r[31] = 0x08924e9cu; sub_08b23654(ctx); }
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[17] = ctx.r[3] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08924eacu; sub_08b23f84(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; ctx.r[31] = 0x08924ec0u; sub_08b23654(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21480));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21484));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924ed8u; sub_08b23654(ctx); }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924ee4u; sub_08b2406c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[21] << 4;
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[22] + ctx.r[3];
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = 0x00080000u;
    ctx.r[2] = ctx.r[23] + ctx.r[2];
    ctx.r[3] = ctx.r[3] | 0xfc1cu;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_08924f74; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(21488));
    { ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(21492)); ctx.r[31] = 0x08924f2cu; sub_08b236c0(ctx); }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924f38u; sub_08b2406c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08924f44u; sub_08b23f84(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21496));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21500));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08924f5cu; sub_08b236c0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x08924f68u; sub_08b2406c(ctx); }
    ctx.r[2] = ctx.r[2] - ctx.r[16];
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[17] = ctx.r[2] + uint32_t(2);
L_08924f74:;
    ctx.r[2] = ctx.r[17] + 0u;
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
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-22604), ctx.r[4]); return; }
}

void sub_08924fb0(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = ctx.r[4] & 0x0003u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = uint32_t(int32_t(ctx.r[4]) >> 31); if (_take) { goto L_08924ff8; } }
    ctx.r[2] = 0x51eb0000u;
    ctx.r[2] = ctx.r[2] | 0x851fu;
    { int64_t p = int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 5);
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    if (ctx.r[4] != ctx.r[2]) { ctx.r[6] = 0u + uint32_t(1); goto L_0892502c; }
L_08924ff8:;
    ctx.r[2] = 0x51eb0000u;
    ctx.r[2] = ctx.r[2] | 0x851fu;
    { int64_t p = int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 7);
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = ctx.r[2] << 6;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    if (ctx.r[4] == ctx.r[2]) { ctx.r[6] = 0u + uint32_t(1); goto L_0892502c; }
L_0892502c:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_08925034(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08925080; } }
    { /* nop */ ctx.r[31] = 0x08925058u; sub_08924fb0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08925084; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(21144);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_08925098; }
L_08925080:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08925084:;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(21144);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08925098:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089250a8(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); sub_08924dd0(ctx); return; }
}

void sub_089250bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x089250ccu; sub_089250a8(ctx); }
    ctx.r[3] = 0x92490000u;
    ctx.r[4] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] | 0x2493u;
    { int64_t p = int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = uint32_t(int32_t(ctx.r[4]) >> 31);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 2);
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[2] = ctx.r[4] - ctx.r[2]; return; }
}

void sub_08925108(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[19] = ctx.r[2] + uint32_t(-1); goto L_08925144; }
L_08925138:;
    { /* nop */ ctx.r[31] = 0x08925140u; sub_08925034(ctx); }
    ctx.r[18] = ctx.r[18] + ctx.r[2];
L_08925144:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[19])) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08925138; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08925178(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + uint32_t(8);
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[2] + uint32_t(4); sub_08924ab8(ctx); return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089251c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22604));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(11996);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); return; }
L_089251c8:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22604));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12236);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); return; }
}

void sub_089251f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0892522c; } }
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22604)); ctx.r[31] = 0x08925210u; sub_089250bc(ctx); }
    ctx.r[3] = ctx.r[16] << 3;
    ctx.r[3] = ctx.r[3] - ctx.r[16];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] << 2;
    { ctx.r[2] = ctx.r[2] + uint32_t(11636); goto L_0892524c; }
L_0892522c:;
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22604)); ctx.r[31] = 0x08925234u; sub_089250bc(ctx); }
    ctx.r[3] = ctx.r[16] << 3;
    ctx.r[3] = ctx.r[3] - ctx.r[16];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(11776);
L_0892524c:;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089252a8; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089252c4; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(11916);
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_089252e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-22604));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); return; }
L_089252a8:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22604));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(11916);
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); return; }
L_089252c4:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22604));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(11916);
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); return; }
L_089252e0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-22604));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12)); return; }
}

void sub_089252f4(PspCpuContext& ctx) {
L_089252f4:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[10]);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[9]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[7]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[6]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]); ctx.r[31] = 0x08925330u; sub_089250bc(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x0892533cu; sub_08925108(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { int32_t t = int32_t(ctx.f[12]); ctx.f[12] = u32_to_f32(uint32_t(t)); }
    ctx.r[8] = 0x91a20000u;
    ctx.r[8] = ctx.r[8] | 0xb3c5u;
    ctx.r[9] = 0x88880000u;
    ctx.r[11] = f32_to_u32(ctx.f[12]);
    ctx.r[9] = ctx.r[9] | 0x8889u;
    ctx.r[5] = 0u + uint32_t(2003);
    { int64_t p = int64_t(int32_t(ctx.r[11])) * int64_t(int32_t(ctx.r[8])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[7] = uint32_t(int32_t(ctx.r[11]) >> 31);
    ctx.r[6] = 0u + uint32_t(3);
    ctx.r[8] = ctx.hi;
    { int64_t p = int64_t(int32_t(ctx.r[11])) * int64_t(int32_t(ctx.r[9])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[8] = ctx.r[8] + ctx.r[11];
    ctx.r[8] = uint32_t(int32_t(ctx.r[8]) >> 11);
    ctx.r[8] = ctx.r[8] - ctx.r[7];
    ctx.r[3] = ctx.r[8] << 2;
    ctx.r[9] = ctx.hi;
    ctx.r[9] = ctx.r[9] + ctx.r[11];
    ctx.r[9] = uint32_t(int32_t(ctx.r[9]) >> 5);
    ctx.r[2] = ctx.r[8] << 6;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[9] = ctx.r[9] - ctx.r[7];
    ctx.r[9] = ctx.r[9] - ctx.r[2];
    ctx.r[3] = ctx.r[8] << 8;
    ctx.r[2] = ctx.r[8] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[7] = ctx.r[9] << 2;
    ctx.r[2] = ctx.r[9] << 6;
    ctx.r[2] = ctx.r[2] - ctx.r[7];
    ctx.r[10] = ctx.r[3] << 4;
    ctx.r[11] = ctx.r[11] - ctx.r[2];
    ctx.r[10] = ctx.r[10] - ctx.r[3];
    ctx.r[10] = ctx.r[11] - ctx.r[10];
    { ctx.r[7] = 0u + uint32_t(20); goto L_089252f4; }
}

void sub_089253e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); ctx.r[31] = 0x08925408u; sub_08924dd0(ctx); }
    ctx.r[4] = ctx.r[2] + ctx.r[17];
    ctx.r[7] = ctx.r[16] + uint32_t(20);
    ctx.r[5] = ctx.r[16] + uint32_t(16);
    ctx.r[6] = ctx.r[16] + uint32_t(12);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08924ab8(ctx); return; }
}

void sub_0892542c(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[5] + uint32_t(32);
L_08925438:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08925438; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08925470(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20)); ctx.r[31] = 0x0892549cu; sub_08924dd0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(20));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x089254b0u; sub_08924dd0(ctx); }
    ctx.r[3] = 0x00360000u;
    ctx.r[13] = ctx.r[3] | 0xee80u;
    ctx.r[2] = ctx.r[16] - ctx.r[2];
    ctx.r[3] = 0x0a7c0000u;
    ctx.r[8] = 0u | 0xea60u;
    ctx.r[14] = ctx.r[3] | 0x5ac5u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[12] = 0u + uint32_t(-1); if (_take) { goto L_08925564; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[18] + uint32_t(8));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[8])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(32));
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[13])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = ctx.r[4] >> 5;
    ctx.r[9] = ctx.r[7] << 2;
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[5] = ctx.r[5] >> 5;
    ctx.r[11] = ctx.lo;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[8])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = ctx.r[7] << 7;
    ctx.r[3] = ctx.r[3] - ctx.r[9];
    ctx.r[8] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[6] << 7;
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[10])) * int64_t(int32_t(ctx.r[13])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.r[2] - ctx.r[8];
    ctx.r[3] = ctx.r[3] + ctx.r[7];
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[9] = ctx.lo;
    { uint64_t p = uint64_t(ctx.r[4]) * uint64_t(ctx.r[14]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[3] = ctx.r[11] + ctx.r[3];
    ctx.r[2] = ctx.r[9] + ctx.r[2];
    ctx.r[4] = ctx.hi;
    { uint64_t p = uint64_t(ctx.r[5]) * uint64_t(ctx.r[14]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[4] = ctx.r[4] >> 7;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[5] = ctx.hi;
    ctx.r[5] = ctx.r[5] >> 7;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = ctx.r[3] - ctx.r[2];
L_08925564:;
    ctx.r[3] = (int32_t(ctx.r[2]) < 0) ? 1u : 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = (0 < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[3] == 0) { ctx.r[12] = ctx.r[2]; }
    ctx.r[2] = ctx.r[12] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892558c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[16] = ctx.r[16] + ctx.r[5];
    { g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x089255b0u; sub_08921648(ctx); }
    ctx.r[16] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_089256bc; } }
    { /* nop */ goto L_089255e0; }
L_089255c4:;
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(32)); ctx.r[31] = 0x089255ccu; sub_08921648(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(32), ctx.r[16]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]);
L_089255e0:;
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(32)); ctx.r[31] = 0x089255e8u; sub_08921648(ctx); }
    ctx.r[16] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[16] == 0u); /* nop */ if (_take) { goto L_089255c4; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[3]) < 60) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_089256bc; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_08925608:;
    ctx.r[4] = ctx.r[3] + uint32_t(-60);
    ctx.r[5] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[4]) < 60) ? 1u : 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08925608; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < 60) ? 1u : 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[5]); if (_take) { goto L_089256b8; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08925634:;
    ctx.r[3] = ctx.r[5] + uint32_t(-60);
    ctx.r[2] = (int32_t(ctx.r[3]) < 60) ? 1u : 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08925634; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 24) ? 1u : 0u;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[4]); if (_take) { goto L_089256b8; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(8), 0u); ctx.r[31] = 0x0892567cu; sub_089250a8(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(1);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08925688u; sub_08925178(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[5]);
    { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x089256a8u; sub_089250bc(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x089256b4u; sub_08925108(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
L_089256b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_089256bc:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089256cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x089256e4u; sub_08b29d48(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x089256ecu; sub_08b46304(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(1900); ctx.r[31] = 0x08925710u; sub_089252f4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08925720(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); if (_take) { goto L_08925764; } }
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[6] == ctx.r[2]) { ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(16)); goto L_08925790; }
    { bool _take = (ctx.r[6] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_089257c0; } }
    { ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(16)); goto L_0892576c; }
L_08925764:;
    { ctx.r[18] = 0u + uint32_t(1); goto L_089257c0; }
L_0892576c:;
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(13276);
    { ctx.r[7] = ctx.r[7] + uint32_t(1); ctx.r[31] = 0x08925788u; sub_08b4a418(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08925858; }
L_08925790:;
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(13288);
    { ctx.r[7] = ctx.r[7] + uint32_t(1); ctx.r[31] = 0x089257b8u; sub_08b4a418(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08925858; }
L_089257c0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x089257e4u; sub_089251f4(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08925814; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22604));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] << 2;
    { ctx.r[2] = ctx.r[2] + uint32_t(11996); goto L_08925834; }
L_08925814:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22604));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(12236);
L_08925834:;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(13312); ctx.r[31] = 0x08925854u; sub_08b4a418(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08925858:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08925870(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = ctx.r[4] + uint32_t(-22600);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[8] + 0u; ctx.r[31] = 0x08925894u; sub_089256cc(ctx); }
    { /* nop */ ctx.r[31] = 0x0892589cu; sub_08929288(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x089258a8u; sub_089220a8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b6720c(ctx); return; }
    { /* nop */ sub_08b6723c(ctx); return; }
}

void sub_089258c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = 0x08c90000u;
    ctx.r[17] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-22552));
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08925900; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(-22552), ctx.r[2]); ctx.r[31] = 0x089258fcu; sub_08921640(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-22556), ctx.r[2]);
L_08925900:;
    { /* nop */ ctx.r[31] = 0x08925908u; sub_08921640(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-22556));
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(-22560), ctx.r[2]);
    ctx.r[3] = ctx.r[2] - ctx.r[16];
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[2] = (int32_t(ctx.r[3]) < 0) ? 1u : 0u;
    { if (ctx.r[2] == 0) { ctx.r[16] = ctx.r[3]; } ctx.r[31] = 0x08925928u; sub_08921640(ctx); }
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-22600);
    ctx.r[5] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(-22556), ctx.r[2]); ctx.r[31] = 0x0892593cu; sub_0892558c(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08926e58(ctx); return; }
}

void sub_08925960(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08925980; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(16)))));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == 0) { ctx.r[5] = ctx.r[2]; }
L_08925980:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08925988(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08925990(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12604));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1144));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[12]);
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(1148), ctx.f[0]); if (_take) { goto L_089259b4; } }
    g_mem->writef32(ctx.r[3] + uint32_t(20), ctx.f[0]);
L_089259b4:;
    { /* nop */ return; }
}

void sub_089259bc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(ctx.r[2])); return; }
}

void sub_089259c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x089259dcu; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(100));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x089259f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08925a0cu; g_hle->callNid(ctx, "ModuleMgrForUser", 0x50f0c1ecu); }
    ctx.r[3] = (int32_t(ctx.r[2]) < 0) ? 1u : 0u;
    if (ctx.r[3] == 0) { ctx.r[2] = ctx.r[16]; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08925a24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08925a4cu; g_hle->callNid(ctx, "ModuleMgrForUser", 0xd1ff982au); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08925a64; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ModuleMgrForUser", 0x2e0911aau); return; }
L_08925a64:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08925a74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1140));
L_08925a90:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08925aa8; } }
    { /* nop */ ctx.r[31] = 0x08925aa8u; sub_08925a24(ctx); }
L_08925aa8:;
    ctx.r[2] = ctx.r[17] + uint32_t(-8);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1140)); goto L_08925a90; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08925ac8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3152);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[17] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(1084); ctx.r[31] = 0x08925afcu; g_hle->callNid(ctx, "scePsmfPlayer", 0x9b71a274u); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08925b04u; sub_08925a74(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
L_08925b08:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08925b20; } }
    { /* nop */ ctx.r[31] = 0x08925b20u; sub_08920d78(ctx); }
L_08925b20:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[18] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_08925b08; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1072));
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08925b44; }
    { /* nop */ ctx.r[31] = 0x08925b40u; sub_0892102c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08925b44:;
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-22548), 0u); ctx.r[31] = 0x08925b50u; sub_08b67260(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08925b6c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3152);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(1084); ctx.r[31] = 0x08925ba0u; g_hle->callNid(ctx, "scePsmfPlayer", 0x9b71a274u); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08925ba8u; sub_08925a74(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_08925bac:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08925bc4; } }
    { /* nop */ ctx.r[31] = 0x08925bc4u; sub_08920d78(ctx); }
L_08925bc4:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[18] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_08925bac; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1072));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08925be8; } }
    { /* nop */ ctx.r[31] = 0x08925be4u; sub_0892102c(ctx); }
    ctx.r[2] = 0x08c90000u;
L_08925be8:;
    g_mem->write32(ctx.r[2] + uint32_t(-22548), 0u);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b67260(ctx); return; }
}

void sub_08925c08(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3152);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(1084); ctx.r[31] = 0x08925c3cu; g_hle->callNid(ctx, "scePsmfPlayer", 0x9b71a274u); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08925c44u; sub_08925a74(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_08925c48:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08925c60; } }
    { /* nop */ ctx.r[31] = 0x08925c60u; sub_08920d78(ctx); }
L_08925c60:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[18] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_08925c48; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1072));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08925c84; } }
    { /* nop */ ctx.r[31] = 0x08925c80u; sub_0892102c(ctx); }
    ctx.r[2] = 0x08c90000u;
L_08925c84:;
    g_mem->write32(ctx.r[2] + uint32_t(-22548), 0u);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b67260(ctx); return; }
}

void sub_08925ca4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[5] = ctx.r[5] + uint32_t(13328);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08925cc4u; sub_08b4aaa8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08925cd0u; sub_089259c8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[2]) >= 0); g_mem->write32(ctx.r[16] + uint32_t(1136), ctx.r[2]); if (_take) { goto L_08925ce8; } }
    { /* nop */ ctx.r[31] = 0x08925ce8u; sub_08925a24(ctx); }
L_08925ce8:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(13348);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08925cf8u; sub_08b4aaa8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08925d04u; sub_089259c8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[2]) >= 0); g_mem->write32(ctx.r[16] + uint32_t(1140), ctx.r[2]); if (_take) { goto L_08925d1c; } }
    { /* nop */ ctx.r[31] = 0x08925d1cu; sub_08925a24(ctx); }
L_08925d1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08925d2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[21] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x00040000u;
    ctx.r[17] = ctx.r[16] | 0x4000u;
    g_mem->write32(ctx.r[2] + uint32_t(-23996), ctx.r[21]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3152);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-22548), ctx.r[4]);
    ctx.r[2] = 0u | 0x8000u;
    g_mem->write32(ctx.r[4] + uint32_t(1148), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12608));
    g_mem->write8(ctx.r[4] + uint32_t(16), uint8_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->write8(ctx.r[4] + uint32_t(18), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1144), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(33), uint8_t(0u));
    { g_mem->write32(ctx.r[4] + uint32_t(28), 0u); ctx.r[31] = 0x08925dbcu; sub_08927408(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(7); ctx.r[31] = 0x08925dccu; sub_08920774(ctx); }
    { g_mem->write32(ctx.r[20] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x08925dd4u; sub_08927408(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(7); ctx.r[31] = 0x08925de4u; sub_08920774(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(20));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[20] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x08925df8u; sub_08b47578(ctx); }
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(24));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08925e08u; sub_08b47578(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + uint32_t(48);
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08925e1cu; sub_0890f820(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08925e24u; sub_08925ca4(ctx); }
    { /* nop */ ctx.r[31] = 0x08925e2cu; g_hle->callNid(ctx, "sceMpeg", 0x682a619bu); }
    { ctx.r[4] = 0x00300000u; ctx.r[31] = 0x08925e34u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[20] + uint32_t(1072), ctx.r[2]);
    ctx.r[2] = 0x00300000u;
    ctx.r[4] = ctx.r[20] + uint32_t(1084);
    g_mem->write32(ctx.r[20] + uint32_t(1076), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(40);
    ctx.r[5] = ctx.r[20] + uint32_t(1072);
    { g_mem->write32(ctx.r[20] + uint32_t(1080), ctx.r[2]); ctx.r[31] = 0x08925e54u; g_hle->callNid(ctx, "scePsmfPlayer", 0x235d8787u); }
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[20] + uint32_t(16), uint8_t(ctx.r[21])); goto L_08925e5c; }
L_08925e5c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08925e80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1152);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08925eccu; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[8] = ctx.r[20] + 0u;
    { ctx.r[9] = ctx.r[21] + 0u; ctx.r[31] = 0x08925ef4u; sub_08925d2c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08925f24(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(1084); g_hle->callNid(ctx, "scePsmfPlayer", 0xf8ef08a6u); return; }
}

void sub_08925f2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08925f3cu; sub_08925f24(ctx); }
    ctx.r[2] = ctx.r[2] ^ 0x0200u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08925f50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08925f60u; sub_08925f24(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(512); if (_take) { goto L_08925f84; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08925f84; } }
    ctx.r[2] = 0u + uint32_t(256);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08925f8c; } }
L_08925f84:;
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08925f8c:;
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08925f98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08925facu; sub_08925f50(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08926118; } }
    { /* nop */ ctx.r[31] = 0x08925fbcu; sub_08925f24(ctx); }
    ctx.r[3] = 0u + uint32_t(2);
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = ctx.r[16] + uint32_t(1084); if (_take) { goto L_08926118; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = 0u + uint32_t(512);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08925ff4u; g_hle->callNid(ctx, "scePsmfPlayer", 0x46f61f8bu); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(12); if (_take) { goto L_0892600c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
L_08926000:;
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    { g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]); goto L_08926118; }
L_0892600c:;
    { /* nop */ ctx.r[31] = 0x08926014u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0892601cu; sub_0890ab0c(ctx); }
    { /* nop */ ctx.r[31] = 0x08926024u; sub_0890ab48(ctx); }
    { /* nop */ ctx.r[31] = 0x0892602cu; sub_08b30e44(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08926040u; sub_08b30b84(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(255);
    ctx.r[7] = 0u + 0u;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08926054u; sub_08b30e90(ctx); }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x0892605cu; sub_08b2fee0(ctx); }
    ctx.r[6] = 0u + uint32_t(10);
    ctx.r[7] = 0u + uint32_t(-1);
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(10);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08926074u; sub_08b31234(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0892607cu; sub_08b2fee0(ctx); }
    { ctx.r[4] = 0u + uint32_t(-1); ctx.r[31] = 0x08926084u; sub_08b308ec(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08926090u; sub_08b30bec(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = 0u + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[7] = ctx.r[5] + 0u; ctx.r[31] = 0x089260a8u; sub_08b30d80(ctx); }
    ctx.r[4] = 0u + uint32_t(512);
    ctx.r[5] = 0u + uint32_t(272);
    ctx.r[6] = 0u + uint32_t(512);
    { ctx.r[7] = 0u + uint32_t(272); ctx.r[31] = 0x089260bcu; sub_08b30568(ctx); }
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089260dcu; sub_08b30584(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089260e8u; sub_08b30bec(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x089260fcu; sub_08b30b84(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(255);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08926110u; sub_08b30e90(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28)); goto L_08926000; }
L_08926118:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08926128(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0892615c; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08926194; } }
L_0892615c:;
    { /* nop */ ctx.r[31] = 0x08926164u; sub_08925f24(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[6] = ctx.r[16] + uint32_t(48); if (_take) { goto L_08926190; } }
    { /* nop */ ctx.r[31] = 0x08926184u; sub_0890f820(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(36), 0u); goto L_08926194; }
L_08926190:;
    ctx.r[2] = 0u + 0u;
L_08926194:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089261ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0u + uint32_t(15);
    ctx.r[19] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(1084);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(1096), ctx.r[2]);
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(32), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(33), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(1088), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(1092), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(1100), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(1104), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(1108), ctx.r[19]); ctx.r[31] = 0x08926200u; g_hle->callNid(ctx, "scePsmfPlayer", 0x3d6d25a9u); }
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[17] + uint32_t(16), uint8_t(ctx.r[19])); goto L_08926208; }
L_08926208:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08926218u; g_hle->callNid(ctx, "scePsmfPlayer", 0x1e57a8e7u); }
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[17] + uint32_t(16), uint8_t(ctx.r[19])); goto L_08926220; }
L_08926220:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08926230u; g_hle->callNid(ctx, "scePsmfPlayer", 0x1e57a8e7u); }
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[17] + uint32_t(16), uint8_t(ctx.r[19])); goto L_08926238; }
L_08926238:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(1088);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08926248u; g_hle->callNid(ctx, "scePsmfPlayer", 0x95a84ee5u); }
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[17] + uint32_t(16), uint8_t(ctx.r[19])); goto L_08926250; }
L_08926250:;
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x08926258u; sub_08920a10(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1144), ctx.r[2]);
    ctx.r[4] = 0x08bf0000u;
    ctx.r[5] = 0x08920000u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[18]);
    ctx.r[4] = ctx.r[4] + uint32_t(13376);
    ctx.r[5] = ctx.r[5] + uint32_t(25436);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1148));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(1144));
    ctx.r[6] = 0u + uint32_t(16);
    ctx.r[7] = 0u + uint32_t(4096);
    g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1144));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1144));
    g_mem->write8(ctx.r[2] + uint32_t(24), uint8_t(0u));
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(1144)); ctx.r[31] = 0x089262a4u; g_hle->callNid(ctx, "ThreadManForUser", 0x446d8de6u); }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1144));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { bool _take = (int32_t(ctx.r[2]) >= 0); /* nop */ if (_take) { goto L_089262c0; } }
    { g_mem->write8(ctx.r[17] + uint32_t(16), uint8_t(ctx.r[19])); goto L_0892631c; }
L_089262c0:;
    { /* nop */ ctx.r[31] = 0x089262c8u; sub_08b2c824(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1144)); goto L_08926320; }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(2048); ctx.r[31] = 0x089262dcu; sub_08b2d258(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1144)); goto L_08926320; }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089262ecu; g_hle->callNid(ctx, "scePsmfPlayer", 0x3ea82a4bu); }
    g_mem->write32(ctx.r[17] + uint32_t(1132), ctx.r[2]);
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1132));
L_089262f8:;
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(1144)); ctx.r[31] = 0x08926300u; sub_089209e8(ctx); }
    ctx.r[3] = ctx.r[18] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[18] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1132)); goto L_089262f8; }
L_0892631c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1144));
L_08926320:;
    ctx.r[6] = ctx.r[17] + uint32_t(1144);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x08926330u; g_hle->callNid(ctx, "ThreadManForUser", 0xf475845du); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x0892633cu; sub_0890f904(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0892635c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[18] = 0x08c90000u;
L_08926378:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-22548)); ctx.r[31] = 0x08926380u; sub_08925f50(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08926434; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-22548)); ctx.r[31] = 0x08926390u; sub_08925f24(ctx); }
    ctx.r[3] = 0u + uint32_t(2);
    { bool _take = (ctx.r[2] == ctx.r[3]); /* nop */ if (_take) { goto L_08926434; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x089263b4u; g_hle->callNid(ctx, "scePsmfPlayer", 0xb9848a74u); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_089263e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[6] = ctx.r[5] + 0u; ctx.r[31] = 0x089263dcu; sub_08b2d398(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_089263e8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-22548));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(32)));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0892640c; } }
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = 0x80610000u; if (_take) { goto L_0892641c; } }
    ctx.r[2] = ctx.r[2] | 0x600cu;
    { bool _take = (ctx.r[17] == ctx.r[2]); /* nop */ if (_take) { goto L_0892641c; } }
L_0892640c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08926414u; g_hle->callNid(ctx, "scePsmfPlayer", 0x1078c008u); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0892641cu; g_hle->callNid(ctx, "scePsmfPlayer", 0x2beb1569u); }
L_0892641c:;
    { ctx.r[18] = 0x08c90000u; ctx.r[31] = 0x08926424u; g_hle->callNid(ctx, "sceDisplay", 0x46f186c3u); }
    { /* nop */ goto L_08926378; }
L_0892642c:;
    { /* nop */ ctx.r[31] = 0x08926434u; g_hle->callNid(ctx, "ThreadManForUser", 0xceadeb47u); }
L_08926434:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0892643cu; sub_08b2d5fc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1000); if (_take) { goto L_0892642c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22548));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = 0u + 0u;
    { g_mem->write8(ctx.r[3] + uint32_t(33), uint8_t(ctx.r[2])); ctx.r[31] = 0x0892645cu; g_hle->callNid(ctx, "ThreadManForUser", 0xaa73c935u); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08926478(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1144));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08926518; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_089264e0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(33)));
    ctx.r[17] = ctx.r[4] + uint32_t(33);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08926534; } }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0))); goto L_089264c4; }
L_089264b8:;
    { /* nop */ ctx.r[31] = 0x089264c0u; g_hle->callNid(ctx, "ThreadManForUser", 0x68da9e36u); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
L_089264c4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(10); if (_take) { goto L_089264b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1144));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x089264d8u; g_hle->callNid(ctx, "ThreadManForUser", 0x9fa03cd3u); }
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x089264e0u; sub_08b2d400(ctx); }
L_089264e0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1144));
L_089264e4:;
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08926504; } }
    { /* nop */ ctx.r[31] = 0x08926504u; sub_0892102c(ctx); }
L_08926504:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1144)); goto L_089264e4; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1144)); ctx.r[31] = 0x08926518u; sub_08921044(ctx); }
L_08926518:;
    { ctx.r[16] = ctx.r[16] + uint32_t(1084); ctx.r[31] = 0x08926520u; g_hle->callNid(ctx, "sceMpeg", 0x874624d6u); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08926528u; g_hle->callNid(ctx, "scePsmfPlayer", 0x1078c008u); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08926530u; g_hle->callNid(ctx, "scePsmfPlayer", 0xe792cd94u); }
    ctx.r[3] = 0u + uint32_t(1);
L_08926534:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892654c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12612));
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08926590; } }
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x08926590u; g_hle->callNid(ctx, "sceSuspendForUser", 0x090ccb3fu); }
L_08926590:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[16] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[16]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_089265cc; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_089266c8; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_089266e0; } }
    g_mem->write32(ctx.r[17] + uint32_t(44), 0u);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089265bcu; sub_089261ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_089266d8; } }
    { g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[16]); goto L_089266dc; }
L_089265cc:;
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x089265dcu; sub_0890f97c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089265e4u; sub_08925f50(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[17] + uint32_t(1084); if (_take) { goto L_08926664; } }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x089265fcu; g_hle->callNid(ctx, "scePsmfPlayer", 0x3ed62233u); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08926604u; g_hle->callNid(ctx, "scePsmfPlayer", 0xa0b8ca55u); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.f[0] = u32_to_f32(ctx.r[2]); if (_take) { goto L_08926620; } }
    { ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0]))); goto L_08926638; }
L_08926620:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = ctx.f[1] + ctx.f[1];
L_08926638:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12616));
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-25576));
    ctx.f[0] = ctx.f[1] / ctx.f[0];
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(8468), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25576));
    g_mem->writef32(ctx.r[2] + uint32_t(8472), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[17] + uint32_t(44), ctx.r[2]);
L_08926664:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0892666cu; sub_08925f2c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08926684; } }
    g_mem->write8(ctx.r[17] + uint32_t(32), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]); goto L_089266a8; }
L_08926684:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_089266a8; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08926694u; sub_0890f8bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_089266a8; } }
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12620));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089266a8u; sub_0890f918(ctx); }
L_089266a8:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089266b0u; sub_0890f920(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_089266dc; } }
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(32), uint8_t(ctx.r[2])); goto L_089266dc; }
L_089266c8:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089266d0u; sub_08926478(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_089266dc; } }
L_089266d8:;
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]);
L_089266dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_089266e0:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_089266fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[21] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x00040000u;
    ctx.r[17] = ctx.r[16] | 0x4000u;
    g_mem->write32(ctx.r[2] + uint32_t(-23996), ctx.r[21]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3152);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-22548), ctx.r[4]);
    ctx.r[2] = 0u | 0x8000u;
    g_mem->write32(ctx.r[4] + uint32_t(1148), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12624));
    g_mem->write8(ctx.r[4] + uint32_t(16), uint8_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->write8(ctx.r[4] + uint32_t(18), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1144), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(33), uint8_t(0u));
    { g_mem->write32(ctx.r[4] + uint32_t(28), 0u); ctx.r[31] = 0x0892678cu; sub_08927408(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(7); ctx.r[31] = 0x0892679cu; sub_08920774(ctx); }
    { g_mem->write32(ctx.r[20] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x089267a4u; sub_08927408(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(7); ctx.r[31] = 0x089267b4u; sub_08920774(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(20));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[20] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x089267c8u; sub_08b47578(ctx); }
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(24));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089267d8u; sub_08b47578(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + uint32_t(48);
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x089267ecu; sub_0890f820(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x089267f4u; sub_08925ca4(ctx); }
    { /* nop */ ctx.r[31] = 0x089267fcu; g_hle->callNid(ctx, "sceMpeg", 0x682a619bu); }
    { ctx.r[4] = 0x00300000u; ctx.r[31] = 0x08926804u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[20] + uint32_t(1072), ctx.r[2]);
    ctx.r[2] = 0x00300000u;
    ctx.r[4] = ctx.r[20] + uint32_t(1084);
    g_mem->write32(ctx.r[20] + uint32_t(1076), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(40);
    ctx.r[5] = ctx.r[20] + uint32_t(1072);
    { g_mem->write32(ctx.r[20] + uint32_t(1080), ctx.r[2]); ctx.r[31] = 0x08926824u; g_hle->callNid(ctx, "scePsmfPlayer", 0x235d8787u); }
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[20] + uint32_t(16), uint8_t(ctx.r[21])); goto L_0892682c; }
L_0892682c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08926850(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(148);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); return; }
}

void sub_0892685c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); ctx.r[31] = 0x08926874u; sub_0891eeec(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08926888(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); ctx.r[31] = 0x089268a0u; sub_0891eeec(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089268b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089268ec; } }
    { /* nop */ ctx.r[31] = 0x089268d8u; sub_08926888(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
L_089268ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089268fc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_0892690c(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] << 2;
    ctx.r[6] = ctx.r[6] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(12));
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[3]);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] << (ctx.r[5] & 31u);
    g_mem->write32(ctx.r[6] + uint32_t(24), 0u);
    ctx.r[3] = ~(0u | ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
}

void sub_0892694c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08926964u; sub_0892690c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(41), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(40), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08926980(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[5] & 31u);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08926998(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(40), uint8_t(0u));
    { g_mem->write8(ctx.r[16] + uint32_t(41), uint8_t(0u)); ctx.r[31] = 0x089269d4u; sub_0891eff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089269f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(40), uint8_t(0u));
    { g_mem->write8(ctx.r[16] + uint32_t(41), uint8_t(0u)); ctx.r[31] = 0x08926a34u; sub_0891eff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08926a58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(44);
    ctx.r[5] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = 0x08c90000u; ctx.r[31] = 0x08926a78u; sub_0892094c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(-22536), ctx.r[2]); if (_take) { goto L_08926a90; } }
    { /* nop */ ctx.r[31] = 0x08926a90u; sub_089269f8(ctx); }
L_08926a90:;
    g_mem->write32(ctx.r[17] + uint32_t(-22536), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08926aa8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08926ac4u; sub_0892694c(ctx); }
    { bool _take = (int32_t(ctx.r[17]) <= 0); g_mem->write8(ctx.r[16] + uint32_t(41), uint8_t(0u)); if (_take) { goto L_08926af8; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08926af8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[3]);
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[4]);
    g_mem->write8(ctx.r[16] + uint32_t(41), uint8_t(ctx.r[4]));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
L_08926af8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(41))))); goto L_08926b18; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(40), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[3]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(41)))));
L_08926b18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[17];
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08926b34(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); return; }
}

void sub_08926b44(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08926b6c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08926b6c; } }
    { /* nop */ sub_089270d0(ctx); return; }
L_08926b6c:;
    { /* nop */ return; }
}

void sub_08926b74(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[9] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(41)))));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[10] = ctx.r[2] << (ctx.r[6] & 31u);
    ctx.r[2] = ctx.r[5] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] << 2;
    { bool _take = (ctx.r[3] != 0u); ctx.r[8] = ctx.r[2] + ctx.r[4]; if (_take) { goto L_08926ba4; } }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(20));
    g_mem->write8(ctx.r[4] + uint32_t(40), uint8_t(ctx.r[5]));
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[2]);
L_08926ba4:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] << (ctx.r[2] & 31u);
    ctx.r[7] = ~(0u | ctx.r[3]);
    ctx.r[3] = 0u + uint32_t(-1);
    if (ctx.r[2] == ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(20)); goto L_08926bd0; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] & ctx.r[7];
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(20));
L_08926bd0:;
    g_mem->write32(ctx.r[9] + uint32_t(16), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[8] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(41)));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] | ctx.r[10];
    g_mem->write8(ctx.r[4] + uint32_t(41), uint8_t(ctx.r[3]));
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08926bf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08926c14u; sub_0891eff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[3] = (ctx.r[3] & ~0x18u) | ((0u & 0x3u) << 3);
    { g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[3])); ctx.r[31] = 0x08926c28u; sub_0891f350(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]); ctx.r[31] = 0x08926c34u; g_hle->callNid(ctx, "sceCtrl", 0x1f4011e6u); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08926c40u; sub_08926980(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08926b74(ctx); return; }
}

void sub_08926c5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(32)); ctx.r[31] = 0x08926c74u; sub_0891eeec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { g_mem->write32(ctx.r[16] + uint32_t(32), 0u); ctx.r[31] = 0x08926c80u; sub_0891f3a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08926c94(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08926cbc; } }
    ctx.r[2] = 0x72170000u;
    ctx.r[2] = ctx.r[2] | 0xc468u;
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08926cbc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08926cc4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[2] + uint32_t(204), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { g_mem->write32(ctx.r[2] + uint32_t(208), 0u); return; }
}

void sub_08926cd8(PspCpuContext& ctx) {
    ctx.f[1] = ctx.f[13] * ctx.f[13];
    ctx.f[0] = ctx.f[12] * ctx.f[12];
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12632));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[22] = std::sqrt(ctx.f[0]);
    ctx.f[1] = ctx.f[2] - ctx.f[14];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12628));
    ctx.f[3] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.f[1] = ctx.f[2] / ctx.f[1];
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[8] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    ctx.f[0] = ctx.f[22] / ctx.f[0];
    ctx.f[0] = ctx.f[0] - ctx.f[14];
    ctx.f[20] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[20] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); if (_take) { goto L_08926d60; } }
    ctx.f[20] = ctx.f[3];
    { ctx.f[0] = ctx.f[3]; goto L_08926d74; }
L_08926d60:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = ctx.f[20]; if (_take) { goto L_08926d74; } }
    ctx.f[0] = ctx.f[2];
L_08926d74:;
    ctx.f[12] = ctx.f[23];
    ctx.f[13] = ctx.f[21];
    { g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x08926d84u; sub_08b3fc6c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(12636));
    { ctx.f[12] = ctx.f[13] - ctx.f[0]; ctx.r[31] = 0x08926d94u; sub_08b3ff3c(ctx); }
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]); if (_take) { goto L_08926e28; } }
    ctx.f[0] = ctx.f[20] * ctx.f[21];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12640));
    ctx.f[12] = ctx.f[0] / ctx.f[22];
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08926dd0; } }
    { ctx.f[12] = ctx.f[1]; goto L_08926de4; }
L_08926dd0:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12632));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = ctx.f[0]; goto L_08926de4; }
L_08926de4:;
    ctx.f[0] = ctx.f[20] * ctx.f[23];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12640));
    ctx.f[0] = ctx.f[0] / ctx.f[22];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[12]); if (_take) { goto L_08926e1c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12632));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]); goto L_08926e30; }
L_08926e1c:;
    ctx.f[0] = ctx.f[1];
    { g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]); goto L_08926e30; }
L_08926e28:;
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[1]);
L_08926e30:;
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

void sub_08926e58(PspCpuContext& ctx) {
    ctx.r[3] = 0x08bd0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    ctx.r[2] = ctx.r[3] + uint32_t(21240);
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    ctx.r[2] = 0x08bd0000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(21240));
    ctx.r[8] = ctx.r[2] + uint32_t(21192);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[9] = ctx.r[29] + uint32_t(40);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[31]);
    ctx.r[10] = ctx.r[8] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[7]);
L_08926eb4:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[10]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08926eb4; } }
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[16] = 0x80000000u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08926ef8u; g_hle->callNid(ctx, "sceCtrl", 0x3a622550u); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = ctx.r[5] & 0x0080u;
    ctx.r[3] = ctx.r[5] & 0x0020u;
    { bool _take = (ctx.r[3] == 0u); if (ctx.r[2] == 0) { ctx.r[16] = 0u; } if (_take) { goto L_08926f14; } }
    ctx.r[2] = 0x20000000u;
    ctx.r[16] = ctx.r[16] | ctx.r[2];
L_08926f14:;
    ctx.r[4] = (ctx.r[5] >> 4) & 0x1u;
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = ctx.r[5] & 0x0040u; if (_take) { goto L_08926f2c; } }
    ctx.r[2] = 0x40000000u;
    ctx.r[16] = ctx.r[16] | ctx.r[2];
    ctx.r[2] = ctx.r[5] & 0x0040u;
L_08926f2c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] & 0x8000u; if (_take) { goto L_08926f40; } }
    ctx.r[2] = 0x10000000u;
    ctx.r[16] = ctx.r[16] | ctx.r[2];
    ctx.r[2] = ctx.r[5] & 0x8000u;
L_08926f40:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] & 0x1000u; if (_take) { goto L_08926f54; } }
    ctx.r[2] = 0x00200000u;
    ctx.r[16] = ctx.r[16] | ctx.r[2];
    ctx.r[2] = ctx.r[5] & 0x1000u;
L_08926f54:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] & 0x4000u; if (_take) { goto L_08926f68; } }
    ctx.r[2] = 0x00100000u;
    ctx.r[16] = ctx.r[16] | ctx.r[2];
    ctx.r[2] = ctx.r[5] & 0x4000u;
L_08926f68:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] & 0x2000u; if (_take) { goto L_08926f7c; } }
    ctx.r[2] = 0x00080000u;
    ctx.r[16] = ctx.r[16] | ctx.r[2];
    ctx.r[2] = ctx.r[5] & 0x2000u;
L_08926f7c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] & 0x0008u; if (_take) { goto L_08926f90; } }
    ctx.r[2] = 0x00040000u;
    ctx.r[16] = ctx.r[16] | ctx.r[2];
    ctx.r[2] = ctx.r[5] & 0x0008u;
L_08926f90:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] | 0x8000u; if (_take) { goto L_08926fa4; } }
    ctx.r[2] = 0x08000000u;
    ctx.r[16] = ctx.r[16] | ctx.r[2];
    ctx.r[2] = ctx.r[16] | 0x8000u;
L_08926fa4:;
    ctx.r[3] = ctx.r[5] & 0x0200u;
    { bool _take = (ctx.r[3] == 0u); if (ctx.r[4] != 0) { ctx.r[16] = ctx.r[2]; } if (_take) { goto L_08926fb8; } }
    ctx.r[2] = 0x00020000u;
    ctx.r[16] = ctx.r[16] | ctx.r[2];
L_08926fb8:;
    ctx.r[3] = ctx.r[5] & 0x0100u;
    ctx.r[2] = ctx.r[16] | 0x4000u;
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
    ctx.r[2] = ctx.r[16] | 0x2000u;
    ctx.r[3] = ctx.r[5] & 0x0001u;
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
    ctx.r[4] = 0x00020000u;
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[5] & ctx.r[2];
    ctx.r[4] = ctx.r[5] & ctx.r[4];
    ctx.r[3] = ctx.r[16] | 0x0400u;
    if (ctx.r[2] != 0) { ctx.r[16] = ctx.r[3]; }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(32)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(33)));
    ctx.r[18] = 0u + 0u;
    { bool _take = (ctx.r[4] != 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_08927034; } }
    ctx.r[4] = ctx.r[6] + uint32_t(-96);
    ctx.r[2] = ctx.r[5] + uint32_t(-96);
    ctx.r[2] = (ctx.r[2] < uint32_t(65)) ? 1u : 0u;
    ctx.r[3] = 0u + uint32_t(128);
    ctx.r[4] = (ctx.r[4] < uint32_t(65)) ? 1u : 0u;
    if (ctx.r[2] != 0) { ctx.r[5] = ctx.r[3]; }
    if (ctx.r[4] != 0) { ctx.r[6] = ctx.r[3]; }
    ctx.r[18] = ctx.r[6] + uint32_t(-128);
    ctx.r[17] = ctx.r[5] + uint32_t(-128);
    ctx.r[2] = ctx.r[18] | ctx.r[17];
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(ctx.r[18]); if (_take) { goto L_08927038; } }
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x08927034u; g_hle->callNid(ctx, "sceSuspendForUser", 0x090ccb3fu); }
L_08927034:;
    ctx.f[0] = u32_to_f32(ctx.r[18]);
L_08927038:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(12644));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(8);
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.f[13] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    ctx.r[7] = ctx.r[29] + uint32_t(4);
    { ctx.r[8] = ctx.r[29] + 0u; ctx.r[31] = 0x08927068u; sub_08926cd8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[3] = 0x00010000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.f[15] = u32_to_f32(0u); if (_take) { goto L_08927084; } }
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
L_08927084:;
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(20));
    ctx.f[16] = ctx.f[15];
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[16] + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(40);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x089270b0u; sub_0891f05c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_089270d0(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[5] & 31u);
    ctx.r[2] = ~(0u | ctx.r[2]);
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_089270ec(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] >> 4;
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[5] = ctx.r[5] >> 3;
    ctx.r[24] = ctx.r[2] + uint32_t(-16);
    ctx.r[15] = ctx.r[4] << 7;
    { ctx.r[14] = 0u + 0u; goto L_0892715c; }
L_08927108:;
    ctx.r[9] = ctx.r[7] + 0u;
    ctx.r[13] = 0u + uint32_t(8);
L_08927110:;
    ctx.r[3] = ctx.r[9] + 0u;
    ctx.r[10] = 0u + uint32_t(16);
L_08927118:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[8] + uint32_t(0)));
    ctx.r[10] = ctx.r[10] + uint32_t(-1);
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[10] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08927118; } }
    ctx.r[13] = ctx.r[13] + uint32_t(-1);
    ctx.r[8] = ctx.r[8] + ctx.r[24];
    { bool _take = (ctx.r[13] != 0u); ctx.r[9] = ctx.r[9] + uint32_t(16); if (_take) { goto L_08927110; } }
    ctx.r[11] = ctx.r[11] + uint32_t(1);
    ctx.r[7] = ctx.r[7] + uint32_t(128);
    ctx.r[12] = ctx.r[12] + uint32_t(16);
L_0892714c:;
    ctx.r[2] = (ctx.r[11] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[8] = ctx.r[12] + 0u; goto L_08927108; }
    ctx.r[14] = ctx.r[14] + uint32_t(1);
L_0892715c:;
    ctx.r[2] = (ctx.r[14] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.lo = ctx.r[6]; if (_take) { goto L_08927178; } }
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[14])) * int64_t(int32_t(ctx.r[15])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[11] = 0u + 0u;
    { ctx.r[12] = ctx.lo; goto L_0892714c; }
L_08927178:;
    { /* nop */ return; }
}

void sub_08927180(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[3] = ctx.r[2] + uint32_t(-22520);
    ctx.r[4] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + uint32_t(13388);
    ctx.r[5] = 0u + uint32_t(256);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(-22520), 0u); ctx.r[31] = 0x089271b4u; g_hle->callNid(ctx, "ThreadManForUser", 0xd6da4ba1u); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(12476), ctx.r[3]);
    ctx.r[2] = 0u + 0u;
    ctx.r[2] = uint32_t((int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[3]) : int32_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089271d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = ctx.r[16] + uint32_t(-22520);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[3] = 0u + uint32_t(-2);
    ctx.r[19] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0892724c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-22520));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == ctx.r[19]); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_0892724c; } }
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12476)); ctx.r[31] = 0x0892722cu; g_hle->callNid(ctx, "ThreadManForUser", 0x4e3a1105u); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0892723cu; g_hle->callNid(ctx, "sceSuspendForUser", 0xa14f40b2u); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[3] != 0) { ctx.r[2] = ctx.r[19]; }
    g_mem->write32(ctx.r[16] + uint32_t(-22520), ctx.r[2]);
L_0892724c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0892726c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(-22520));
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[16] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]); if (_take) { goto L_089272b8; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12476));
    ctx.r[2] = 0u + uint32_t(56);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089272b0u; g_hle->callNid(ctx, "ThreadManForUser", 0xbc6febc5u); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_089272dc; }
L_089272b8:;
    { /* nop */ ctx.r[31] = 0x089272c0u; g_hle->callNid(ctx, "sceSuspendForUser", 0xa569e425u); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12476));
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(-22520), ctx.r[2]); ctx.r[31] = 0x089272d8u; g_hle->callNid(ctx, "ThreadManForUser", 0x3f53e640u); }
    ctx.r[2] = ctx.r[16] + 0u;
L_089272dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-22516), ctx.r[3]);
    { ctx.r[2] = 0u + 0u; return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22520));
    ctx.r[2] = ctx.r[2] + uint32_t(-22520);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08927330; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08927334; } }
L_08927330:;
    ctx.r[4] = 0u + uint32_t(-1);
L_08927334:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_0892733c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22516)); return; }
}

void sub_08927348(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-22520));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08927390; } }
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12476)); ctx.r[31] = 0x08927380u; g_hle->callNid(ctx, "ThreadManForUser", 0x4e3a1105u); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != 0) { ctx.r[2] = ctx.r[16]; }
    g_mem->write32(ctx.r[17] + uint32_t(-22520), ctx.r[2]);
L_08927390:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089273a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-22520));
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x08c30000u; if (_take) { goto L_089273e0; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12476));
    ctx.r[2] = 0u + uint32_t(56);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089273d8u; g_hle->callNid(ctx, "ThreadManForUser", 0xbc6febc5u); }
    { ctx.r[2] = 0u + uint32_t(-1); goto L_089273f0; }
L_089273e0:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12476));
    ctx.r[5] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[6] + uint32_t(-22520), 0u); ctx.r[31] = 0x089273f0u; g_hle->callNid(ctx, "ThreadManForUser", 0x3f53e640u); }
L_089273f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_089273fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22496)); return; }
}

void sub_08927408(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22500)); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22508)); return; }
}

void sub_08927420(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = ctx.r[17] + uint32_t(-22492);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(-22492), 0u); ctx.r[31] = 0x08927448u; sub_089271d4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08927494; } }
    { /* nop */ ctx.r[31] = 0x08927458u; sub_0890ac50(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08927460u; sub_0890ac58(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-22492));
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[16] = ctx.r[16] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[5] = 0x00400000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[5] - ctx.r[16];
    ctx.r[6] = ctx.r[6] + uint32_t(13400);
    { g_mem->write32(ctx.r[2] + uint32_t(-22496), ctx.r[3]); ctx.r[31] = 0x08927490u; sub_08920a50(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
L_08927494:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089274ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089274c0u; sub_08b2fc18(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892726c(ctx); return; }
}

void sub_089274cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x089274dcu; sub_0892733c(ctx); }
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089274f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08927500u; sub_0892733c(ctx); }
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08927510(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-22492)); ctx.r[31] = 0x08927530u; sub_0890ac50(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { ctx.r[2] = ctx.lo; return; }
}

void sub_08927550(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-22492)); ctx.r[31] = 0x08927574u; sub_0890ac58(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0892757cu; sub_0890ac50(ctx); }
    ctx.r[2] = ctx.r[2] << 1;
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089275a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x00150000u;
    ctx.r[16] = ctx.r[16] | 0x4000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x089275c4u; g_hle->callNid(ctx, "sceGe_user", 0xe47e40e4u); }
    { ctx.r[17] = ctx.r[2] + ctx.r[16]; ctx.r[31] = 0x089275ccu; g_hle->callNid(ctx, "sceGe_user", 0x1f6752adu); }
    ctx.r[2] = ctx.r[2] - ctx.r[16];
    ctx.r[6] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(13420);
    { g_mem->write32(ctx.r[3] + uint32_t(-22504), ctx.r[2]); ctx.r[31] = 0x089275ecu; sub_08920a50(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08927604(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08927614u; sub_08927180(ctx); }
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-22492), 0u); ctx.r[31] = 0x08927620u; sub_089275a8(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[3] + uint32_t(-22500), ctx.r[2]); return; }
}

void sub_08927634(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22500));
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08927670; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = (ctx.r[3] < ctx.r[4]) ? 1u : 0u; if (_take) { goto L_08927670; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0892766c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22504));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08927670; } }
L_0892766c:;
    ctx.r[5] = 0u + 0u;
L_08927670:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08927678(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22492));
    ctx.r[2] = 0x00400000u;
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = (ctx.r[4] < ctx.r[3]) ? 1u : 0u;
    ctx.r[5] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089276a0; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_089276a4; } }
L_089276a0:;
    ctx.r[2] = 0u + 0u;
L_089276a4:;
    { /* nop */ return; }
}

void sub_089276ac(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[2] = (ctx.r[4] < uint32_t(17)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_089276d4; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(21544);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x089276d4u: goto L_089276d4; case 0x089276dcu: goto L_089276dc; case 0x089276e4u: goto L_089276e4; case 0x089276ecu: goto L_089276ec; case 0x089276f4u: goto L_089276f4; case 0x089276fcu: goto L_089276fc; case 0x08927704u: goto L_08927704; case 0x0892770cu: goto L_0892770c; case 0x08927738u: goto L_08927738; case 0x0892778cu: goto L_0892778c; case 0x08927794u: goto L_08927794; case 0x08927798u: goto L_08927798; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_089276d4:;
    { ctx.r[2] = 0u + uint32_t(8); return; }
L_089276dc:;
    { ctx.r[2] = 0u + uint32_t(16); return; }
L_089276e4:;
    { ctx.r[2] = 0u + uint32_t(20); return; }
L_089276ec:;
    { ctx.r[2] = 0u + uint32_t(32); return; }
L_089276f4:;
    { ctx.r[2] = 0u + uint32_t(52); return; }
L_089276fc:;
    { ctx.r[2] = 0u + uint32_t(36); return; }
L_08927704:;
    { ctx.r[2] = 0u + uint32_t(12); return; }
L_0892770c:;
    { ctx.r[2] = 0u + uint32_t(40); return; }
    ctx.r[2] = (ctx.r[5] < uint32_t(18)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08927798; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(21612);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x089276d4u: goto L_089276d4; case 0x089276dcu: goto L_089276dc; case 0x089276e4u: goto L_089276e4; case 0x089276ecu: goto L_089276ec; case 0x089276f4u: goto L_089276f4; case 0x089276fcu: goto L_089276fc; case 0x08927704u: goto L_08927704; case 0x0892770cu: goto L_0892770c; case 0x08927738u: goto L_08927738; case 0x0892778cu: goto L_0892778c; case 0x08927794u: goto L_08927794; case 0x08927798u: goto L_08927798; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08927738:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12648));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[12] + ctx.f[1];
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12656));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12652));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[12] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[12]; goto L_08927774; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_08927784; }
L_08927774:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_08927784:;
    { g_mem->write8(ctx.r[4] + uint32_t(7), uint8_t(ctx.r[3])); return; }
L_0892778c:;
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[12]); return; }
L_08927794:;
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[12]);
L_08927798:;
    { /* nop */ return; }
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_089277b8; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_089277bc; } }
    { g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[12]); return; }
L_089277b8:;
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]);
L_089277bc:;
    { /* nop */ return; }
}

void sub_089277c4(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    ctx.r[2] = (ctx.r[5] < uint32_t(17)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08927828; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(21684);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x089277ecu: goto L_089277ec; case 0x089277f8u: goto L_089277f8; case 0x08927804u: goto L_08927804; case 0x08927818u: goto L_08927818; case 0x08927828u: goto L_08927828; case 0x0892785cu: goto L_0892785c; case 0x089278acu: goto L_089278ac; case 0x08927948u: goto L_08927948; case 0x08927998u: goto L_08927998; case 0x089279b0u: goto L_089279b0; case 0x089279c4u: goto L_089279c4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_089277ec:;
    ctx.r[2] = ctx.r[4] + uint32_t(20);
    { g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[12]); goto L_0892780c; }
L_089277f8:;
    ctx.r[2] = ctx.r[4] + uint32_t(28);
    { g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[12]); goto L_0892780c; }
L_08927804:;
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]);
L_0892780c:;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[14]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[13]); return; }
L_08927818:;
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[13]);
L_08927828:;
    { /* nop */ return; }
    ctx.r[5] = ctx.r[5] + uint32_t(-2);
    ctx.r[2] = (ctx.r[5] < uint32_t(15)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[12] = ctx.r[4] + 0u; if (_take) { goto L_089279c4; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(21752);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x089277ecu: goto L_089277ec; case 0x089277f8u: goto L_089277f8; case 0x08927804u: goto L_08927804; case 0x08927818u: goto L_08927818; case 0x08927828u: goto L_08927828; case 0x0892785cu: goto L_0892785c; case 0x089278acu: goto L_089278ac; case 0x08927948u: goto L_08927948; case 0x08927998u: goto L_08927998; case 0x089279b0u: goto L_089279b0; case 0x089279c4u: goto L_089279c4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0892785c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12660));
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    ctx.f[1] = ctx.f[15] * ctx.f[0];
    ctx.f[2] = ctx.f[12] * ctx.f[0];
    ctx.f[3] = ctx.f[13] * ctx.f[0];
    ctx.f[0] = ctx.f[14] * ctx.f[0];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[2]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[3]); ctx.f[3] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[1]);
    ctx.r[4] = f32_to_u32(ctx.f[2]);
    ctx.r[5] = f32_to_u32(ctx.f[3]);
    ctx.r[6] = f32_to_u32(ctx.f[0]);
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[12] + uint32_t(4), uint16_t(ctx.r[4]));
    g_mem->write16(ctx.r[2] + uint32_t(2), uint16_t(ctx.r[5]));
    { g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[6])); return; }
L_089278ac:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12660));
    ctx.f[1] = ctx.f[15] * ctx.f[0];
    ctx.f[2] = ctx.f[12] * ctx.f[0];
    ctx.f[3] = ctx.f[13] * ctx.f[0];
    ctx.f[0] = ctx.f[14] * ctx.f[0];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[2]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[3]); ctx.f[3] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = f32_to_u32(ctx.f[1]);
    ctx.r[3] = f32_to_u32(ctx.f[2]);
    ctx.r[4] = f32_to_u32(ctx.f[3]);
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = ctx.r[3] & 0xffffu;
    ctx.r[4] = ctx.r[4] & 0xffffu;
    ctx.r[5] = ctx.r[5] & 0xffffu;
    ctx.r[9] = ctx.r[3] >> 8;
    ctx.r[10] = ctx.r[4] >> 8;
    ctx.r[11] = ctx.r[5] >> 8;
    ctx.r[6] = (ctx.r[2] >> 6) & 0x3u;
    ctx.r[7] = (ctx.r[2] >> 4) & 0x3u;
    ctx.r[8] = (ctx.r[2] >> 2) & 0x3u;
    ctx.r[3] = (ctx.r[3] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[4] = (ctx.r[4] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[5] = (ctx.r[5] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[3] = ctx.r[3] | ctx.r[6];
    ctx.r[4] = ctx.r[4] | ctx.r[7];
    ctx.r[5] = ctx.r[5] | ctx.r[8];
    ctx.r[2] = ctx.r[2] >> 8;
    g_mem->write8(ctx.r[12] + uint32_t(6), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[12] + uint32_t(1), uint8_t(ctx.r[9]));
    g_mem->write8(ctx.r[12] + uint32_t(0), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[12] + uint32_t(3), uint8_t(ctx.r[10]));
    g_mem->write8(ctx.r[12] + uint32_t(2), uint8_t(ctx.r[4]));
    g_mem->write8(ctx.r[12] + uint32_t(5), uint8_t(ctx.r[11]));
    { g_mem->write8(ctx.r[12] + uint32_t(4), uint8_t(ctx.r[5])); return; }
L_08927948:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12664));
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    ctx.f[1] = ctx.f[15] * ctx.f[0];
    ctx.f[2] = ctx.f[12] * ctx.f[0];
    ctx.f[3] = ctx.f[13] * ctx.f[0];
    ctx.f[0] = ctx.f[14] * ctx.f[0];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[2]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[3]); ctx.f[3] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[1]);
    ctx.r[4] = f32_to_u32(ctx.f[2]);
    ctx.r[5] = f32_to_u32(ctx.f[3]);
    ctx.r[6] = f32_to_u32(ctx.f[0]);
    g_mem->write8(ctx.r[2] + uint32_t(3), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[12] + uint32_t(4), uint8_t(ctx.r[4]));
    g_mem->write8(ctx.r[2] + uint32_t(1), uint8_t(ctx.r[5]));
    { g_mem->write8(ctx.r[2] + uint32_t(2), uint8_t(ctx.r[6])); return; }
L_08927998:;
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[15]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[13]);
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[14]); return; }
L_089279b0:;
    ctx.r[2] = ctx.r[4] + uint32_t(24);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[12]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[15]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[13]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[14]);
L_089279c4:;
    { /* nop */ return; }
}

void sub_089279cc(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] + uint32_t(-4);
    ctx.r[2] = (ctx.r[5] < uint32_t(12)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08927a2c; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(21812);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x089279f4u: goto L_089279f4; case 0x089279fcu: goto L_089279fc; case 0x08927a08u: goto L_08927a08; case 0x08927a1cu: goto L_08927a1c; case 0x08927a2cu: goto L_08927a2c; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_089279f4:;
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]); return; }
L_089279fc:;
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]); goto L_08927a10; }
L_08927a08:;
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[12]);
L_08927a10:;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[14]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[13]); return; }
L_08927a1c:;
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[12]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[13]);
L_08927a2c:;
    { /* nop */ return; }
}

void sub_08927a34(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] + uint32_t(-4);
    ctx.r[2] = (ctx.r[5] < uint32_t(12)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_08927a94; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(21860);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08927a5cu: goto L_08927a5c; case 0x08927a64u: goto L_08927a64; case 0x08927a70u: goto L_08927a70; case 0x08927a84u: goto L_08927a84; case 0x08927a94u: goto L_08927a94; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08927a5c:;
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[12]); return; }
L_08927a64:;
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    { g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[12]); goto L_08927a78; }
L_08927a70:;
    ctx.r[2] = ctx.r[4] + uint32_t(28);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[12]);
L_08927a78:;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[14]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[13]); return; }
L_08927a84:;
    ctx.r[2] = ctx.r[4] + uint32_t(28);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[12]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[13]);
L_08927a94:;
    { /* nop */ return; }
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[4] + uint32_t(40); if (_take) { goto L_08927ab4; } }
    g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[12]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[13]);
L_08927ab4:;
    { /* nop */ return; }
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08927adc; } }
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[16]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[13]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[14]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[15]);
L_08927adc:;
    { /* nop */ return; }
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08927afc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | ctx.r[6];
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
L_08927afc:;
    { /* nop */ return; }
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ~(0u | ctx.r[6]); if (_take) { goto L_08927b1c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] & ctx.r[6];
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
L_08927b1c:;
    { /* nop */ return; }
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[12]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_08927b4c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12668));
    ctx.r[3] = ctx.r[4] + uint32_t(4);
    ctx.fcr31 = (ctx.f[12] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08927b78; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4)); goto L_08927b84; }
L_08927b78:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
L_08927b84:;
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]); return; }
}

void sub_08927b94(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12680));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12672));
    ctx.f[3] = ctx.f[12] * ctx.f[12];
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = ctx.f[0] - ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12676));
    ctx.f[7] = ctx.f[12] * ctx.f[2];
    ctx.f[8] = ctx.f[3] * ctx.f[2];
    ctx.f[6] = ctx.f[1] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[3];
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[4] = ctx.r[4] + uint32_t(28);
    ctx.r[5] = ctx.r[5] + uint32_t(28);
    ctx.r[7] = 0u + uint32_t(3);
L_08927be4:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[0] = ctx.f[5] * ctx.f[4];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[3] = ctx.f[12] * ctx.f[3];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.f[2] = ctx.f[8] * ctx.f[2];
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[7] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08927be4; } }
    { /* nop */ return; }
}

void sub_08927c50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12684));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(12692));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12700));
    ctx.f[4] = ctx.f[4] - ctx.f[12];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12704));
    ctx.f[3] = ctx.f[4] * ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = ctx.f[12] * ctx.f[5];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[7] = ctx.f[0] * ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12688));
    ctx.f[5] = ctx.f[5] * ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[12];
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.f[0] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[2] = ctx.f[7] * ctx.f[2];
    ctx.r[4] = ctx.r[4] + uint32_t(28);
    ctx.r[5] = ctx.r[5] + uint32_t(28);
    ctx.f[6] = ctx.f[3] + ctx.f[0];
    ctx.f[4] = ctx.f[2] + ctx.f[1];
    ctx.r[7] = 0u + uint32_t(3);
L_08927ce0:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[3] = ctx.f[4] * ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[7] * ctx.f[2];
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[7] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08927ce0; } }
    { /* nop */ return; }
}

void sub_08927d34(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12708));
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12716));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] - ctx.f[12];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12724));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12712));
    ctx.f[7] = ctx.f[2] * ctx.f[4];
    ctx.f[5] = ctx.f[12] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[4] = ctx.f[12] * ctx.f[4];
    ctx.f[3] = ctx.f[2] * ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12720));
    ctx.f[6] = ctx.f[4] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[8] = ctx.f[3] + ctx.f[6];
    ctx.f[7] = ctx.f[7] + ctx.f[12];
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.f[6] = ctx.f[2] + ctx.f[4];
    ctx.f[4] = ctx.f[1] + ctx.f[5];
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[4] = ctx.r[4] + uint32_t(28);
    ctx.r[5] = ctx.r[5] + uint32_t(28);
    ctx.r[7] = 0u + uint32_t(3);
L_08927dbc:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[1] = ctx.f[8] * ctx.f[1];
    ctx.f[3] = ctx.f[4] * ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[7] * ctx.f[2];
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[7] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08927dbc; } }
    { /* nop */ return; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12728));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08927f40; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08927f40; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(36));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08927f40; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08927f40; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08927f40; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08927f40; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08927f40; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08927f40; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08927f40; } }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08927f40:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08927f48(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12732));
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(12736));
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[5] = ctx.f[12] * ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = ctx.f[0] * ctx.f[0];
    ctx.f[6] = ctx.f[12] * ctx.f[12];
    ctx.f[7] = ctx.f[5] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[12];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[12];
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[3] = ctx.f[7] * ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.r[3] = ctx.r[4] + uint32_t(4);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.r[4] = ctx.r[4] + uint32_t(28);
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[2] = ctx.f[7] * ctx.f[2];
    ctx.f[3] = ctx.f[5] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[7] = ctx.f[7] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[4]); return; }
}

void sub_08928024(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(12740));
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12748));
    ctx.f[5] = ctx.f[5] - ctx.f[12];
    ctx.r[3] = ctx.r[4] + uint32_t(28);
    ctx.r[7] = ctx.r[5] + uint32_t(16);
    ctx.r[8] = ctx.r[4] + uint32_t(4);
    ctx.f[1] = ctx.f[5] * ctx.f[5];
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = ctx.f[12] * ctx.f[4];
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[10] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[13] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12744));
    ctx.f[4] = ctx.f[4] * ctx.f[5];
    ctx.f[11] = ctx.f[10] - ctx.f[11];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[9] - ctx.f[2];
    ctx.f[3] = ctx.f[7] - ctx.f[3];
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.f[10] = ctx.f[14] - ctx.f[10];
    ctx.f[9] = ctx.f[15] - ctx.f[9];
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[7] = ctx.f[13] - ctx.f[7];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[9] = ctx.f[4] * ctx.f[9];
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[7] = ctx.f[4] * ctx.f[7];
    ctx.f[5] = ctx.f[5] - ctx.f[15];
    ctx.f[8] = ctx.f[8] - ctx.f[14];
    ctx.f[6] = ctx.f[6] - ctx.f[13];
    ctx.f[1] = ctx.f[1] * ctx.f[11];
    ctx.f[4] = ctx.f[4] * ctx.f[10];
    ctx.f[5] = ctx.f[0] * ctx.f[5];
    ctx.f[6] = ctx.f[0] * ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[9];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[3]);
    { g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]); return; }
}

void sub_08928108(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12752));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[10] = ctx.f[6] * ctx.f[0];
    ctx.f[13] = ctx.f[8] * ctx.f[0];
    ctx.f[11] = ctx.f[7] * ctx.f[0];
    ctx.r[2] = ctx.r[4] + uint32_t(28);
    ctx.r[3] = ctx.r[5] + uint32_t(4);
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = ctx.f[3] - ctx.f[10];
    ctx.f[5] = ctx.f[5] - ctx.f[13];
    ctx.f[10] = ctx.f[1] * ctx.f[0];
    ctx.f[4] = ctx.f[4] - ctx.f[11];
    ctx.f[1] = ctx.f[1] + ctx.f[1];
    ctx.f[11] = ctx.f[9] * ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[9] = ctx.f[9] + ctx.f[9];
    ctx.f[2] = ctx.f[2] + ctx.f[2];
    ctx.f[7] = ctx.f[7] - ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    ctx.f[6] = ctx.f[6] - ctx.f[9];
    ctx.f[8] = ctx.f[8] - ctx.f[2];
    ctx.r[3] = ctx.r[4] + uint32_t(4);
    ctx.f[4] = ctx.f[4] + ctx.f[10];
    ctx.f[3] = ctx.f[3] + ctx.f[11];
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12756));
    ctx.f[3] = ctx.f[3] - ctx.f[2];
    ctx.f[4] = ctx.f[4] - ctx.f[9];
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[5] = ctx.f[5] - ctx.f[1];
    ctx.f[8] = ctx.f[8] + ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    ctx.f[7] = ctx.f[7] + ctx.f[9];
    ctx.f[3] = ctx.f[12] * ctx.f[3];
    ctx.f[4] = ctx.f[12] * ctx.f[4];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.f[8] = ctx.f[8] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[5];
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    ctx.f[7] = ctx.f[7] + ctx.f[4];
    ctx.f[8] = ctx.f[8] + ctx.f[12];
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[6]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[7]);
    { g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[8]); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12760));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928320; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928320; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928320; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928320; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928320; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928320; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928320; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928320; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(36));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928320; } }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08928320:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08928328(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12764));
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(12772));
    ctx.r[2] = 0x08c00000u;
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12768));
    ctx.f[4] = ctx.f[8] * ctx.f[11];
    ctx.f[0] = ctx.f[8] * ctx.f[3];
    ctx.f[1] = ctx.f[7] + ctx.f[7];
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(12776));
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    ctx.f[4] = ctx.f[2] * ctx.f[9];
    ctx.f[5] = ctx.f[2] * ctx.f[10];
    ctx.f[13] = ctx.f[12] * ctx.f[12];
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[15] = ctx.f[13] * ctx.f[12];
    ctx.f[2] = ctx.f[2] - ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[8] = ctx.f[8] + ctx.f[8];
    ctx.f[2] = ctx.f[2] * ctx.f[12];
    ctx.f[0] = ctx.f[0] * ctx.f[15];
    ctx.f[1] = ctx.f[1] * ctx.f[13];
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(12780));
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[5] = ctx.r[5] + uint32_t(28);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    ctx.f[0] = ctx.f[0] * ctx.f[14];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[4] + ctx.f[4];
    ctx.f[6] = ctx.f[5] * ctx.f[11];
    ctx.f[0] = ctx.f[5] * ctx.f[3];
    ctx.f[7] = ctx.f[2] * ctx.f[9];
    ctx.f[8] = ctx.f[2] * ctx.f[10];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    ctx.f[5] = ctx.f[5] + ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[12];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[13];
    ctx.f[0] = ctx.f[0] * ctx.f[15];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[14];
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = ctx.f[4] * ctx.f[3];
    ctx.f[11] = ctx.f[4] * ctx.f[11];
    ctx.f[0] = ctx.f[2] + ctx.f[2];
    ctx.f[9] = ctx.f[1] * ctx.f[9];
    ctx.f[10] = ctx.f[1] * ctx.f[10];
    ctx.f[3] = ctx.f[3] - ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[11];
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[9];
    ctx.f[0] = ctx.f[0] + ctx.f[10];
    ctx.f[4] = ctx.f[4] + ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[12];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[15];
    ctx.f[0] = ctx.f[0] * ctx.f[13];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[14];
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[3]); return; }
}

void sub_08928498(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(12788));
    ctx.r[2] = 0x08c00000u;
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(12792));
    ctx.r[2] = 0x08c00000u;
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(12796));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[4] * ctx.f[13];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12804));
    ctx.f[2] = ctx.f[6] * ctx.f[8];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[17] = g_mem->readf32(ctx.r[2] + uint32_t(12808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = ctx.f[0] * ctx.f[11];
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(12800));
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[17];
    ctx.f[1] = ctx.f[6] * ctx.f[7];
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12812));
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[5] = ctx.f[3] * ctx.f[10];
    ctx.f[4] = ctx.f[0] * ctx.f[9];
    ctx.r[2] = 0x08c00000u;
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(12816));
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[16];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.r[2] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(12784));
    ctx.f[14] = ctx.f[12] * ctx.f[12];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[12];
    ctx.f[0] = ctx.f[0] * ctx.f[15];
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.f[1] = ctx.f[1] * ctx.f[14];
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[5] = ctx.r[5] + uint32_t(28);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = ctx.f[5] * ctx.f[8];
    ctx.f[4] = ctx.f[3] * ctx.f[13];
    ctx.f[6] = ctx.f[1] * ctx.f[11];
    ctx.f[0] = ctx.f[5] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[17];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[3] = ctx.f[1] * ctx.f[9];
    ctx.f[6] = ctx.f[4] * ctx.f[10];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[16];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[15];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[12];
    ctx.f[0] = ctx.f[0] * ctx.f[14];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[8] = ctx.f[3] * ctx.f[8];
    ctx.f[13] = ctx.f[1] * ctx.f[13];
    ctx.f[11] = ctx.f[0] * ctx.f[11];
    ctx.f[7] = ctx.f[3] * ctx.f[7];
    ctx.f[1] = ctx.f[1] * ctx.f[17];
    ctx.f[8] = ctx.f[8] + ctx.f[13];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[9] = ctx.f[0] * ctx.f[9];
    ctx.f[7] = ctx.f[7] + ctx.f[1];
    ctx.f[10] = ctx.f[2] * ctx.f[10];
    ctx.f[8] = ctx.f[8] + ctx.f[11];
    ctx.f[2] = ctx.f[2] * ctx.f[16];
    ctx.f[7] = ctx.f[7] + ctx.f[9];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[8] = ctx.f[8] + ctx.f[10];
    ctx.f[7] = ctx.f[7] + ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[15];
    ctx.f[8] = ctx.f[8] * ctx.f[12];
    ctx.f[7] = ctx.f[7] * ctx.f[14];
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    { g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12820));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928754; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928754; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928754; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928754; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928754; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928754; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928754; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928754; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(36));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928754; } }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08928754:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0892875c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    ctx.r[3] = ctx.r[5] + uint32_t(4);
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[12];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[5]);
    { g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[3]); return; }
}

void sub_089287b0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = ctx.r[4] + uint32_t(4);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12824));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08928854; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928854; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0u + uint32_t(1); goto L_08928854; }
L_08928854:;
    { /* nop */ return; }
}

void sub_0892885c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    ctx.r[3] = ctx.r[5] + uint32_t(4);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(4)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(4)))));
    ctx.f[2] = u32_to_f32(ctx.r[4]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(6)))));
    ctx.f[5] = u32_to_f32(ctx.r[5]);
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[4] = u32_to_f32(ctx.r[4]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(6)))));
    ctx.f[5] = float(int32_t(f32_to_u32(ctx.f[5])));
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[4])));
    ctx.f[8] = u32_to_f32(ctx.r[4]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(2)))));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(4)))));
    ctx.f[8] = float(int32_t(f32_to_u32(ctx.f[8])));
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(2)))));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(4)))));
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[6] = u32_to_f32(ctx.r[2]);
    ctx.f[7] = u32_to_f32(ctx.r[3]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[6] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.f[7] = float(int32_t(f32_to_u32(ctx.f[7])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12828));
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[8] = ctx.f[8] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[7]);
    { g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[8]); ctx.r[31] = 0x08928924u; sub_0891acc4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08928930(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(0)));
    ctx.r[7] = ctx.r[7] & 0x0003u;
    ctx.r[7] = ctx.r[7] << 6;
    ctx.r[3] = ctx.r[3] << 8;
    ctx.r[3] = ctx.r[3] | ctx.r[7];
    ctx.r[7] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[10] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(2)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(6)));
    ctx.r[9] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(2)));
    ctx.r[11] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    ctx.r[12] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.f[1] = u32_to_f32(ctx.r[7]);
    ctx.r[8] = ctx.r[8] & 0x0003u;
    ctx.r[7] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(2)))));
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(4)))));
    ctx.r[8] = ctx.r[8] << 6;
    ctx.r[10] = ctx.r[10] & 0x0003u;
    ctx.r[2] = ctx.r[2] << 8;
    ctx.r[9] = ctx.r[9] & 0x0003u;
    ctx.r[2] = ctx.r[2] | ctx.r[8];
    ctx.r[10] = ctx.r[10] << 4;
    ctx.r[9] = ctx.r[9] << 4;
    ctx.r[11] = ctx.r[11] & 0x0003u;
    ctx.r[12] = ctx.r[12] & 0x0003u;
    ctx.r[3] = ctx.r[3] | ctx.r[10];
    ctx.r[2] = ctx.r[2] | ctx.r[9];
    ctx.r[11] = ctx.r[11] << 2;
    ctx.r[12] = ctx.r[12] << 2;
    ctx.f[2] = u32_to_f32(ctx.r[7]);
    ctx.f[3] = u32_to_f32(ctx.r[4]);
    ctx.r[7] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(2)))));
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(0)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(4)))));
    ctx.r[3] = ctx.r[3] | ctx.r[11];
    ctx.r[2] = ctx.r[2] | ctx.r[12];
    ctx.r[3] = uint32_t(int32_t(int16_t(ctx.r[3] & 0xFFFFu)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[5] = u32_to_f32(ctx.r[4]);
    ctx.f[6] = u32_to_f32(ctx.r[7]);
    ctx.f[7] = u32_to_f32(ctx.r[5]);
    ctx.f[8] = u32_to_f32(ctx.r[2]);
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[5] = float(int32_t(f32_to_u32(ctx.f[5])));
    ctx.f[6] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.f[7] = float(int32_t(f32_to_u32(ctx.f[7])));
    ctx.f[8] = float(int32_t(f32_to_u32(ctx.f[8])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12832));
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[8] = ctx.f[8] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[7]);
    { g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[8]); ctx.r[31] = 0x08928a60u; sub_0891acc4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08928a6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    ctx.r[3] = ctx.r[5] + uint32_t(4);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(4)))));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(4)))));
    ctx.f[2] = u32_to_f32(ctx.r[4]);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(3)))));
    ctx.f[5] = u32_to_f32(ctx.r[5]);
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[4] = u32_to_f32(ctx.r[4]);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(3)))));
    ctx.f[5] = float(int32_t(f32_to_u32(ctx.f[5])));
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[4])));
    ctx.f[8] = u32_to_f32(ctx.r[4]);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(1)))));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(2)))));
    ctx.f[8] = float(int32_t(f32_to_u32(ctx.f[8])));
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(1)))));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(2)))));
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[6] = u32_to_f32(ctx.r[2]);
    ctx.f[7] = u32_to_f32(ctx.r[3]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[6] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.f[7] = float(int32_t(f32_to_u32(ctx.f[7])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12836));
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[8] = ctx.f[8] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[7]);
    { g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[8]); ctx.r[31] = 0x08928b34u; sub_0891acc4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08928b40(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    ctx.r[3] = ctx.r[5] + uint32_t(4);
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[3] + 0u; sub_0891acc4(ctx); return; }
}

void sub_08928b58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08928b7cu; sub_0891946c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08928b88u; sub_0891946c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12840));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08928c10; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); if (_take) { goto L_08928c14; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36)); goto L_08928c18; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0u + uint32_t(1); goto L_08928c14; }
L_08928c10:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
L_08928c14:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08928c18:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08928c24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08928c5cu; sub_0891acc4(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(20);
    ctx.r[3] = ctx.r[17] + uint32_t(20);
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[2] = ctx.r[18] + uint32_t(16);
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[2] = ctx.f[20] * ctx.f[2];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[20];
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12844));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08928db4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928db4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928db4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928db4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928db4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928db4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0u + uint32_t(1); goto L_08928db4; }
L_08928db4:;
    { /* nop */ return; }
}

void sub_08928dbc(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    { g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12848));
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08928e04; } }
    ctx.r[3] = 0u + 0u;
L_08928e04:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08928e0c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12856));
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(12860));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12852));
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[3] = ctx.f[12] * ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[12];
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[7] = ctx.f[12] * ctx.f[12];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[5] = ctx.f[7] * ctx.f[5];
    ctx.f[12] = ctx.f[12] * ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[12] = ctx.f[12] * ctx.f[4];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[12];
    { g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[1]); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12864));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08928efc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08928efc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0u + uint32_t(1); goto L_08928efc; }
L_08928efc:;
    { /* nop */ return; }
}

void sub_08928f04(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(24);
    ctx.r[3] = ctx.r[5] + uint32_t(24);
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[3] + 0u; sub_0891acc4(ctx); return; }
}

void sub_08928f1c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08928f24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = ctx.r[5] + uint32_t(28);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[19] + uint32_t(28);
    ctx.r[17] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[8] + 0u; ctx.r[31] = 0x08928f60u; sub_089165d8(ctx); }
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08928f9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = ctx.r[5] + uint32_t(4);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[19] + uint32_t(4);
    ctx.r[17] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[8] + 0u; ctx.r[31] = 0x08928fd8u; sub_089165d8(ctx); }
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08929014(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] << 4;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(21328);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); return; }
}

void sub_08929034(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] << 4;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(21328);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); return; }
}

void sub_08929054(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] << 4;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(21328);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); return; }
}

void sub_08929074(PspCpuContext& ctx) {
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(21256);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12480);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = ctx.r[4] + uint32_t(28); if (_take) { goto L_089290cc; } }
    ctx.r[7] = ctx.r[4] + uint32_t(4);
    ctx.r[2] = 0u + uint32_t(17);
    ctx.r[6] = ctx.r[5] ^ 0x0001u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = ctx.r[7] + 0u; if (_take) { goto L_089290cc; } }
    ctx.r[3] = 0u + 0u;
    if (ctx.r[6] == 0) { ctx.r[3] = ctx.r[7]; }
L_089290cc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = 0u + uint32_t(11);
    ctx.r[7] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[8] = ctx.r[5] + 0u; if (_take) { goto L_0892913c; } }
    ctx.r[2] = (int32_t(ctx.r[6]) < 12) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(14); if (_take) { goto L_08929104; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[6] != ctx.r[2]); /* nop */ if (_take) { goto L_08929278; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4)); goto L_0892911c; }
L_08929104:;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_0892921c; } }
    { bool _take = (ctx.r[6] != ctx.r[2]); /* nop */ if (_take) { goto L_08929278; } }
    { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0))))); goto L_0892918c; }
L_0892911c:;
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12)); goto L_08929214; }
L_0892913c:;
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(4)))));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12868));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(2)))));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(4)))));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(6))))); goto L_08929208; }
L_0892918c:;
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12868));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(2)))));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(4)))));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(2)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(4)));
    ctx.r[3] = ctx.r[3] & 0x0003u;
    ctx.r[2] = ctx.r[2] << 8;
    ctx.r[3] = ctx.r[3] << 6;
    ctx.r[4] = ctx.r[4] & 0x0003u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[5] = ctx.r[5] & 0x0003u;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
L_08929208:;
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
L_08929214:;
    { g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[0]); return; }
L_0892921c:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(4)))));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12872));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(1)))));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(2)))));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(3)))));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[0]);
L_08929278:;
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08929288(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08929298u; sub_08921640(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b49094(ctx); return; }
    { /* nop */ return; }
}

void sub_089292b0(PspCpuContext& ctx) {
    ctx.r[2] = 0xf0f00000u;
    ctx.r[2] = ctx.r[2] | 0xf0f1u;
    { uint64_t p = uint64_t(ctx.r[5]) * uint64_t(ctx.r[2]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.hi;
    ctx.r[6] = ctx.r[2] >> 4;
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    { bool _take = (ctx.r[3] == 0u); ctx.r[6] = ctx.r[5] - ctx.r[2]; if (_take) { goto L_08929304; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_089292fc; }
L_089292ec:;
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_089292fc; }
    { ctx.r[2] = ctx.r[3] + uint32_t(8); return; }
L_089292fc:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_089292ec; }
L_08929304:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08929328; }
L_08929318:;
    if (ctx.r[2] != ctx.r[5]) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08929328; }
    { ctx.r[2] = ctx.r[4] + uint32_t(8); return; }
L_08929328:;
    if (ctx.r[4] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08929318; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08929338(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[16] = ctx.r[18] << 1;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-19148), ctx.r[18]); ctx.r[31] = 0x0892937cu; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    { g_mem->write32(ctx.r[17] + uint32_t(-19136), ctx.r[2]); ctx.r[31] = 0x0892938cu; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[16] = 0x08c90000u;
    { g_mem->write32(ctx.r[16] + uint32_t(-19140), ctx.r[2]); ctx.r[31] = 0x089293a0u; sub_0892094c(ctx); }
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(-19144), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(-19152), ctx.r[18]);
    ctx.r[7] = 0u + uint32_t(-1);
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[2] + uint32_t(-19156), 0u); goto L_089293fc; }
L_089293c8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-19140));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[5]));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-19136));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[7]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-19136));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-19136));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[6]));
L_089293fc:;
    ctx.r[2] = (ctx.r[5] < ctx.r[18]) ? 1u : 0u;
    ctx.r[4] = ctx.r[5] << 1;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[5] << 4; if (_take) { goto L_089293c8; } }
    { ctx.r[4] = 0u + uint32_t(251); ctx.r[31] = 0x08929414u; sub_0891d53c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(28);
    { g_mem->write32(ctx.r[3] + uint32_t(-22248), ctx.r[2]); ctx.r[31] = 0x08929424u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[17] = 0x08c90000u; ctx.r[31] = 0x08929434u; sub_0891fc40(ctx); }
    ctx.r[4] = 0u + uint32_t(28);
    { g_mem->write32(ctx.r[17] + uint32_t(-22252), ctx.r[16]); ctx.r[31] = 0x08929440u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x0892944cu; sub_0891fc40(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-22252));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[16] = 0x08c90000u;
    ctx.r[6] = 0u + uint32_t(68);
    { g_mem->write32(ctx.r[16] + uint32_t(-22256), ctx.r[18]); ctx.r[31] = 0x08929464u; sub_0891fdb8(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-22256));
    ctx.r[16] = 0x08c90000u;
    ctx.r[16] = ctx.r[16] + uint32_t(-22228);
    { ctx.r[6] = 0u + uint32_t(16); ctx.r[31] = 0x0892947cu; sub_0891fdb8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(3072); ctx.r[31] = 0x0892948cu; sub_08b47578(ctx); }
    ctx.r[3] = 0u + uint32_t(384);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-22240), ctx.r[3]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(-22232), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-22260), ctx.r[3]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-22236), 0u);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-22244), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089294dc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[6] + 0u; sub_08921044(ctx); return; }
}

void sub_089294e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08929514; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(12)); goto L_08929590; }
L_08929514:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08929528; } }
    { ctx.r[17] = 0u + 0u; goto L_08929590; }
L_08929528:;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(12876));
    { ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x08929534u; sub_08b3ff3c(ctx); }
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12880));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14092);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08929570; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[6] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x08929568u; sub_08b4a418(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_08929594; }
L_08929570:;
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08929578u; sub_08b23254(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(14096);
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; ctx.r[31] = 0x08929590u; sub_08b4a418(ctx); }
L_08929590:;
    ctx.r[2] = ctx.r[17] + 0u;
L_08929594:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12552);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_089295c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22260));
    ctx.r[2] = ~(0u | ctx.r[2]);
    { ctx.r[2] = ctx.r[2] >> 31; return; }
}

void sub_089295d4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_089295dc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_089295e4(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(4)))));
    ctx.r[6] = 0x08c90000u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = 0x08c90000u; if (_take) { goto L_08929650; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-19156));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(-19144));
    ctx.r[7] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(6)))));
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(-2)));
    ctx.r[5] = ctx.r[7] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-19156));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) <= 0); g_mem->write32(ctx.r[6] + uint32_t(-19156), ctx.r[2]); if (_take) { goto L_08929648; } }
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(-19144));
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-19136));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[7]));
L_08929648:;
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
L_08929650:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2])); return; }
}

void sub_08929660(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[3] = 0u + uint32_t(2);
    ctx.r[2] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08929680; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); sub_089295e4(ctx); return; }
L_08929680:;
    { /* nop */ return; }
}

void sub_08929688(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_089296e8; } }
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_089296d4; }
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_089296f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_089296f0; } }
    { /* nop */ ctx.r[31] = 0x089296ccu; sub_0892102c(ctx); }
    { ctx.r[2] = 0u + uint32_t(-1); goto L_089296f4; }
L_089296d4:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_089296e8; } }
    { /* nop */ ctx.r[31] = 0x089296e8u; sub_0892102c(ctx); }
L_089296e8:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x089296f0u; sub_08921044(ctx); }
L_089296f0:;
    ctx.r[2] = 0u + uint32_t(-1);
L_089296f4:;
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892970c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); goto L_08929744; }
L_08929720:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-19136));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08929748; } }
    { /* nop */ ctx.r[31] = 0x08929744u; sub_08929688(ctx); }
L_08929744:;
    ctx.r[2] = 0x08c90000u;
L_08929748:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-19148));
    ctx.r[3] = ctx.r[16] << 4;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08929720; } }
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-22248));
    ctx.r[5] = 0x08930000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-27428);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08929774u; sub_0891d64c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-22248)); ctx.r[31] = 0x0892977cu; sub_0891d614(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22252));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089297a0; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08929794u; sub_0891fcc0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0892979cu; sub_08921044(ctx); }
    ctx.r[2] = 0x08c90000u;
L_089297a0:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22256));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089297c0; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089297b4u; sub_0891fcc0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089297bcu; sub_08921044(ctx); }
    ctx.r[2] = 0x08c90000u;
L_089297c0:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-19136)); ctx.r[31] = 0x089297c8u; sub_08920f94(ctx); }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-19140)); ctx.r[31] = 0x089297d4u; sub_08920f94(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-19144));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_089297ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08929860; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08929830; } }
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_08929848; }
    { ctx.r[2] = 0u + uint32_t(-1); goto L_089298ec; }
L_08929830:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_089298e0; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(-1); goto L_089298ec; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_089298cc; }
L_08929848:;
    if (ctx.r[4] == 0u) { ctx.r[2] = 0u + uint32_t(-1); goto L_089298ec; }
    { /* nop */ ctx.r[31] = 0x08929858u; sub_0892102c(ctx); }
    { ctx.r[2] = 0u + uint32_t(-1); goto L_089298ec; }
L_08929860:;
    ctx.r[19] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
L_08929868:;
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08929890; }
L_08929874:;
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x0892987cu; sub_08929980(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22256));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[17] = ctx.r[16] + 0u; ctx.r[31] = 0x08929890u; sub_0891fcc8(ctx); }
L_08929890:;
    { bool _take = (ctx.r[17] != 0u); ctx.r[4] = ctx.r[17] + uint32_t(8); if (_take) { goto L_08929874; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[19] = ctx.r[19] + uint32_t(4);
    ctx.r[2] = 0u + uint32_t(68);
    if (ctx.r[19] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12)); goto L_08929868; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22252));
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12)); ctx.r[31] = 0x089298c4u; sub_0891fcc8(ctx); }
    { ctx.r[2] = 0u + uint32_t(-1); goto L_089298ec; }
L_089298cc:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_089298e0; } }
    { /* nop */ ctx.r[31] = 0x089298e0u; sub_0892102c(ctx); }
L_089298e0:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12)); ctx.r[31] = 0x089298e8u; sub_08921044(ctx); }
    ctx.r[2] = 0u + uint32_t(-1);
L_089298ec:;
    g_mem->write16(ctx.r[18] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write8(ctx.r[18] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08929910(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2])); if (_take) { goto L_08929970; } }
    { /* nop */ ctx.r[31] = 0x0892993cu; sub_089297ec(ctx); }
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(-19152));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-19136));
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-19140));
    ctx.r[3] = ctx.r[16] - ctx.r[3];
    ctx.r[2] = ctx.r[4] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = ctx.r[3] >> 4;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[6] + uint32_t(-19152), ctx.r[4]);
L_08929970:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08929980(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[3] = 0u + uint32_t(2);
    ctx.r[2] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089299a0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); sub_08929910(ctx); return; }
L_089299a0:;
    { /* nop */ return; }
}

void sub_089299a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_08929a08; }
L_089299c0:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-19144));
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-19136));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[16] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    ctx.r[4] = ctx.r[16] << 4;
    { ctx.r[4] = ctx.r[3] + ctx.r[4]; ctx.r[31] = 0x089299e4u; sub_089297ec(ctx); }
    ctx.r[5] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-19152));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-19140));
    ctx.r[2] = ctx.r[3] << 1;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[16]));
    g_mem->write32(ctx.r[5] + uint32_t(-19152), ctx.r[3]);
L_08929a08:;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-19156));
    ctx.r[4] = ctx.r[17] << 1;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_089299c0; } }
    g_mem->write32(ctx.r[3] + uint32_t(-19156), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08929a38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12));
L_08929a68:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08929a80; }
L_08929a74:;
    { uint32_t _tgt = ctx.r[19]; ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08929a7cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08929a80:;
    ctx.r[5] = ctx.r[16] + uint32_t(8);
    { bool _take = (ctx.r[16] != 0u); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08929a74; } }
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = 0u + uint32_t(68);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12)); goto L_08929a68; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08929abc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); return; }
}

void sub_08929ac8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[6] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08929af0; } }
    { /* nop */ goto L_08929afc; }
L_08929ae8:;
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08929b0c; } }
L_08929af0:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08929ae8; } }
L_08929afc:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08929b04u; sub_08929980(ctx); }
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08929b0c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08929b18(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08930000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-25912); sub_08929a38(ctx); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); return; }
}

void sub_08929b30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22248)); sub_0891d2ac(ctx); return; }
}

void sub_08929b40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08929b60u; sub_08929b30(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(8); if (_take) { goto L_08929b7c; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08929b74u; sub_08929980(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08929ba0; }
L_08929b7c:;
    { /* nop */ ctx.r[31] = 0x08929b84u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22248));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08929b9cu; sub_0891d344(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
L_08929ba0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929660(ctx); return; }
}

void sub_08929bc8(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[5] = ctx.r[6] + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(4)); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08929bdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22248));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    ctx.r[5] = 0x08930000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = ctx.r[5] + uint32_t(-25656); ctx.r[31] = 0x08929c04u; sub_0891d64c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08929c10(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[6] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08929c3c; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { bool _take = (ctx.r[2] != ctx.r[7]); /* nop */ if (_take) { goto L_08929c3c; } }
    { /* nop */ sub_08b559a4(ctx); return; }
L_08929c3c:;
    { /* nop */ return; }
}

void sub_08929c44(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0x08c90000u; if (_take) { goto L_08929c64; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-22248));
    ctx.r[5] = 0x08930000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-25584); goto L_08929c74; }
L_08929c64:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-22248));
    ctx.r[5] = 0x08930000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25212);
    ctx.r[6] = ctx.r[2] + 0u;
L_08929c74:;
    { /* nop */ sub_0891d64c(ctx); return; }
}

void sub_08929c7c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22260));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22388);
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[5] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[2] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_08929ca4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(20));
L_08929ca4:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08929cac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12584);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08929cc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[2] = ctx.r[4] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[5] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_08929d08; }
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]); if (_take) { goto L_08929d48; } }
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8));
L_08929d08:;
    { ctx.r[6] = ctx.r[5] << 2; goto L_08929d2c; }
L_08929d10:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08929d60; } }
L_08929d2c:;
    ctx.r[7] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[5]) < 17) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[7] + 0u; if (_take) { goto L_08929d10; } }
L_08929d3c:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(17); if (_take) { goto L_08929d68; } }
L_08929d48:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(8);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b57fa0(ctx); return; }
L_08929d60:;
    { g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[7]); goto L_08929d3c; }
L_08929d68:;
    { g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08929d70u; sub_08b59cd8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b59cd8(ctx); return; }
}

void sub_08929d84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[6] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = ctx.r[5] + 0u; if (_take) { goto L_08929dc8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { bool _take = (ctx.r[2] != ctx.r[7]); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_08929e0c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b559a4(ctx); return; }
L_08929dc8:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08929de0; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(2)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08929df0; } }
L_08929de0:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08929df0; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08929e10; } }
L_08929df0:;
    { /* nop */ ctx.r[31] = 0x08929df8u; sub_0891d3ec(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
L_08929e0c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08929e10:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08929e1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-576);
    ctx.r[2] = ctx.r[29] + uint32_t(548);
    g_mem->write32(ctx.r[29] + uint32_t(548), ctx.r[5]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(552), ctx.r[6]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(528), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(556), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(560), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(564), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(568), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(572), ctx.r[11]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08929e58u; sub_08b50a78(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22260));
    ctx.r[2] = ctx.r[3] + 0u;
L_08929e64:;
    if (int32_t(ctx.r[2]) >= 0) { ctx.r[2] = ctx.r[2] + uint32_t(-1); goto L_08929e64; }
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(528)); if (_take) { goto L_08929e84; } }
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-22480);
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x08929e84u; sub_08b29e08(ctx); }
L_08929e84:;
    { ctx.r[29] = ctx.r[29] + uint32_t(576); return; }
}

void sub_08929e8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08929eb4u; sub_089292b0(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(16);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08929ee8; } }
    { /* nop */ ctx.r[31] = 0x08929ed0u; sub_08929980(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_08929f54; }
L_08929ee8:;
    ctx.r[2] = 0xf0f00000u;
    ctx.r[2] = ctx.r[2] | 0xf0f1u;
    { uint64_t p = uint64_t(ctx.r[18]) * uint64_t(ctx.r[2]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-22256));
    ctx.r[2] = ctx.hi;
    ctx.r[16] = ctx.r[2] >> 4;
    ctx.r[2] = ctx.r[16] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[16] = ctx.r[18] - ctx.r[2]; ctx.r[31] = 0x08929f14u; sub_0891fed4(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] << 2;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08929f70; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[18]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
L_08929f54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08929660(ctx); return; }
L_08929f70:;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(14124);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08929e1c(ctx); return; }
}

void sub_08929f94(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[3] + 0u; sub_08929e8c(ctx); return; }
}

void sub_08929fac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[7] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[6] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[7] + uint32_t(0)))));
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_0892a000; } }
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0892a014; } }
    ctx.r[2] = ctx.r[2] + uint32_t(12552);
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = 0x08bf0000u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(14164); if (_take) { goto L_0892a014; } }
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x08929ff8u; sub_08929e1c(ctx); }
    { ctx.r[2] = 0u + 0u; goto L_0892a018; }
L_0892a000:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x0892a00cu; sub_0890dfb4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_0892a018; }
L_0892a014:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
L_0892a018:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0892a024(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-19152));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[4] = ctx.r[4] + uint32_t(14216); if (_take) { goto L_0892a04c; } }
    { /* nop */ ctx.r[31] = 0x0892a04cu; sub_08929e1c(ctx); }
L_0892a04c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-19152));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-19140));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = ctx.r[3] << 1;
    g_mem->write32(ctx.r[16] + uint32_t(-19152), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[6] = 0x08c90000u;
    ctx.r[7] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-19136));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(-19156));
    ctx.r[3] = ctx.r[7] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[4]));
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(-19156));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(-19144));
    ctx.r[3] = ctx.r[4] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[7]));
    g_mem->write32(ctx.r[6] + uint32_t(-19156), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892a0b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0892a0e8u; sub_0892a024(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[2]));
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x0892a0fcu; sub_08920a10(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[18]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[19]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[20]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[3] + uint32_t(24), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0892a15c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[21] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0892a19cu; sub_0892a024(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[2]));
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x0892a1b0u; sub_08920a10(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[19]);
    { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0892a1ccu; sub_089209e8(ctx); }
    ctx.r[5] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x0892a1e4u; sub_08b47198(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[21]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[3] + uint32_t(16), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[3] + uint32_t(20), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[22]);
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

void sub_0892a230(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0892a248u; sub_0892a024(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0892a258u; sub_0890de18(ctx); }
    { ctx.r[4] = ctx.r[2] + uint32_t(1); ctx.r[31] = 0x0892a260u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0892a270u; sub_08b4aaa8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892a288(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0892a2a0u; sub_0892a024(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0892a2b0u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892a2cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0892a2e0u; sub_0892a024(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[16]);
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892a2fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0892a314u; sub_0892a024(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(68);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22252)); ctx.r[31] = 0x0892a338u; sub_0891fed4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[3] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(68); if (_take) { goto L_0892a35c; } }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(14240); ctx.r[31] = 0x0892a354u; sub_08929e1c(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_0892a374; }
L_0892a35c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[3] != ctx.r[4]); g_mem->write32(ctx.r[2] + uint32_t(0), 0u); if (_take) { goto L_0892a35c; } }
    ctx.r[2] = ctx.r[17] + 0u;
L_0892a374:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892a388(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x0892a3a4u; sub_0892a2fc(ctx); }
    ctx.r[5] = 0x08930000u;
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-24684); ctx.r[31] = 0x0892a3bcu; sub_08929a38(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892a3d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0892a3e4u; sub_0892a024(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[2]));
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0892a3f8u; sub_08920a10(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892a410(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-192);
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[16]); goto L_0892af28; }
L_0892a448:;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
L_0892a44c:;
    ctx.r[18] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[17] = ctx.r[21] + 0u;
    ctx.r[2] = ctx.r[18] & 0x00ffu;
    ctx.r[4] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[4] < uint32_t(35)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_0892a448; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(21908);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0892a484u: goto L_0892a484; case 0x0892a48cu: goto L_0892a48c; case 0x0892a498u: goto L_0892a498; case 0x0892a4b0u: goto L_0892a4b0; case 0x0892a4e0u: goto L_0892a4e0; case 0x0892a500u: goto L_0892a500; case 0x0892a51cu: goto L_0892a51c; case 0x0892a54cu: goto L_0892a54c; case 0x0892a574u: goto L_0892a574; case 0x0892a5b0u: goto L_0892a5b0; case 0x0892a638u: goto L_0892a638; case 0x0892a6c0u: goto L_0892a6c0; case 0x0892a73cu: goto L_0892a73c; case 0x0892a7d4u: goto L_0892a7d4; case 0x0892a8a0u: goto L_0892a8a0; case 0x0892a8c0u: goto L_0892a8c0; case 0x0892a920u: goto L_0892a920; case 0x0892a934u: goto L_0892a934; case 0x0892a950u: goto L_0892a950; case 0x0892a964u: goto L_0892a964; case 0x0892a9c4u: goto L_0892a9c4; case 0x0892a9e4u: goto L_0892a9e4; case 0x0892aa00u: goto L_0892aa00; case 0x0892aa14u: goto L_0892aa14; case 0x0892aaa4u: goto L_0892aaa4; case 0x0892ab8cu: goto L_0892ab8c; case 0x0892abb4u: goto L_0892abb4; case 0x0892abd8u: goto L_0892abd8; case 0x0892abf4u: goto L_0892abf4; case 0x0892ac44u: goto L_0892ac44; case 0x0892acccu: goto L_0892accc; case 0x0892ad38u: goto L_0892ad38; case 0x0892adb8u: goto L_0892adb8; case 0x0892ae08u: goto L_0892ae08; case 0x0892ae20u: goto L_0892ae20; case 0x0892ae28u: goto L_0892ae28; case 0x0892ae40u: goto L_0892ae40; case 0x0892ae58u: goto L_0892ae58; case 0x0892aeb8u: goto L_0892aeb8; case 0x0892aec8u: goto L_0892aec8; case 0x0892af08u: goto L_0892af08; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0892a484:;
    { ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 8); goto L_0892acbc; }
L_0892a48c:;
    ctx.r[5] = uint32_t(int32_t(ctx.r[18]) >> 16);
    { ctx.r[4] = (ctx.r[18] >> 8) & 0xffu; goto L_0892a8b0; }
L_0892a498:;
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 8);
    { ctx.r[21] = ctx.r[17] + uint32_t(2); goto L_0892a628; }
L_0892a4b0:;
    ctx.r[16] = ctx.r[21] << 2;
    ctx.r[16] = ctx.r[22] + ctx.r[16];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0892a4c0u; sub_0890de18(ctx); }
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    ctx.r[2] = ctx.r[2] >> 2;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[21] = ctx.r[21] + ctx.r[2]; ctx.r[31] = 0x0892a4d4u; sub_0892a2cc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 8); goto L_0892a890; }
L_0892a4e0:;
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 8);
    { ctx.r[21] = ctx.r[17] + uint32_t(2); ctx.r[31] = 0x0892a4f8u; sub_08b55030(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892a500:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[5] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[2] + ctx.r[5];
    { ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 16); goto L_0892a53c; }
L_0892a51c:;
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[21] = ctx.r[17] + uint32_t(2); ctx.r[31] = 0x0892a530u; sub_08929b30(ctx); }
    { ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 8); goto L_0892ac34; }
L_0892a538:;
    ctx.r[5] = ctx.r[2] + 0u;
L_0892a53c:;
    { /* nop */ ctx.r[31] = 0x0892a544u; sub_08b57fa0(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892a54c:;
    ctx.r[3] = ctx.r[21] << 2;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[3] + ctx.r[22];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[5] = uint32_t(int32_t(ctx.r[18]) >> 8);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[2] + ctx.r[5];
    { ctx.r[21] = ctx.r[17] + uint32_t(2); goto L_0892a5a0; }
L_0892a574:;
    ctx.r[3] = ctx.r[21] << 2;
    ctx.r[2] = ctx.r[17] + uint32_t(2);
    ctx.r[3] = ctx.r[3] + ctx.r[22];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[21] = ctx.r[17] + uint32_t(3); ctx.r[31] = 0x0892a598u; sub_08929b30(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
L_0892a5a0:;
    { /* nop */ ctx.r[31] = 0x0892a5a8u; sub_08929b40(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892a5b0:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[2] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[4] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = (ctx.r[18] >> 16) & 0xffu;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[5] != ctx.r[2]) { ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0))))); goto L_0892a5f0; }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0)))));
    if (ctx.r[2] == ctx.r[5]) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4)); goto L_0892a61c; }
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0)))));
L_0892a5f0:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12552);
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(14280); goto L_0892a6a0; }
L_0892a61c:;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 24);
    ctx.f[12] = ctx.f[0] + ctx.f[12];
L_0892a628:;
    { /* nop */ ctx.r[31] = 0x0892a630u; sub_08b55648(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892a638:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[2] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[4] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = (ctx.r[18] >> 16) & 0xffu;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[5] != ctx.r[2]) { ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0))))); goto L_0892a678; }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0)))));
    if (ctx.r[2] == ctx.r[5]) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4)); goto L_0892a6b0; }
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0)))));
L_0892a678:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12552);
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(14332);
L_0892a6a0:;
    { /* nop */ ctx.r[31] = 0x0892a6a8u; sub_08929e1c(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892a6b0:;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 24);
    { ctx.f[12] = ctx.f[0] - ctx.f[12]; goto L_0892a628; }
L_0892a6c0:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[2] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[4] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = (ctx.r[18] >> 16) & 0xffu;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[5] != ctx.r[2]) { ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0))))); goto L_0892a700; }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0)))));
    if (ctx.r[2] == ctx.r[5]) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4)); goto L_0892a72c; }
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0)))));
L_0892a700:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12552);
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(14388); goto L_0892a6a0; }
L_0892a72c:;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 24);
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; goto L_0892a628; }
L_0892a73c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[2] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[4] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = (ctx.r[18] >> 16) & 0xffu;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[5] != ctx.r[2]) { ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0))))); goto L_0892a77c; }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0)))));
    if (ctx.r[2] == ctx.r[5]) { ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4)); goto L_0892a7a8; }
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0)))));
L_0892a77c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12552);
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(14444); goto L_0892a6a0; }
L_0892a7a8:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(4)); goto L_0892a7c8; }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(14500); goto L_0892ae84; }
L_0892a7c8:;
    ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 24);
    { ctx.f[12] = ctx.f[12] / ctx.f[1]; goto L_0892a628; }
L_0892a7d4:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[2] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[3] = (ctx.r[18] >> 16) & 0xffu;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[20] = ctx.r[4] + ctx.r[2];
    ctx.r[16] = ctx.r[4] + ctx.r[3];
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0892a800u; sub_089294e4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(72);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x0892a810u; sub_089294e4(ctx); }
    { bool _take = (ctx.r[19] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0892a820; } }
    { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[20] + uint32_t(0))))); goto L_0892a82c; }
L_0892a820:;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0892a84c; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(0)))));
L_0892a82c:;
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(12552);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(14520); goto L_0892ac80; }
L_0892a84c:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0892a854u; sub_0890de18(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0892a860u; sub_0890de18(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    { ctx.r[4] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x0892a86cu; sub_0892a288(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0892a87cu; sub_08b4aaa8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0892a888u; sub_08b4a87c(ctx); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 24);
    ctx.r[5] = ctx.r[16] + 0u;
L_0892a890:;
    { /* nop */ ctx.r[31] = 0x0892a898u; sub_08b65bb8(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892a8a0:;
    { ctx.r[4] = (ctx.r[18] >> 8) & 0xffu; ctx.r[31] = 0x0892a8a8u; sub_08b55fd8(ctx); }
    ctx.r[5] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 16);
L_0892a8b0:;
    { /* nop */ ctx.r[31] = 0x0892a8b8u; sub_08b55624(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892a8c0:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[3] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[2] = (ctx.r[18] >> 16) & 0xffu;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[6] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[6] + uint32_t(0)))));
    ctx.r[17] = uint32_t(int32_t(ctx.r[18]) >> 24);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_0892ab4c; } }
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0892ab4c; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(22048);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0892a484u: goto L_0892a484; case 0x0892a48cu: goto L_0892a48c; case 0x0892a498u: goto L_0892a498; case 0x0892a4b0u: goto L_0892a4b0; case 0x0892a4e0u: goto L_0892a4e0; case 0x0892a500u: goto L_0892a500; case 0x0892a51cu: goto L_0892a51c; case 0x0892a54cu: goto L_0892a54c; case 0x0892a574u: goto L_0892a574; case 0x0892a5b0u: goto L_0892a5b0; case 0x0892a638u: goto L_0892a638; case 0x0892a6c0u: goto L_0892a6c0; case 0x0892a73cu: goto L_0892a73c; case 0x0892a7d4u: goto L_0892a7d4; case 0x0892a8a0u: goto L_0892a8a0; case 0x0892a8c0u: goto L_0892a8c0; case 0x0892a920u: goto L_0892a920; case 0x0892a934u: goto L_0892a934; case 0x0892a950u: goto L_0892a950; case 0x0892a964u: goto L_0892a964; case 0x0892a9c4u: goto L_0892a9c4; case 0x0892a9e4u: goto L_0892a9e4; case 0x0892aa00u: goto L_0892aa00; case 0x0892aa14u: goto L_0892aa14; case 0x0892aaa4u: goto L_0892aaa4; case 0x0892ab8cu: goto L_0892ab8c; case 0x0892abb4u: goto L_0892abb4; case 0x0892abd8u: goto L_0892abd8; case 0x0892abf4u: goto L_0892abf4; case 0x0892ac44u: goto L_0892ac44; case 0x0892acccu: goto L_0892accc; case 0x0892ad38u: goto L_0892ad38; case 0x0892adb8u: goto L_0892adb8; case 0x0892ae08u: goto L_0892ae08; case 0x0892ae20u: goto L_0892ae20; case 0x0892ae28u: goto L_0892ae28; case 0x0892ae40u: goto L_0892ae40; case 0x0892ae58u: goto L_0892ae58; case 0x0892aeb8u: goto L_0892aeb8; case 0x0892aec8u: goto L_0892aec8; case 0x0892af08u: goto L_0892af08; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0892a920:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { ctx.r[5] = 0u + uint32_t(1); goto L_0892ab44; }
L_0892a934:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(12)); ctx.r[31] = 0x0892a948u; sub_08b4aa34(ctx); }
    { ctx.r[5] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; goto L_0892ab4c; }
L_0892a950:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[5] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; goto L_0892ab4c; }
L_0892a964:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[3] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[2] = (ctx.r[18] >> 16) & 0xffu;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[6] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[6] + uint32_t(0)))));
    ctx.r[17] = uint32_t(int32_t(ctx.r[18]) >> 24);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0892ab4c; } }
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0892ab4c; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(22072);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0892a484u: goto L_0892a484; case 0x0892a48cu: goto L_0892a48c; case 0x0892a498u: goto L_0892a498; case 0x0892a4b0u: goto L_0892a4b0; case 0x0892a4e0u: goto L_0892a4e0; case 0x0892a500u: goto L_0892a500; case 0x0892a51cu: goto L_0892a51c; case 0x0892a54cu: goto L_0892a54c; case 0x0892a574u: goto L_0892a574; case 0x0892a5b0u: goto L_0892a5b0; case 0x0892a638u: goto L_0892a638; case 0x0892a6c0u: goto L_0892a6c0; case 0x0892a73cu: goto L_0892a73c; case 0x0892a7d4u: goto L_0892a7d4; case 0x0892a8a0u: goto L_0892a8a0; case 0x0892a8c0u: goto L_0892a8c0; case 0x0892a920u: goto L_0892a920; case 0x0892a934u: goto L_0892a934; case 0x0892a950u: goto L_0892a950; case 0x0892a964u: goto L_0892a964; case 0x0892a9c4u: goto L_0892a9c4; case 0x0892a9e4u: goto L_0892a9e4; case 0x0892aa00u: goto L_0892aa00; case 0x0892aa14u: goto L_0892aa14; case 0x0892aaa4u: goto L_0892aaa4; case 0x0892ab8cu: goto L_0892ab8c; case 0x0892abb4u: goto L_0892abb4; case 0x0892abd8u: goto L_0892abd8; case 0x0892abf4u: goto L_0892abf4; case 0x0892ac44u: goto L_0892ac44; case 0x0892acccu: goto L_0892accc; case 0x0892ad38u: goto L_0892ad38; case 0x0892adb8u: goto L_0892adb8; case 0x0892ae08u: goto L_0892ae08; case 0x0892ae20u: goto L_0892ae20; case 0x0892ae28u: goto L_0892ae28; case 0x0892ae40u: goto L_0892ae40; case 0x0892ae58u: goto L_0892ae58; case 0x0892aeb8u: goto L_0892aeb8; case 0x0892aec8u: goto L_0892aec8; case 0x0892af08u: goto L_0892af08; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0892a9c4:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0892ab4c; } }
    { ctx.r[5] = 0u + 0u; goto L_0892ab4c; }
L_0892a9e4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(12)); ctx.r[31] = 0x0892a9f8u; sub_08b4aa34(ctx); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_0892ab4c; }
L_0892aa00:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[5] = (0u < ctx.r[2]) ? 1u : 0u; goto L_0892ab4c; }
L_0892aa14:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[3] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[2] = (ctx.r[18] >> 16) & 0xffu;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[6] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[6] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[17] = uint32_t(int32_t(ctx.r[18]) >> 24); if (_take) { goto L_0892aad4; } }
    ctx.r[2] = ctx.r[3] & 0xffffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(7)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4)); goto L_0892aa78; }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[2] << (ctx.r[3] & 31u);
    ctx.r[2] = ctx.r[5] & 0x0063u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_0892ab70; } }
    ctx.r[2] = ctx.r[5] & 0x0008u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0892aa88; }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
L_0892aa78:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { ctx.r[5] = 0u + uint32_t(1); goto L_0892ab44; }
L_0892aa88:;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(12)); ctx.r[31] = 0x0892aa98u; sub_08b4aa34(ctx); }
    ctx.r[5] = ctx.r[2] >> 31;
    { ctx.r[4] = ctx.r[17] + 0u; goto L_0892a8b0; }
L_0892aaa4:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[3] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[2] = (ctx.r[18] >> 16) & 0xffu;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[6] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[6] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == ctx.r[5]); ctx.r[17] = uint32_t(int32_t(ctx.r[18]) >> 24); if (_take) { goto L_0892ab00; } }
L_0892aad4:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12552);
    ctx.r[4] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(14572); goto L_0892a6a0; }
L_0892ab00:;
    ctx.r[2] = ctx.r[3] & 0xffffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(7)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4)); goto L_0892ab34; }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[2] << (ctx.r[3] & 31u);
    ctx.r[2] = ctx.r[5] & 0x0063u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_0892ab70; } }
    ctx.r[2] = ctx.r[5] & 0x0008u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0892ab54; }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
L_0892ab34:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_0892ab44:;
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[5] = 0u + 0u; goto L_0892ab4c; }
L_0892ab4c:;
    { ctx.r[4] = ctx.r[17] + 0u; goto L_0892a8b0; }
L_0892ab54:;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(12)); ctx.r[31] = 0x0892ab64u; sub_08b4aa34(ctx); }
    ctx.r[5] = (0 < int32_t(ctx.r[2])) ? 1u : 0u;
    { ctx.r[4] = ctx.r[17] + 0u; goto L_0892a8b0; }
L_0892ab70:;
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] + uint32_t(12552);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(14628); goto L_0892ac80; }
L_0892ab8c:;
    { ctx.r[4] = (ctx.r[18] >> 8) & 0xffu; ctx.r[31] = 0x0892ab94u; sub_08b55fd8(ctx); }
    ctx.r[4] = (ctx.r[18] >> 16) & 0xffu;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0892aba0u; sub_08b55fd8(ctx); }
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[16] = (0u < ctx.r[16]) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] & ctx.r[2];
    { ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 24); goto L_0892a8b0; }
L_0892abb4:;
    { ctx.r[4] = (ctx.r[18] >> 8) & 0xffu; ctx.r[31] = 0x0892abbcu; sub_08b55fd8(ctx); }
    ctx.r[4] = (ctx.r[18] >> 16) & 0xffu;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0892abc8u; sub_08b55fd8(ctx); }
    ctx.r[16] = ctx.r[16] | ctx.r[2];
    ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 24);
    { ctx.r[5] = (0u < ctx.r[16]) ? 1u : 0u; goto L_0892a8b0; }
L_0892abd8:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0892abe0u; sub_0892a2fc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 8); ctx.r[31] = 0x0892abecu; sub_08b5566c(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892abf4:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[2] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = ctx.r[4] << 2; if (_take) { goto L_0892ac68; } }
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[21] = ctx.r[17] + uint32_t(2); ctx.r[31] = 0x0892ac30u; sub_089292b0(ctx); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[18]) >> 16);
L_0892ac34:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0892a53c; } }
    { /* nop */ goto L_0892acbc; }
L_0892ac44:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[2] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[16] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_0892ac90; } }
L_0892ac68:;
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] + uint32_t(12552);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(14676);
L_0892ac80:;
    { /* nop */ ctx.r[31] = 0x0892ac88u; sub_08929e1c(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892ac90:;
    ctx.r[4] = (ctx.r[18] >> 16) & 0xffu;
    ctx.r[4] = ctx.r[4] << 3;
    { ctx.r[4] = ctx.r[5] + ctx.r[4]; ctx.r[31] = 0x0892aca0u; sub_08929fac(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[17] = uint32_t(int32_t(ctx.r[18]) >> 24); ctx.r[31] = 0x0892acb0u; sub_089292b0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0892a538; } }
    ctx.r[4] = ctx.r[17] + 0u;
L_0892acbc:;
    { /* nop */ ctx.r[31] = 0x0892acc4u; sub_08b59cd8(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892accc:;
    ctx.r[19] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-22232));
    ctx.r[3] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[16] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = ctx.r[21] << 2; goto L_0892ad14; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] + uint32_t(12552);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(14676); ctx.r[31] = 0x0892ad10u; sub_08929e1c(ctx); }
    ctx.r[2] = ctx.r[21] << 2;
L_0892ad14:;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(-22232));
    ctx.r[6] = uint32_t(int32_t(ctx.r[18]) >> 16);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = ctx.r[6] << 3;
    ctx.r[6] = ctx.r[3] + ctx.r[6];
    { ctx.r[21] = ctx.r[17] + uint32_t(2); goto L_0892ada8; }
L_0892ad38:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-22232));
    ctx.r[3] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[17] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-22232)); goto L_0892ad80; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] + uint32_t(12552);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(14676); ctx.r[31] = 0x0892ad7cu; sub_08929e1c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-22232));
L_0892ad80:;
    ctx.r[4] = (ctx.r[18] >> 16) & 0xffu;
    ctx.r[4] = ctx.r[4] << 3;
    { ctx.r[4] = ctx.r[2] + ctx.r[4]; ctx.r[31] = 0x0892ad90u; sub_08929fac(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-22232));
    ctx.r[6] = uint32_t(int32_t(ctx.r[18]) >> 24);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[6] = ctx.r[6] << 3;
    ctx.r[6] = ctx.r[3] + ctx.r[6];
    ctx.r[5] = ctx.r[2] + 0u;
L_0892ada8:;
    { /* nop */ ctx.r[31] = 0x0892adb0u; sub_08929e8c(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892adb8:;
    { ctx.r[4] = (ctx.r[18] >> 16) & 0xffu; ctx.r[31] = 0x0892adc0u; sub_08b5582c(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0892adc8u; sub_0892a3d4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[17] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.r[3] = 0u + uint32_t(7);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[3]));
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x0892adfcu; sub_08b57fa0(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = uint32_t(int32_t(ctx.r[18]) >> 24); goto L_0892ae10; }
L_0892ae08:;
    ctx.r[5] = uint32_t(int32_t(ctx.r[18]) >> 16);
    ctx.r[4] = (ctx.r[18] >> 8) & 0xffu;
L_0892ae10:;
    { /* nop */ ctx.r[31] = 0x0892ae18u; sub_08929cc4(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892ae20:;
    { ctx.r[21] = uint32_t(int32_t(ctx.r[18]) >> 8); goto L_0892af28; }
L_0892ae28:;
    { ctx.r[4] = (ctx.r[18] >> 8) & 0xffu; ctx.r[31] = 0x0892ae30u; sub_08b55fd8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[21] << 2; if (_take) { goto L_0892af2c; } }
    { ctx.r[21] = uint32_t(int32_t(ctx.r[18]) >> 16); goto L_0892af28; }
L_0892ae40:;
    { ctx.r[4] = (ctx.r[18] >> 8) & 0xffu; ctx.r[31] = 0x0892ae48u; sub_08b55fd8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[21] = uint32_t(int32_t(ctx.r[18]) >> 16); goto L_0892af28; }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892ae58:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[2] = (ctx.r[18] >> 8) & 0xffu;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[4] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(5);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = ctx.r[21] << 2; goto L_0892ae94; }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(14732);
L_0892ae84:;
    { /* nop */ ctx.r[31] = 0x0892ae8cu; sub_08929e1c(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892ae94:;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = ctx.r[18] >> 24;
    ctx.r[5] = (ctx.r[18] >> 16) & 0xffu;
    { ctx.r[21] = ctx.r[17] + uint32_t(2); ctx.r[31] = 0x0892aeb0u; sub_0892af60(ctx); }
    { ctx.r[2] = ctx.r[21] << 2; goto L_0892af2c; }
L_0892aeb8:;
    { ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x0892aec0u; sub_08b550b4(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(176)); goto L_0892af38; }
L_0892aec8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[2] = uint32_t(int32_t(ctx.r[18]) >> 8);
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[23] == ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0892af34; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = ctx.r[23] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(-22228);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[4]);
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[5]); goto L_0892af34; }
L_0892af08:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22260));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22388);
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(ctx.r[18]) >> 8);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
L_0892af28:;
    ctx.r[2] = ctx.r[21] << 2;
L_0892af2c:;
    { ctx.r[3] = ctx.r[22] + ctx.r[2]; goto L_0892a44c; }
L_0892af34:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(176));
L_0892af38:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    { ctx.r[29] = ctx.r[29] + uint32_t(192); return; }
}

void sub_0892af60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[6]);
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[7]); if (_take) { goto L_0892af9c; } }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(14776); ctx.r[31] = 0x0892af9cu; sub_08929e1c(ctx); }
L_0892af9c:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0892afd8; } }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0892afdc; } }
    { /* nop */ ctx.r[31] = 0x0892afc4u; sub_08b55724(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(14820);
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0892afd8u; sub_08929e1c(ctx); }
L_0892afd8:;
    ctx.r[2] = 0x08c90000u;
L_0892afdc:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-22260));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[10] = 0x08c90000u; if (_take) { goto L_0892b040; } }
    ctx.r[4] = 0x08c90000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-22480); ctx.r[31] = 0x0892aff8u; sub_08b29da0(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[10] = 0x08c90000u; if (_take) { goto L_0892b040; } }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-22260), ctx.r[3]);
    ctx.r[3] = 0u + uint32_t(384);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-22240), ctx.r[3]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22228);
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(-22232), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-22236), 0u);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-22244), 0u); goto L_0892b138; }
L_0892b040:;
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(-22260));
    ctx.r[11] = 0x08c90000u;
    ctx.r[18] = g_mem->read32(ctx.r[11] + uint32_t(-22236));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22388);
    ctx.r[7] = ctx.r[6] << 3;
    ctx.r[8] = ctx.r[18] + ctx.r[3];
    ctx.r[7] = ctx.r[7] + ctx.r[2];
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22228);
    ctx.r[4] = ctx.r[8] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(384);
    ctx.r[2] = ctx.r[2] - ctx.r[8];
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(-22240), ctx.r[2]);
    ctx.r[9] = 0u + uint32_t(-1);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    g_mem->write32(ctx.r[10] + uint32_t(-22260), ctx.r[6]);
    ctx.r[5] = ~(0u | ctx.r[2]);
    ctx.r[3] = ctx.r[18] + ctx.r[2];
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-22232), ctx.r[4]);
    if (ctx.r[5] == 0) { ctx.r[3] = ctx.r[9]; }
    ctx.r[5] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[9]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[11] + uint32_t(-22236), ctx.r[8]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0892b0ec; } }
    ctx.r[16] = 0x08c90000u;
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(-22244));
    g_mem->write32(ctx.r[16] + uint32_t(-22244), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0892b0e4u; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(ctx.r[16] + uint32_t(-22244), ctx.r[17]); goto L_0892b0f8; }
L_0892b0ec:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(12)); ctx.r[31] = 0x0892b0f8u; sub_0892a410(ctx); }
L_0892b0f8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22228);
    ctx.r[4] = ctx.r[18] << 3;
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(-22260));
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(384);
    ctx.r[2] = ctx.r[2] - ctx.r[18];
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(-22240), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(-22232), ctx.r[4]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-22260), ctx.r[5]);
    g_mem->write32(ctx.r[2] + uint32_t(-22236), ctx.r[18]);
L_0892b138:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0892b150(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0892b174u; sub_08929b30(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0892b190; } }
    { /* nop */ ctx.r[31] = 0x0892b184u; sub_08b55724(ctx); }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(14904); goto L_0892b1b8; }
L_0892b190:;
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_0892b1d4; } }
    { /* nop */ ctx.r[31] = 0x0892b1b0u; sub_08b55724(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(14956);
L_0892b1b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_0892b1d4:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892af60(ctx); return; }
}

void sub_0892b1f0(PspCpuContext& ctx) {
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-19088), ctx.r[3]); return; }
}

void sub_0892b200(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_0892b208(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2984);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-19128));
    { ctx.r[2] = (0 < int32_t(ctx.r[2])) ? 1u : 0u; return; }
}

void sub_0892b22c(PspCpuContext& ctx) {
    ctx.r[2] = 0x1ca10000u;
    ctx.r[2] = ctx.r[2] | 0xff21u;
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_0892b240(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-19080));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0892b268; } }
    { /* nop */ ctx.r[31] = 0x0892b264u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-19080), 0u);
L_0892b268:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892b278(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0892b290u; sub_0892b240(ctx); }
    { ctx.r[16] = 0x08c90000u; goto L_0892b2c0; }
L_0892b298:;
    { /* nop */ ctx.r[31] = 0x0892b2a0u; sub_0891dff4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0892b2bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0892b2bcu; g_hle->dispatchCall(ctx, _tgt); }
L_0892b2bc:;
    ctx.r[16] = 0x08c90000u;
L_0892b2c0:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-19104)); ctx.r[31] = 0x0892b2c8u; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-19104));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0892b298; } }
    { /* nop */ ctx.r[31] = 0x0892b2e4u; sub_0891e0c4(ctx); }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-19100)); ctx.r[31] = 0x0892b2f0u; sub_0892135c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892970c(ctx); return; }
}

void sub_0892b304(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[17] + uint32_t(-19116), ctx.r[5]);
    ctx.r[5] = 0x08930000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-16408);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-19120), ctx.r[6]);
    ctx.r[6] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-19108), 0u); ctx.r[31] = 0x0892b33cu; sub_08929a38(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-19116));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-19108));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892b360(PspCpuContext& ctx) {
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + 0u; sub_0892b150(ctx); return; }
}

void sub_0892b370(PspCpuContext& ctx) {
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + 0u; sub_0892af60(ctx); return; }
}

void sub_0892b380(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_0892b3ac; }
L_0892b3a4:;
    { /* nop */ ctx.r[31] = 0x0892b3acu; sub_08b57fa0(ctx); }
L_0892b3ac:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[3])) ? 1u : 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(8);
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0892b3a4; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(84));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x0892b3d8u; sub_0892b370(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(84));
    ctx.r[18] = 0u + 0u;
    { ctx.r[16] = ctx.r[17] + 0u; ctx.r[31] = 0x0892b3e8u; sub_08929910(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(84), 0u); goto L_0892b430; }
L_0892b3f0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[3] = ctx.r[2] + uint32_t(-3);
    ctx.r[3] = ctx.r[3] & 0xffffu;
    ctx.r[4] = (ctx.r[3] < uint32_t(2)) ? 1u : 0u;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    ctx.r[3] = 0u + uint32_t(5);
    { bool _take = (ctx.r[2] != ctx.r[3]); /* nop */ if (_take) { goto L_0892b418; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0892b424; }
L_0892b418:;
    if (ctx.r[4] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0892b42c; }
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
L_0892b424:;
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x0892b42cu; sub_08929910(ctx); }
L_0892b42c:;
    ctx.r[16] = ctx.r[16] + uint32_t(8);
L_0892b430:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + uint32_t(4); if (_take) { goto L_0892b3f0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892b458(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    { g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[31]); goto L_0892b474; }
L_0892b464:;
    { /* nop */ ctx.r[31] = 0x0892b46cu; sub_08921168(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0892b474u; sub_0892b380(ctx); }
L_0892b474:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-19100));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_0892b464; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_0892b498(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-19100)); sub_089212b4(ctx); return; }
}

void sub_0892b4a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-19100));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[16] = ctx.r[2] + uint32_t(-1); goto L_0892b504; }
L_0892b4d0:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-19100)); ctx.r[31] = 0x0892b4d8u; sub_08921090(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    if (ctx.r[2] != ctx.r[18]) { ctx.r[16] = ctx.r[16] + uint32_t(-1); goto L_0892b504; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-19100));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921364(ctx); return; }
L_0892b504:;
    ctx.r[17] = 0x08c90000u;
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_0892b4d0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892b528(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0892b540u; sub_0892b498(ctx); }
    { ctx.r[16] = 0x08c90000u; goto L_0892b570; }
L_0892b548:;
    { /* nop */ ctx.r[31] = 0x0892b550u; sub_0891dff4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0892b56c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0892b56cu; g_hle->dispatchCall(ctx, _tgt); }
L_0892b56c:;
    ctx.r[16] = 0x08c90000u;
L_0892b570:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-19104)); ctx.r[31] = 0x0892b578u; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-19104));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0892b548; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891e084(ctx); return; }
}

void sub_0892b5a0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0892b5a8(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0x08c90000u; if (_take) { goto L_0892b5c0; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(-19128));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[5] + uint32_t(-19128), ctx.r[2]); return; }
L_0892b5c0:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(-19128));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[3] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_0892b5d0; } }
    g_mem->write32(ctx.r[5] + uint32_t(-19128), ctx.r[3]);
L_0892b5d0:;
    { /* nop */ return; }
}

void sub_0892b5d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0892b5f4u; sub_0890dfb4(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x0892b600u; sub_08929c44(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0892b610(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0892b660; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0892b638u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0892b640u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x0892b64cu; sub_089295e4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0892b660u; g_hle->dispatchCall(ctx, _tgt); }
L_0892b660:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892b674(PspCpuContext& ctx) {
    { /* nop */ sub_089295dc(ctx); return; }
}

void sub_0892b67c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0892b684(PspCpuContext& ctx) {
    ctx.r[4] = 0x08930000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-18820);
    { ctx.r[5] = 0u + 0u; sub_08929bdc(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2984);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
}

void sub_0892b6a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0x66a30000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = ctx.r[5] | 0xf26cu;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0892b6e4; } }
    { /* nop */ ctx.r[31] = 0x0892b6d8u; sub_08b672d4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0892b6e0u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_0892b6e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892b6f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2984);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892b6a8(ctx); return; }
}

void sub_0892b704(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3016);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0892b728u; sub_08929910(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(20), 0u); ctx.r[31] = 0x0892b734u; sub_0892b6f4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0892b748(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3016);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0892b76cu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b6f4(ctx); return; }
}

void sub_0892b784(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3016);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0892b7a8u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b6f4(ctx); return; }
}

void sub_0892b7c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2984);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892b6a8(ctx); return; }
}

void sub_0892b7d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-2984);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0892b7f0u; sub_0892b6a8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0892b804(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_0892b83c; } }
    { /* nop */ ctx.r[31] = 0x0892b824u; sub_0892b610(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929b18(ctx); return; }
L_0892b83c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892b84c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0892b860u; sub_0892b610(ctx); }
    ctx.r[5] = 0x66a30000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0xf26cu;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b672d4(ctx); return; }
}

void sub_0892b880(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0892b890u; sub_0892b610(ctx); }
    ctx.r[5] = 0x66a30000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0xf26cu;
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b672d4(ctx); return; }
}

void sub_0892b8ac(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0x66a30000u;
    { ctx.r[5] = ctx.r[5] | 0xf26cu; sub_08b672d4(ctx); return; }
}

void sub_0892b8c0(PspCpuContext& ctx) {
    ctx.r[5] = 0x66a30000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = ctx.r[5] | 0xf26cu; ctx.r[31] = 0x0892b8d4u; sub_089292b0(ctx); }
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0892b8e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0892b8fcu; sub_08b54fb4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0892b914; } }
    { /* nop */ ctx.r[31] = 0x0892b90cu; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0892b918; } }
L_0892b914:;
    ctx.r[5] = 0u + 0u;
L_0892b918:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
}

void sub_0892b92c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0892b944u; sub_08b54fb4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0892b95c; } }
    { /* nop */ ctx.r[31] = 0x0892b954u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0892b960; } }
L_0892b95c:;
    ctx.r[5] = 0u + 0u;
L_0892b960:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
}

void sub_0892b974(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0892b984u; sub_08b55054(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b5a8(ctx); return; }
}

void sub_0892b994(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = 0x66a30000u;
    { ctx.r[5] = ctx.r[5] | 0xf26cu; sub_08b67300(ctx); return; }
}

void sub_0892b9a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232)); sub_0892b994(ctx); return; }
}

void sub_0892b9b4(PspCpuContext& ctx) {
    ctx.r[4] = 0x1d950000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x3005u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x0892b9d4u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0892b9ec; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x0892b9e4u; sub_0892b4a4(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(18), uint8_t(ctx.r[2]));
L_0892b9ec:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0892ba04(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0892ba24; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-19092); if (_take) { goto L_0892ba40; } }
    { /* nop */ sub_08b34ed8(ctx); return; }
L_0892ba24:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_0892ba40; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-19092); if (_take) { goto L_0892ba40; } }
    { /* nop */ sub_08b34ae0(ctx); return; }
L_0892ba40:;
    { /* nop */ return; }
}

void sub_0892ba48(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0892ba04(ctx); return; }
}

void sub_0892ba54(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0892ba04(ctx); return; }
}

#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08868f1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xcdd00000u;
    ctx.r[17] = ctx.r[17] | 0x6a6du;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08868f3cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08868f48u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c20000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(32752);
    ctx.r[5] = 0u + uint32_t(8);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08868f70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08868f8cu; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28904);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(24); if (_take) { goto L_08868fbc; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]); goto L_08868fc4; }
L_08868fbc:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
L_08868fc4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08868fd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08869004u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886901cu; sub_08868f70(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886903c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08869058u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28904);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(24); if (_take) { goto L_08869088; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]); goto L_08869090; }
L_08869088:;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
L_08869090:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088690a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088690d0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c20000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(32752);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0886910c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[5] = 0u + 0u; if (_take) { goto L_08869124; } }
    { /* nop */ sub_0882f048(ctx); return; }
L_08869124:;
    { /* nop */ return; }
}

void sub_0886912c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0886914c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28812); if (_take) { goto L_08869168; } }
    { /* nop */ sub_08868eb4(ctx); return; }
L_0886914c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08869168; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28812); if (_take) { goto L_08869168; } }
    { /* nop */ sub_08b5a308(ctx); return; }
L_08869168:;
    { /* nop */ return; }
}

void sub_08869170(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886912c(ctx); return; }
}

void sub_0886917c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886912c(ctx); return; }
}

void sub_08869188(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_088691a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_088691a8; } }
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(28)); sub_0882f048(ctx); return; }
L_088691a8:;
    { /* nop */ return; }
}

void sub_088691b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088691ccu; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28704);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(44), 0u); if (_take) { goto L_08869240; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08869240:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08869254(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08869270u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28704);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(44), 0u); if (_take) { goto L_088692e4; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088692e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088692f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-28704);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08869338; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08869334u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
L_08869338:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5a25c(ctx); return; }
}

void sub_0886934c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-28704);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0886938c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08869388u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
L_0886938c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5a25c(ctx); return; }
}

void sub_088693a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-28704);
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088693e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088693dcu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
L_088693e0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088693e8u; sub_08b5a25c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088693fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08869428u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-32736);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08869464(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08869478u; sub_088c7a50(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08869498; } }
    { /* nop */ ctx.r[31] = 0x08869494u; sub_0888c67c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[2]);
L_08869498:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088694a8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088694b0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088694b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088694ccu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28600);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088694ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08869500u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28600);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08869520(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x6dc00000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886953cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x962bu; ctx.r[31] = 0x08869548u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x962bu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-32736);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08869570(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886959cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088695b4u; sub_08869254(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088695d4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088695f4; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28884); if (_take) { goto L_08869610; } }
    { /* nop */ sub_088694b8(ctx); return; }
L_088695f4:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08869610; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28884); if (_take) { goto L_08869610; } }
    { /* nop */ sub_08b5a39c(ctx); return; }
L_08869610:;
    { /* nop */ return; }
}

void sub_08869618(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088695d4(ctx); return; }
}

void sub_08869624(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088695d4(ctx); return; }
}

void sub_08869630(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[7] = ctx.r[4] + 0u; if (_take) { goto L_08869678; } }
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(1168));
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_08869678; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08870000u; if (_take) { goto L_08869678; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[5] = ctx.r[5] + uint32_t(-27480);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08869678; } }
    { /* nop */ sub_088a0cfc(ctx); return; }
L_08869678:;
    { /* nop */ return; }
}

void sub_08869680(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886969cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28480);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]);
    g_mem->write16(ctx.r[16] + uint32_t(68), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(70), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(92), 0u); if (_take) { goto L_088697a4; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_0886974c; } }
L_088696ec:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088696ec; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_0886978c; }
L_0886974c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886974c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_0886978c:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088697a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(44);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088697c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088697dcu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28480);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]);
    g_mem->write16(ctx.r[16] + uint32_t(68), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(70), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(92), 0u); if (_take) { goto L_088698e4; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_0886988c; } }
L_0886982c:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886982c; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_088698cc; }
L_0886988c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886988c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_088698cc:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088698e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(44);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08869900(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-28480);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(96));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(96); if (_take) { goto L_08869938; } }
    { /* nop */ ctx.r[31] = 0x08869934u; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
L_08869938:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_0886994c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-28480);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(96));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(96); if (_take) { goto L_08869984; } }
    { /* nop */ ctx.r[31] = 0x08869980u; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
L_08869984:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_08869998(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-28480);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(96));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(96); if (_take) { goto L_088699d0; } }
    { /* nop */ ctx.r[31] = 0x088699ccu; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
L_088699d0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088699d8u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088699ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08869a18u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-32664);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(11);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08869a54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0x1a6b0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = ctx.r[5] | 0x0f5du;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08869a74u; sub_088c9844(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08869a90; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    ctx.r[2] = ctx.r[2] | 0x0080u;
    { g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]); ctx.r[31] = 0x08869a90u; sub_08b56624(ctx); }
L_08869a90:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(ctx.r[2]); if (_take) { goto L_08869ab0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8120));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[0]);
L_08869ab0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(68), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08869acc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(96));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(96); if (_take) { goto L_08869b00; } }
    { /* nop */ ctx.r[31] = 0x08869afcu; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
L_08869b00:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(88));
    if (ctx.r[17] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92)); goto L_08869b18; }
    { bool _take = (ctx.r[17] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08869b44; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
L_08869b18:;
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08869b2c; } }
    { /* nop */ ctx.r[31] = 0x08869b2cu; sub_088aab60(ctx); }
L_08869b2c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08869b3cu; sub_088cbbc0(ctx); }
    g_mem->write16(ctx.r[16] + uint32_t(70), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08869b44:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08869b54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(70)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08869b78; } }
    { /* nop */ ctx.r[31] = 0x08869b78u; sub_08869acc(ctx); }
L_08869b78:;
    g_mem->write16(ctx.r[16] + uint32_t(68), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08869b8c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_08869bb4; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(68), uint16_t(ctx.r[2]));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08869bd8; } }
    { /* nop */ sub_088aab60(ctx); return; }
L_08869bb4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36)); goto L_08869bc8; }
    { /* nop */ sub_08869b54(ctx); return; }
L_08869bc8:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08869bd8; } }
    { /* nop */ sub_08869acc(ctx); return; }
L_08869bd8:;
    { /* nop */ return; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write16(ctx.r[4] + uint32_t(68), uint16_t(ctx.r[2])); return; }
}

void sub_08869bec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(88), ctx.r[5]);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08869c10u; sub_088cbbc0(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(70), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08869c28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    { bool _take = (ctx.r[2] != 0u); ctx.f[21] = ctx.f[12]; if (_take) { goto L_08869c7c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(60));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_08869c68; }
    { /* nop */ ctx.r[31] = 0x08869c64u; sub_088cad70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
L_08869c68:;
    ctx.r[5] = 0x60bf0000u;
    { ctx.r[5] = ctx.r[5] | 0x9208u; ctx.r[31] = 0x08869c74u; sub_088c9844(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]); goto L_08869f50; }
L_08869c7c:;
    ctx.f[1] = ctx.f[13] * ctx.f[13];
    ctx.f[0] = ctx.f[12] * ctx.f[12];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8124));
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(96)); goto L_08869ee0; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(64));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08869cd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(96));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08869cd0; } }
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[16] + uint32_t(96); ctx.r[31] = 0x08869cccu; sub_088d6074(ctx); }
    ctx.r[2] = 0x08c00000u;
L_08869cd0:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8128));
    ctx.fcr31 = (ctx.f[21] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08869dc8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[2] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]); ctx.r[31] = 0x08869cf4u; sub_088aac98(ctx); }
    ctx.f[12] = -ctx.f[21];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92));
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08869d04u; sub_088aac68(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56)); goto L_08869d64; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(8132));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92));
    { ctx.f[12] = ctx.f[22]; ctx.r[31] = 0x08869d24u; sub_088aac68(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(76)); goto L_08869d4c; }
    ctx.f[21] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[20] <= ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(76)); goto L_08869d4c; }
    { ctx.f[12] = ctx.f[22]; goto L_08869d88; }
L_08869d4c:;
    ctx.f[1] = ctx.f[20] / ctx.f[0];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[0]); goto L_08869dbc; }
L_08869d64:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92)); goto L_08869dc0; }
    ctx.f[21] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[20] <= ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92)); goto L_08869dc0; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8132));
L_08869d88:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92)); ctx.r[31] = 0x08869d90u; sub_088aac38(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[3] == 0u); ctx.f[1] = ctx.f[21]; if (_take) { goto L_08869db8; } }
    ctx.r[2] = ctx.r[3] + uint32_t(-1);
    { int32_t d = int32_t(ctx.r[3]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(76));
    ctx.r[2] = ctx.lo;
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_08869db8:;
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[1]);
L_08869dbc:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92));
L_08869dc0:;
    { ctx.f[12] = u32_to_f32(0u); goto L_08869ec4; }
L_08869dc8:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8124));
    ctx.fcr31 = (ctx.f[0] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08869f54; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]); ctx.r[31] = 0x08869decu; sub_088aac98(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92));
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08869dfcu; sub_088aac68(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56)); goto L_08869e80; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(8132));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92));
    { ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x08869e1cu; sub_088aac68(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    if (ctx.r[2] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(76)); goto L_08869e5c; }
    ctx.fcr31 = (ctx.f[21] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(76)); goto L_08869e5c; }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92)); ctx.r[31] = 0x08869e44u; sub_088aac38(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = ctx.f[21]; if (_take) { goto L_08869e54; } }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(76));
L_08869e54:;
    { g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[12]); goto L_08869eb8; }
L_08869e5c:;
    ctx.f[0] = ctx.f[20] / ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[1]); goto L_08869eb8; }
L_08869e80:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08869ebc; } }
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(8132));
    ctx.fcr31 = (ctx.f[21] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92)); if (_take) { goto L_08869ec0; } }
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08869ea4u; sub_088aac38(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = ctx.f[21]; if (_take) { goto L_08869eb4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(76));
L_08869eb4:;
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[0]);
L_08869eb8:;
    ctx.r[2] = 0x08c00000u;
L_08869ebc:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92));
L_08869ec0:;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8132));
L_08869ec4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088ab0bc(ctx); return; }
L_08869ee0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(96); if (_take) { goto L_08869ef4; } }
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08869ef0u; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
L_08869ef4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92)); if (_take) { goto L_08869f34; } }
    { /* nop */ ctx.r[31] = 0x08869f08u; sub_088aac98(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(80)); if (_take) { goto L_08869f20; } }
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { /* nop */ goto L_08869f28; }
L_08869f20:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_08869f28:;
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08869f54; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92));
L_08869f34:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088aab60(ctx); return; }
L_08869f50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08869f54:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08869f6c(PspCpuContext& ctx) {
    ctx.r[2] = 0x6ea00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x3daeu;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08869f90; } }
    { /* nop */ ctx.r[31] = 0x08869f88u; sub_08b581d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08869f94; } }
L_08869f90:;
    ctx.r[3] = 0u + uint32_t(1);
L_08869f94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08869fa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(29024));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08869fcc; } }
    { /* nop */ ctx.r[31] = 0x08869fc8u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(29024), 0u);
L_08869fcc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08869fdc(PspCpuContext& ctx) {
    ctx.r[4] = 0x6ea00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x3daeu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08869ff8u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0886a02c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886a030; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0886a014u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
L_0886a02c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0886a030:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0886a03c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_0886a04c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886a060u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28384);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886a080(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886a094u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28384);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886a0b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x59790000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886a0d0u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xe1f9u; ctx.r[31] = 0x0886a0dcu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xe1f9u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-32664);
    ctx.r[5] = 0u + uint32_t(44);
    ctx.r[7] = 0u + uint32_t(11);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886a104(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(100);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886a130u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886a148u; sub_088697c0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886a168(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0886a188; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28956); if (_take) { goto L_0886a1a4; } }
    { /* nop */ sub_0886a04c(ctx); return; }
L_0886a188:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0886a1a4; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(28956); if (_take) { goto L_0886a1a4; } }
    { /* nop */ sub_08b5a3ec(ctx); return; }
L_0886a1a4:;
    { /* nop */ return; }
}

void sub_0886a1ac(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886a168(ctx); return; }
}

void sub_0886a1b8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886a168(ctx); return; }
}

void sub_0886a1c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(29024));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0886a21c; } }
    { /* nop */ ctx.r[31] = 0x0886a1e8u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(29024), ctx.r[2]); ctx.r[31] = 0x0886a1f4u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(29024));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08870000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-25076);
    ctx.r[6] = ctx.r[6] + uint32_t(-25052);
    ctx.r[8] = ctx.r[8] + uint32_t(-24612);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0886a21cu; sub_0892c680(ctx); }
L_0886a21c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(29024));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886a230(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write16(ctx.r[4] + uint32_t(68), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(72), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.f[0] = u32_to_f32(ctx.r[2]); if (_take) { goto L_0886a264; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8136));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    { g_mem->writef32(ctx.r[4] + uint32_t(76), ctx.f[0]); goto L_0886a268; }
L_0886a264:;
    g_mem->write32(ctx.r[4] + uint32_t(76), 0u);
L_0886a268:;
    { ctx.r[2] = ctx.r[5] + uint32_t(12); return; }
}

void sub_0886a270(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(68)))));
    ctx.r[2] = ctx.r[5] + uint32_t(12);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(48));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(72));
    { g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]); return; }
}

void sub_0886a290(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(12); return; }
}

void sub_0886a298(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886a2b4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28264);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886a2d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886a2f4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28264);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28264);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); sub_08b5811c(ctx); return; }
}

void sub_0886a32c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28264);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); sub_08b5811c(ctx); return; }
}

void sub_0886a340(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-28264);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); ctx.r[31] = 0x0886a364u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0886a378(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0886a3a8u; sub_08920a10(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]); if (_take) { goto L_0886a3c0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); goto L_0886a3c4; }
L_0886a3c0:;
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_0886a3c4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(24)); ctx.r[31] = 0x0886a3d8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[10] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-32400);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_089135ec(ctx); return; }
}

void sub_0886a418(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_0886a468; } }
    ctx.r[7] = ctx.r[4] + uint32_t(28);
    ctx.r[8] = ctx.r[2] + uint32_t(32);
L_0886a430:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886a430; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); return; }
L_0886a468:;
    { g_mem->write32(ctx.r[4] + uint32_t(28), 0u); return; }
}

void sub_0886a470(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886a484u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28168);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886a498u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(29028), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886a4b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886a4c4u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28168);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886a4d8u; sub_088c9350(ctx); }
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(29028), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886a4f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x293c0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886a50cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x8e8bu; ctx.r[31] = 0x0886a518u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x8e8bu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-32400);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886a540(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886a56cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886a584u; sub_0886a2d8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886a5a4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0886a5c4; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29032); if (_take) { goto L_0886a5e0; } }
    { /* nop */ sub_0886a470(ctx); return; }
L_0886a5c4:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0886a5e0; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29032); if (_take) { goto L_0886a5e0; } }
    { /* nop */ sub_08b5a444(ctx); return; }
L_0886a5e0:;
    { /* nop */ return; }
}

void sub_0886a5e8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886a5a4(ctx); return; }
}

void sub_0886a5f4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886a5a4(ctx); return; }
}

void sub_0886a600(PspCpuContext& ctx) {
    ctx.r[5] = 0x08c30000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32232);
    { ctx.r[6] = 0u + uint32_t(10); sub_0891de18(ctx); return; }
}

void sub_0886a610(PspCpuContext& ctx) {
    ctx.r[6] = 0x08c30000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-32232);
    { ctx.r[7] = 0u + uint32_t(10); sub_0891df50(ctx); return; }
}

void sub_0886a620(PspCpuContext& ctx) {
    ctx.r[2] = 0x107f0000u;
    ctx.r[2] = ctx.r[2] | 0x2a2eu;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(8); if (_take) { goto L_0886a710; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x37000000u; if (_take) { goto L_0886a694; } }
    ctx.r[2] = 0xb7840000u;
    ctx.r[2] = ctx.r[2] | 0x0510u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(256); if (_take) { goto L_0886a710; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xd74a0000u; if (_take) { goto L_0886a670; } }
    ctx.r[2] = 0x9a010000u;
    ctx.r[2] = ctx.r[2] | 0x0f98u;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_0886a710; }
    { ctx.r[3] = 0u + uint32_t(32); goto L_0886a708; }
L_0886a670:;
    ctx.r[2] = ctx.r[2] | 0x6c2au;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(4); if (_take) { goto L_0886a710; } }
    ctx.r[2] = 0xf9930000u;
    ctx.r[2] = ctx.r[2] | 0x1137u;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_0886a710; }
    { ctx.r[3] = 0u + uint32_t(512); goto L_0886a6f8; }
L_0886a694:;
    ctx.r[2] = ctx.r[2] | 0x21c8u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(128); if (_take) { goto L_0886a710; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x4dcb0000u; if (_take) { goto L_0886a6d4; } }
    ctx.r[2] = 0x11ab0000u;
    ctx.r[2] = ctx.r[2] | 0xfea5u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0886a710; } }
    ctx.r[2] = 0x363a0000u;
    ctx.r[2] = ctx.r[2] | 0xc56cu;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_0886a710; }
    { ctx.r[3] = 0u + uint32_t(64); goto L_0886a710; }
L_0886a6d4:;
    ctx.r[2] = ctx.r[2] | 0xdf4du;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_0886a710; } }
    ctx.r[2] = 0x52d80000u;
    ctx.r[2] = ctx.r[2] | 0x2ca8u;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_0886a710; }
    { ctx.r[3] = 0u + uint32_t(16); goto L_0886a700; }
L_0886a6f8:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_0886a700:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_0886a708:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_0886a710:;
    ctx.r[2] = ctx.r[3] + 0u;
    { /* nop */ return; }
}

void sub_0886a71c(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = 0x08bd0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-20764);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { ctx.r[7] = 0u + uint32_t(10); sub_0891def4(ctx); return; }
}

void sub_0886a734(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886a750u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28048);
    ctx.r[8] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[8] + 0u; if (_take) { goto L_0886a7cc; } }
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
L_0886a7cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0886a7e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886a7fcu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28048);
    ctx.r[8] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[8] + 0u; if (_take) { goto L_0886a878; } }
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
L_0886a878:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28048);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0886a89c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28048);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0886a8ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-28048);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0886a8ccu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0886a8e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886a90cu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-32376);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0886a948(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(48), 0u); return; }
}

void sub_0886a950(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[6] == 0u) { ctx.r[2] = 0u + uint32_t(1); goto L_0886a98c; }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[5] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0886a980; } }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_0886a974:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0886a994; } }
L_0886a980:;
    ctx.r[2] = (ctx.r[4] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0886a974; } }
L_0886a98c:;
    { /* nop */ return; }
L_0886a994:;
    ctx.r[2] = 0u + uint32_t(1);
    { /* nop */ return; }
}

void sub_0886a9a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_0886aa2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[6] + 0u; if (_take) { goto L_0886aa2c; } }
    { /* nop */ ctx.r[31] = 0x0886a9dcu; sub_0886a950(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_0886aa2c; } }
    ctx.r[5] = 0xceda0000u;
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = ctx.r[5] | 0x2313u; if (_take) { goto L_0886aa14; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0886aa00u; sub_088c9844(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_0886aa14; } }
    { /* nop */ ctx.r[31] = 0x0886aa14u; sub_088aeed0(ctx); }
L_0886aa14:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0886aa24u; sub_088cbbc0(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0886aa30; }
L_0886aa2c:;
    ctx.r[2] = 0u + 0u;
L_0886aa30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886aa44(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0886aa58; } }
    { g_mem->write32(ctx.r[4] + uint32_t(48), ctx.r[2]); return; }
L_0886aa58:;
    { g_mem->write32(ctx.r[4] + uint32_t(48), 0u); return; }
}

void sub_0886aa60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886aa74u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27952);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886aa94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886aaa8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27952);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886aac8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x186a0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886aae4u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xb9b8u; ctx.r[31] = 0x0886aaf0u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xb9b8u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-32376);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[7] = 0u + uint32_t(6);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886ab18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886ab44u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886ab5cu; sub_0886a7e0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886ab7c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0886ab9c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29108); if (_take) { goto L_0886abb8; } }
    { /* nop */ sub_0886aa60(ctx); return; }
L_0886ab9c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0886abb8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29108); if (_take) { goto L_0886abb8; } }
    { /* nop */ sub_08b5a494(ctx); return; }
L_0886abb8:;
    { /* nop */ return; }
}

void sub_0886abc0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886ab7c(ctx); return; }
}

void sub_0886abcc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886ab7c(ctx); return; }
}

void sub_0886abd8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_0886abf0; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(48), ctx.r[2]); return; }
L_0886abf0:;
    if (ctx.r[5] == ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(48), 0u); goto L_0886abf8; }
L_0886abf8:;
    { /* nop */ return; }
}

void sub_0886ac00(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_0886ac10(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[4] + uint32_t(48), ctx.r[3]); return; }
}

void sub_0886ac20(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_0886ac28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886ac44u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27832);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8140));
    g_mem->write32(ctx.r[16] + uint32_t(124), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(128), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(140), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(148), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(152), 0u); if (_take) { goto L_0886ad10; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(64); if (_take) { goto L_0886acdc; } }
L_0886ac98:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886ac98; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0886ad2c; }
L_0886acdc:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886acdc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0886ad2c; }
L_0886ad10:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(64);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0886ad2c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886ad3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886ad68u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-32192);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0886ada4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(140));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_0886ae14; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    ctx.r[5] = 0xcf600000u;
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[4]);
    ctx.r[5] = ctx.r[5] | 0xe67cu;
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[3]); if (_take) { goto L_0886ae14; } }
    { /* nop */ ctx.r[31] = 0x0886adecu; sub_088a6f8c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.r[5] = 0x34dc0000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0xd176u; if (_take) { goto L_0886ae14; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(140));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(136));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a6f8c(ctx); return; }
L_0886ae14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886ae24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886ae38u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27736);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886ae58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886ae6cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27736);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886ae8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x96160000u;
    ctx.r[17] = ctx.r[17] | 0x99b1u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886aeacu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886aeb8u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-32192);
    ctx.r[5] = 0u + uint32_t(64);
    ctx.r[7] = 0u + uint32_t(16);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886aee0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(156);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886af0cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886af24u; sub_0886ac28(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[7] = ctx.r[4] + uint32_t(88);
    ctx.r[6] = ctx.r[7] + 0u;
    { ctx.r[3] = 0u + 0u; goto L_0886af64; }
L_0886af58:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(8); if (_take) { goto L_0886af70; } }
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_0886af64:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[8])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4)); goto L_0886af58; }
L_0886af70:;
    ctx.r[2] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = (int32_t(ctx.r[3]) < int32_t(ctx.r[8])) ? 1u : 0u;
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]);
    { bool _take = (ctx.r[3] != 0u); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[12]); if (_take) { goto L_0886af94; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(88), ctx.r[2]);
L_0886af94:;
    { /* nop */ return; }
    ctx.r[6] = 0u + 0u;
    { ctx.r[3] = ctx.r[4] + uint32_t(88); goto L_0886afc0; }
L_0886afa8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = ctx.r[3] + uint32_t(8); goto L_0886afc0; }
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.r[3] = ctx.r[3] + uint32_t(8);
L_0886afc0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0886afa8; } }
    { /* nop */ return; }
}

void sub_0886afd8(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_0886aff8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(148));
    { bool _take = (ctx.r[2] == 0u); ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(40)); if (_take) { goto L_0886b024; } }
    { bool _take = (ctx.r[3] == 0u); ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(124)); if (_take) { goto L_0886b01c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(132));
    { ctx.f[3] = ctx.f[1] * ctx.f[0]; goto L_0886b060; }
L_0886b01c:;
    { ctx.f[3] = ctx.f[3] * ctx.f[1]; goto L_0886b060; }
L_0886b024:;
    if (ctx.r[3] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(128)); goto L_0886b064; }
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(152));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(36));
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0886b060; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(144));
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8144));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
L_0886b060:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(128));
L_0886b064:;
    { ctx.f[0] = ctx.f[3] * ctx.f[0]; return; }
}

void sub_0886b06c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(136));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[4] + uint32_t(16); if (_take) { goto L_0886b0e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0886b0ac; } }
    { /* nop */ ctx.r[31] = 0x0886b09cu; sub_08b599a4(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(29176);
    { ctx.r[5] = ctx.r[2] + 0u; goto L_0886b0c0; }
L_0886b0ac:;
    { ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x0886b0b4u; sub_08b599a4(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(29316);
L_0886b0c0:;
    { /* nop */ ctx.r[31] = 0x0886b0c8u; sub_0885ee74(ctx); }
    { /* nop */ ctx.r[31] = 0x0886b0d0u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(136));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0886b0dcu; sub_089ba3a0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(136)); ctx.r[31] = 0x0886b0e4u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
L_0886b0e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886b0f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0886b118u; sub_0886b06c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886b120u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0886b134(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0886b154u; sub_0886b06c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_0886b168(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0886b188u; sub_0886b06c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_0886b19c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_0886b1e0; } }
    { /* nop */ ctx.r[31] = 0x0886b1d4u; sub_0886b06c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(152));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[19] + uint32_t(152), ctx.r[2]);
L_0886b1e0:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0886b1ecu; sub_08b58178(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(136));
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[19] + uint32_t(124), ctx.f[20]); if (_take) { goto L_0886b340; } }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(48));
    ctx.f[20] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = ctx.r[29] + uint32_t(32); if (_take) { goto L_0886b21c; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(68));
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12)); goto L_0886b2ec; }
L_0886b21c:;
    ctx.r[17] = ctx.r[29] + uint32_t(64);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886b228u; sub_08b5a758(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886b230u; sub_08b563dc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[18] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x0886b244u; sub_08919904(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x0886b254u; sub_0886afd8(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[6] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8148));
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
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[2]); ctx.r[31] = 0x0886b2c8u; sub_08b5a868(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x0886b2d8u; sub_08b5a760(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(136));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0886b2e4u; sub_089b2ab8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(136)); goto L_0886b310; }
L_0886b2ec:;
    ctx.r[16] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x0886b2fcu; sub_0886afd8(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(136));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0886b30cu; sub_089b2a28(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(136));
L_0886b310:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(76));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0886b320u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(144)); if (_take) { goto L_0886b344; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(36));
    if (ctx.r[5] == 0u) { ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140)); goto L_0886b348; }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12));
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0886b340u; sub_088cbbc0(ctx); }
L_0886b340:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(144));
L_0886b344:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
L_0886b348:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_0886b360(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886b37cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27832);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8152));
    g_mem->write32(ctx.r[16] + uint32_t(124), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(128), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(140), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(148), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(152), 0u); if (_take) { goto L_0886b448; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(64); if (_take) { goto L_0886b414; } }
L_0886b3d0:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886b3d0; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0886b464; }
L_0886b414:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886b414; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0886b464; }
L_0886b448:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(64);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0886b464:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886b474(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-288);
    g_mem->write32(ctx.r[29] + uint32_t(236), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(284), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(280), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(276), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(272), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(136));
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[4] + 0u; if (_take) { goto L_0886ba24; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(148));
    g_mem->write32(ctx.r[4] + uint32_t(152), 0u);
    ctx.r[20] = ctx.r[2] + uint32_t(80);
    ctx.r[21] = ctx.r[4] + uint32_t(48);
    { bool _take = (ctx.r[6] == 0u); ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(44)); if (_take) { goto L_0886b4dc; } }
    ctx.f[20] = g_mem->readf32(ctx.r[6] + uint32_t(144));
L_0886b4dc:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(68));
    if (ctx.r[2] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(48)); goto L_0886b564; }
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(76));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(72));
    ctx.r[4] = 0u + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(76), 0u); ctx.r[31] = 0x0886b50cu; sub_08b55d70(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c30000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(17560));
    ctx.r[5] = ctx.r[29] + uint32_t(64);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886b524u; sub_08a1fc04(ctx); }
    { ctx.r[4] = 0u + uint32_t(16); ctx.r[31] = 0x0886b52cu; sub_08b55d70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0886b538u; sub_08b5a6a0(ctx); }
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x0886b540u; sub_08b55d70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x0886b554u; sub_08a2c16c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886b55cu; sub_08a62084(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_0886b610; }
L_0886b564:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = 0u + uint32_t(64); goto L_0886b598; }
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x0886b580u; sub_08b55d70(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0886b590u; sub_08a27ec8(ctx); }
    { /* nop */ goto L_0886b5d4; }
L_0886b598:;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]); ctx.r[31] = 0x0886b5bcu; sub_08b55d70(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(32);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0886b5d4u; sub_08a204c4(ctx); }
L_0886b5d4:;
    { ctx.r[4] = 0u + uint32_t(16); ctx.r[31] = 0x0886b5dcu; sub_08b55d70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0886b5e8u; sub_08b5a6a0(ctx); }
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x0886b5f0u; sub_08b55d70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x0886b604u; sub_08a2c16c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886b60cu; sub_08a62084(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
L_0886b610:;
    { ctx.r[22] = ctx.r[18] + 0u; ctx.r[31] = 0x0886b618u; sub_08a62084(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(112); ctx.r[31] = 0x0886b620u; sub_08b563d4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(68));
    if (ctx.r[2] != 0u) { ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0)); goto L_0886b648; }
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[21] = 0u + uint32_t(1); if (_take) { goto L_0886b7e8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0));
L_0886b648:;
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[2] = ctx.f[0] * ctx.f[0];
    ctx.f[4] = ctx.f[1] * ctx.f[1];
    ctx.f[5] = ctx.f[3] * ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    ctx.r[3] = ctx.r[20] + uint32_t(16);
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[20] + uint32_t(32);
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(8156));
    ctx.f[7] = ctx.f[0] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[23];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[3]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = ctx.f[7] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    ctx.f[2] = std::fabs(ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(32));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    ctx.f[1] = ctx.f[4] * ctx.f[4];
    ctx.f[6] = ctx.f[5] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(8160));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.fcr31 = (ctx.f[22] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[6] = ctx.f[3] * ctx.f[3];
    ctx.f[20] = ctx.f[7] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
    ctx.f[21] = ctx.f[1] + ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]); if (_take) { goto L_0886b6f8; } }
    { ctx.r[4] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x0886b6f8u; sub_0891b584(ctx); }
L_0886b6f8:;
    ctx.f[0] = ctx.f[20] - ctx.f[23];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[22] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[21] - ctx.f[23]; goto L_0886b71c; }
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x0886b718u; sub_0891b584(ctx); }
    ctx.f[0] = ctx.f[21] - ctx.f[23];
L_0886b71c:;
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[22] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[30] = ctx.r[29] + uint32_t(80); if (_take) { goto L_0886b73c; } }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0886b738u; sub_0891b584(ctx); }
    ctx.r[30] = ctx.r[29] + uint32_t(80);
L_0886b73c:;
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    ctx.r[17] = ctx.r[29] + uint32_t(96);
    { ctx.r[23] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x0886b750u; sub_0886afd8(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(64);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x0886b760u; sub_0886afd8(ctx); }
    ctx.r[18] = ctx.r[29] + uint32_t(112);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x0886b770u; sub_0886afd8(ctx); }
    ctx.r[5] = ctx.r[30] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0886b784u; sub_08b5a87c(ctx); }
    ctx.f[12] = ctx.f[22];
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[21] = 0u + 0u; ctx.r[31] = 0x0886b794u; sub_08a588f4(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[29] + uint32_t(48); goto L_0886b8bc; }
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = ctx.f[7] * ctx.f[8];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[0] = ctx.f[3] * ctx.f[2];
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = ctx.f[4] * ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8164));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[21] = 0u + uint32_t(1); if (_take) { goto L_0886b800; } }
L_0886b7e8:;
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00070u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba10080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba20090u);
    { ctx.r[16] = ctx.r[29] + uint32_t(48); goto L_0886b8bc; }
L_0886b800:;
    ctx.f[1] = ctx.f[3] * ctx.f[8];
    ctx.f[5] = ctx.f[7] * ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[0] = ctx.f[7] * ctx.f[6];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[4] = ctx.f[4] * ctx.f[8];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    ctx.r[21] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x0886b83cu; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(32));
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
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]); ctx.r[31] = 0x0886b88cu; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x0886b898u; sub_0886afd8(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x0886b8a4u; sub_0886afd8(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[30] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x0886b8b8u; sub_08b5a87c(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(48);
L_0886b8bc:;
    ctx.r[5] = ctx.r[20] + uint32_t(48);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[17] = ctx.r[29] + uint32_t(160);
    { ctx.r[18] = ctx.r[29] + uint32_t(112); ctx.r[31] = 0x0886b8d0u; sub_0886afd8(ctx); }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0886b8e0u; sub_08b5a830(ctx); }
    if (ctx.r[21] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(60)); goto L_0886b920; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886b8f0u; sub_08a58e04(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(60)); goto L_0886b920; }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00070u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba10080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba20090u);
    { /* nop */ ctx.r[31] = 0x0886b91cu; sub_08b57274(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(60));
L_0886b920:;
    { ctx.r[20] = ctx.r[29] + uint32_t(160); ctx.r[31] = 0x0886b928u; sub_088a6ff0(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(148));
    { bool _take = (ctx.r[17] != 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_0886b95c; } }
    { ctx.r[4] = 0u + uint32_t(384); ctx.r[31] = 0x0886b93cu; sub_08b562ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0886b954u; sub_08b5a920(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(64)); goto L_0886b98c; }
L_0886b95c:;
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(40));
    { ctx.r[4] = 0u + uint32_t(400); ctx.r[31] = 0x0886b968u; sub_08b562ec(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[17] + uint32_t(36);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0886b988u; sub_08b5a9a8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(64));
L_0886b98c:;
    g_mem->write32(ctx.r[19] + uint32_t(136), ctx.r[16]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(136)); if (_take) { goto L_0886b9a4; } }
    ctx.r[2] = 0x08c30000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(29176); goto L_0886b9ac; }
L_0886b9a4:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29316);
L_0886b9ac:;
    { g_mem->write32(ctx.r[3] + uint32_t(364), ctx.r[2]); ctx.r[31] = 0x0886b9b4u; sub_088a6354(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(136)); ctx.r[31] = 0x0886b9c0u; sub_089ba520(ctx); }
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x0886b9c8u; sub_08a62084(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(136));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(140));
    ctx.r[5] = 0xcf600000u;
    { ctx.r[5] = ctx.r[5] | 0xe67cu; ctx.r[31] = 0x0886b9dcu; sub_088a6f8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(136));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[5] = 0xab600000u;
    { ctx.r[5] = ctx.r[5] | 0x3d96u; ctx.r[31] = 0x0886b9f0u; sub_088a6f8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(136));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(132));
    ctx.r[5] = 0xb8230000u;
    { ctx.r[5] = ctx.r[5] | 0xfe47u; ctx.r[31] = 0x0886ba04u; sub_088a6f8c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(144));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(260)); if (_take) { goto L_0886ba28; } }
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(140));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(136));
    ctx.r[5] = 0x34dc0000u;
    { ctx.r[5] = ctx.r[5] | 0xd176u; ctx.r[31] = 0x0886ba24u; sub_088a6f8c(ctx); }
L_0886ba24:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(260));
L_0886ba28:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(236));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(284));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(280));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(276));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(272));
    { ctx.r[29] = ctx.r[29] + uint32_t(288); return; }
}

void sub_0886ba64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0886ba90; } }
    { /* nop */ ctx.r[31] = 0x0886ba84u; sub_0886b474(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
    { ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1); goto L_0886baa4; }
L_0886ba90:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886baac; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    ctx.r[2] = ctx.r[2] | 0x0002u;
L_0886baa4:;
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0886baac:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886bab8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(140));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0886bad8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(140), ctx.r[2]);
L_0886bad8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    { g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]); ctx.r[31] = 0x0886baecu; sub_0886a620(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(84));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(132), ctx.r[2]); if (_take) { goto L_0886bb3c; } }
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[7] = ctx.r[16] + uint32_t(88);
    ctx.r[8] = ctx.r[3] + uint32_t(32);
L_0886bb04:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886bb04; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_0886bb40; }
L_0886bb3c:;
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
L_0886bb40:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(132));
    ctx.r[2] = 0u + uint32_t(8);
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[16] + uint32_t(148), 0u); goto L_0886bb64; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0x7fb60000u;
    { ctx.r[5] = ctx.r[5] | 0xa6e3u; ctx.r[31] = 0x0886bb60u; sub_088c9844(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
L_0886bb64:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886bb80; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0886b474(ctx); return; }
L_0886bb80:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886bb8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_0886bbd4; } }
    ctx.r[4] = 0x08c30000u;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29316); if (_take) { goto L_0886bc10; } }
    { /* nop */ ctx.r[31] = 0x0886bbb4u; sub_08b5a65c(ctx); }
    ctx.r[4] = 0x08c30000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(29176); ctx.r[31] = 0x0886bbc0u; sub_08b5a9f8(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(29460);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0886ae24(ctx); return; }
L_0886bbd4:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0886bc10; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29460); if (_take) { goto L_0886bc10; } }
    { /* nop */ ctx.r[31] = 0x0886bbf0u; sub_08b5a6d0(ctx); }
    ctx.r[4] = 0x08c30000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(29176); ctx.r[31] = 0x0886bbfcu; sub_08b5a618(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(29316);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5a6e0(ctx); return; }
L_0886bc10:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886bc1c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886bb8c(ctx); return; }
}

void sub_0886bc28(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886bb8c(ctx); return; }
}

void sub_0886bc34(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27312);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0886bc64(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27312);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0886bc74(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27312);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0886bc94u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0886bca8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886bcd4u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-31808);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(10);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0886bd10(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0886bd18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886bd2cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886bd4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886bd60u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886bd80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xb2740000u;
    ctx.r[17] = ctx.r[17] | 0xecd4u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886bda0u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886bdacu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-31808);
    ctx.r[5] = 0u + uint32_t(40);
    ctx.r[7] = 0u + uint32_t(10);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886bdd4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0886bdf4; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29532); if (_take) { goto L_0886be10; } }
    { /* nop */ sub_0886bd18(ctx); return; }
L_0886bdf4:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0886be10; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29532); if (_take) { goto L_0886be10; } }
    { /* nop */ sub_08b5aa40(ctx); return; }
L_0886be10:;
    { /* nop */ return; }
}

void sub_0886be18(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886bdd4(ctx); return; }
}

void sub_0886be24(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886bdd4(ctx); return; }
}

void sub_0886be30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0886be64; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x0886be54u; sub_088cb598(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = (ctx.r[2] & ~0xcu) | ((0u & 0x3u) << 2);
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
L_0886be64:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886be74(PspCpuContext& ctx) {
    { /* nop */ sub_0886be30(ctx); return; }
}

void sub_0886be7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886be98u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(44), 0u); if (_take) { goto L_0886bf6c; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_0886bf2c; } }
L_0886bed4:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886bed4; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_0886bf88; }
L_0886bf2c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886bf2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_0886bf88; }
L_0886bf6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0886bf88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886bf9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886bfb8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27312);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(44), 0u); if (_take) { goto L_0886c08c; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_0886c04c; } }
L_0886bff4:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886bff4; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_0886c0a8; }
L_0886c04c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886c04c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_0886c0a8; }
L_0886c08c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0886c0a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886c0bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(88);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886c0e8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886c100u; sub_0886bf9c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886c120(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0886c204; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[20] = 0u + 0u; ctx.r[31] = 0x0886c160u; sub_088cc428(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    { ctx.r[17] = g_mem->read32(ctx.r[3] + uint32_t(176)); goto L_0886c1b0; }
L_0886c178:;
    { /* nop */ ctx.r[31] = 0x0886c180u; sub_088c9844(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] << (ctx.r[20] & 31u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ~(0u | ctx.r[3]); if (_take) { goto L_0886c1ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
L_0886c1ac:;
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(172));
L_0886c1b0:;
    ctx.r[5] = 0x0b6c0000u;
    ctx.r[5] = ctx.r[5] | 0x8f2bu;
    { bool _take = (ctx.r[17] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0886c178; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    ctx.r[2] = ctx.r[2] | 0x0004u;
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[19] == 0u); g_mem->write32(ctx.r[16] + uint32_t(44), 0u); if (_take) { goto L_0886c1f8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]); goto L_0886c204; }
L_0886c1f8:;
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
L_0886c204:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886c224(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_0886c238; } }
    { ctx.r[5] = 0u + 0u; sub_0886c120(ctx); return; }
L_0886c238:;
    { /* nop */ return; }
}

void sub_0886c240(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[30]);
    ctx.r[30] = ctx.r[21] + uint32_t(24);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[21]); ctx.r[31] = 0x0886c284u; sub_08b58178(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(24));
    ctx.r[2] = ctx.r[3] & 0x0008u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(0)); goto L_0886c368; }
    ctx.r[2] = ctx.r[3] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(0)); goto L_0886c368; }
    ctx.r[2] = ctx.r[3] & 0x0010u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(0)); goto L_0886c368; }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0886c2b4u; sub_0880bdec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[4] + uint32_t(128);
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[21] + uint32_t(76));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_0886c350; } }
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(84));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[21] + uint32_t(44), 0u); goto L_0886c364; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[21] + uint32_t(44), 0u); goto L_0886c364; }
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(44));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(80));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[21] + uint32_t(44), ctx.f[0]); if (_take) { goto L_0886c364; } }
L_0886c350:;
    { /* nop */ ctx.r[31] = 0x0886c358u; sub_088cb598(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(24));
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write32(ctx.r[21] + uint32_t(24), ctx.r[2]);
L_0886c364:;
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(0));
L_0886c368:;
    ctx.r[2] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] | 0x0010u; if (_take) { goto L_0886c65c; } }
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(64), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(12));
    { ctx.r[22] = g_mem->read32(ctx.r[2] + uint32_t(176)); goto L_0886c64c; }
L_0886c388:;
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x8f2bu; ctx.r[31] = 0x0886c394u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0886c648; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(28));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[20] = ctx.r[3] << (ctx.r[5] & 31u);
    ctx.r[2] = ctx.r[20] & ctx.r[2];
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64)); if (_take) { goto L_0886c640; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0886c3c8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[23] = ctx.r[2] + 0u; if (_take) { goto L_0886c630; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(12));
    ctx.r[18] = ctx.r[22] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(128));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(136));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.r[16] = 0x288d0000u;
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    ctx.f[20] = g_mem->readf32(ctx.r[21] + uint32_t(60));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[17] = 0u + uint32_t(101);
    ctx.r[19] = ctx.r[29] + uint32_t(32);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x0886c414u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[3] + uint32_t(8168));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(64));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    ctx.f[12] = ctx.f[12] * ctx.f[1];
    { ctx.f[12] = ctx.f[20] + ctx.f[12]; ctx.r[31] = 0x0886c464u; sub_0891b5f8(ctx); }
    { ctx.f[20] = g_mem->readf32(ctx.r[21] + uint32_t(52)); ctx.r[31] = 0x0886c46cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[6] = g_mem->readf32(ctx.r[21] + uint32_t(56));
    ctx.r[4] = ctx.r[21] + uint32_t(32);
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(72));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[21] + uint32_t(32));
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.f[2] = ctx.f[2] * ctx.f[21];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.f[20] = ctx.f[20] + ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.f[20] = ctx.f[20] + ctx.f[4];
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[20]); ctx.r[31] = 0x0886c4f0u; sub_08b565ac(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x0886c518u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]); ctx.r[31] = 0x0886c550u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x0886c588u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[5] = g_mem->readf32(ctx.r[21] + uint32_t(68));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[22] + uint32_t(128));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]);
    ctx.f[5] = ctx.f[0] * ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x0886c604u; sub_0886bc34(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(48);
    { ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x0886c610u; sub_0886bc34(ctx); }
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x0886c620u; sub_08b56730(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(28));
    ctx.r[2] = ctx.r[2] | ctx.r[20];
    { g_mem->write32(ctx.r[21] + uint32_t(28), ctx.r[2]); goto L_0886c63c; }
L_0886c630:;
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[2]);
L_0886c63c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
L_0886c640:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[2]);
L_0886c648:;
    ctx.r[22] = g_mem->read32(ctx.r[22] + uint32_t(172));
L_0886c64c:;
    { bool _take = (ctx.r[22] != 0u); ctx.r[5] = 0x0b6c0000u; if (_take) { goto L_0886c388; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116)); goto L_0886c660; }
L_0886c65c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116));
L_0886c660:;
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

void sub_0886c694(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = ctx.r[3] & 0x0004u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_0886c6a8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0886c6e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] | 0x000cu;
    { g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x0886c6d8u; sub_088cb598(ctx); }
    { ctx.r[2] = ctx.r[16] + uint32_t(4); goto L_0886c6ec; }
L_0886c6e0:;
    { /* nop */ ctx.r[31] = 0x0886c6e8u; sub_0886be30(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
L_0886c6ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886c6fc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_0886c704(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088c9a90(ctx); return; }
}

void sub_0886c70c(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(60);
    { ctx.r[5] = 0u + 0u; sub_08911cc0(ctx); return; }
}

void sub_0886c718(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(60);
    { ctx.r[5] = 0u + uint32_t(1); sub_08911cc0(ctx); return; }
}

void sub_0886c724(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(60);
    { ctx.r[5] = 0u + uint32_t(5); sub_08911cc0(ctx); return; }
}

void sub_0886c730(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8172));
    ctx.r[4] = ctx.r[4] + uint32_t(60);
    { ctx.r[5] = 0u + uint32_t(6); sub_08911cc0(ctx); return; }
}

void sub_0886c744(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    { ctx.r[2] = ctx.r[2] & 0x0008u; return; }
}

void sub_0886c750(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = 0u + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] & 0x0200u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0886c784; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28)); ctx.r[31] = 0x0886c784u; sub_0892c608(ctx); }
L_0886c784:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[12] = ctx.f[1]; if (_take) { goto L_0886c7b4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8176));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32)); goto L_0886c7c0; }
L_0886c7b4:;
    { /* nop */ ctx.r[31] = 0x0886c7bcu; sub_08841f78(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
L_0886c7c0:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_0886c7e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0886c7e8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cbbc0(ctx); return; }
L_0886c7e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886c7fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0886c824; } }
    { /* nop */ ctx.r[31] = 0x0886c820u; sub_08912ae4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_0886c824:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886c834(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    { g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[2]); sub_0886c7fc(ctx); return; }
}

void sub_0886c844(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27112);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0886c864u; sub_0886c7fc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886c86cu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0886c880(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27112);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0886c8a0u; sub_0886c7fc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_0886c8b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-27112);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0886c8d4u; sub_0886c7fc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_0886c8e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886c8fcu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27016);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886c91c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886c930u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27016);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886c950(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x3b1c0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886c96cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xee05u; ctx.r[31] = 0x0886c978u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xee05u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-31568);
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886c9a0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0886c9c0; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29604); if (_take) { goto L_0886c9dc; } }
    { /* nop */ sub_0886c8e8(ctx); return; }
L_0886c9c0:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0886c9dc; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29604); if (_take) { goto L_0886c9dc; } }
    { /* nop */ sub_08b5aa98(ctx); return; }
L_0886c9dc:;
    { /* nop */ return; }
}

void sub_0886c9e4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886c9a0(ctx); return; }
}

void sub_0886c9f0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886c9a0(ctx); return; }
}

void sub_0886c9fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(96));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = g_mem->read32(ctx.r[5] + uint32_t(92)); if (_take) { goto L_0886ca3c; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[20] = 0u + uint32_t(1); if (_take) { goto L_0886ca40; } }
L_0886ca3c:;
    ctx.r[20] = 0u + 0u;
L_0886ca40:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = g_mem->read32(ctx.r[5] + uint32_t(88)); if (_take) { goto L_0886cb20; } }
    { /* nop */ ctx.r[31] = 0x0886ca58u; sub_088c9b34(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0886ca60u; sub_08914540(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { bool _take = (ctx.r[18] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); if (_take) { goto L_0886ca84; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[5] = ctx.r[5] + uint32_t(16);
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); goto L_0886ca94; }
L_0886ca84:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[6] = ctx.r[5] + uint32_t(16);
    ctx.r[5] = ctx.r[17] + uint32_t(16);
    ctx.r[4] = ctx.r[4] + uint32_t(80);
L_0886ca94:;
    { /* nop */ ctx.r[31] = 0x0886ca9cu; sub_08919cc8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { bool _take = (ctx.r[19] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); if (_take) { goto L_0886cabc; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); goto L_0886cacc; }
L_0886cabc:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[6] = ctx.r[5] + uint32_t(4);
    ctx.r[5] = ctx.r[17] + uint32_t(4);
    ctx.r[4] = ctx.r[4] + uint32_t(80);
L_0886cacc:;
    { /* nop */ ctx.r[31] = 0x0886cad4u; sub_08919cc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_0886cb24; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(168));
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x0886cafcu; sub_08919904(ctx); }
    { bool _take = (ctx.r[20] == 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(36)); if (_take) { goto L_0886cb10; } }
    ctx.r[4] = ctx.r[5] + uint32_t(40);
    { ctx.r[5] = ctx.r[4] + 0u; goto L_0886cb18; }
L_0886cb10:;
    ctx.r[4] = ctx.r[5] + uint32_t(40);
    ctx.r[5] = ctx.r[17] + uint32_t(40);
L_0886cb18:;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0886cb20u; sub_0891a910(ctx); }
L_0886cb20:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_0886cb24:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0886cb40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0886d0f4; } }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x0886cb78u; sub_08912b14(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0886cb88u; sub_088c9b34(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0886cb90u; sub_08914540(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886cb9cu; sub_08912bc4(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c00000u; if (_take) { goto L_0886cbe8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8180));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8184));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(84), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(84));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8188));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    { g_mem->writef32(ctx.r[3] + uint32_t(80), ctx.f[0]); goto L_0886cc00; }
L_0886cbe8:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8184));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    g_mem->writef32(ctx.r[4] + uint32_t(80), ctx.f[1]);
L_0886cc00:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_0886cc5c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(44));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); goto L_0886cc60; }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); goto L_0886cc60; }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = ctx.r[17] + 0u; goto L_0886cc64; }
    ctx.r[2] = 0u + uint32_t(3);
L_0886cc5c:;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_0886cc60:;
    ctx.r[2] = ctx.r[17] + 0u;
L_0886cc64:;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(7);
L_0886cc6c:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write16(ctx.r[2] + uint32_t(40), uint16_t(0u));
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(2); if (_take) { goto L_0886cc6c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    g_mem->write32(ctx.r[17] + uint32_t(56), 0u);
    ctx.f[20] = u32_to_f32(0u);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.f[21] = ctx.f[20]; ctx.r[31] = 0x0886cc9cu; sub_088922a0(ctx); }
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8192));
    ctx.r[18] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[13] = 0u + uint32_t(10);
    ctx.r[12] = 0u + uint32_t(2);
    ctx.r[11] = 0u + uint32_t(4);
    ctx.r[10] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(16); goto L_0886ce50; }
L_0886cccc:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[2] != ctx.r[13]) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(3))); goto L_0886cce0; }
    { g_mem->write32(ctx.r[17] + uint32_t(56), ctx.r[4]); goto L_0886cd18; }
L_0886cce0:;
    if (ctx.r[3] == ctx.r[12]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36)); goto L_0886cd04; }
    if (ctx.r[3] == ctx.r[11]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36)); goto L_0886cd0c; }
    if (ctx.r[3] != ctx.r[10]) { ctx.r[8] = ctx.r[8] + uint32_t(1); goto L_0886ce4c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    { g_mem->write32(ctx.r[2] + uint32_t(92), ctx.r[4]); goto L_0886cd18; }
L_0886cd04:;
    { g_mem->write32(ctx.r[2] + uint32_t(96), ctx.r[4]); goto L_0886cd18; }
L_0886cd0c:;
    g_mem->write32(ctx.r[2] + uint32_t(96), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
L_0886cd18:;
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[5] != ctx.r[6]) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_0886cd38; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
L_0886cd38:;
    ctx.fcr31 = (ctx.f[21] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_0886cd64; } }
    if (ctx.r[5] != ctx.r[6]) { ctx.f[21] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_0886cd9c; }
    ctx.r[14] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[14]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[21] = ctx.f[0] * ctx.f[1]; goto L_0886cd6c; }
L_0886cd64:;
    if (ctx.r[5] != ctx.r[6]) { ctx.r[2] = ctx.r[2] & 0xffffu; goto L_0886cda0; }
L_0886cd6c:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[0] = ctx.f[0] * ctx.f[1]; goto L_0886cdbc; }
L_0886cd9c:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
L_0886cda0:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0886cdbc:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(2))); goto L_0886ce2c; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_0886ce08; } }
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[20] = ctx.f[0] * ctx.f[1]; goto L_0886ce28; }
L_0886ce08:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0886ce28:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(2)));
L_0886ce2c:;
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = (ctx.r[3] >> 2) & 0x3u;
    { bool _take = (ctx.r[2] == ctx.r[4]); ctx.r[2] = ctx.r[3] & 0x0003u; if (_take) { goto L_0886ce44; } }
    if (ctx.r[2] != ctx.r[4]) { ctx.r[8] = ctx.r[8] + uint32_t(1); goto L_0886ce4c; }
L_0886ce44:;
    ctx.r[18] = 0u + uint32_t(1);
    ctx.r[8] = ctx.r[8] + uint32_t(1);
L_0886ce4c:;
    ctx.r[7] = ctx.r[7] + uint32_t(4);
L_0886ce50:;
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[9])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(0)); goto L_0886cccc; }
    { ctx.r[16] = 0u + 0u; goto L_0886ce88; }
L_0886ce64:;
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_0886d0ac; }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(-20724);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36)); switch (_tgt) { case 0x0886ce88u: goto L_0886ce88; case 0x0886cec0u: goto L_0886cec0; case 0x0886cee4u: goto L_0886cee4; case 0x0886cf08u: goto L_0886cf08; case 0x0886cf2cu: goto L_0886cf2c; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0886ce88:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (ctx.r[4] != 0u); /* nop */ if (_take) { goto L_0886cea8; } }
    { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_0886d0ac; }
L_0886cea0:;
    { ctx.r[18] = 0u + uint32_t(1); goto L_0886d0a8; }
L_0886cea8:;
    { /* nop */ ctx.r[31] = 0x0886ceb0u; sub_088921f4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    { g_mem->write32(ctx.r[2] + uint32_t(88), ctx.r[4]); goto L_0886cf4c; }
L_0886cec0:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(100));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = 0u + uint32_t(1); if (_take) { goto L_0886d0a8; } }
    { /* nop */ ctx.r[31] = 0x0886ced4u; sub_088921f4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    { g_mem->write32(ctx.r[2] + uint32_t(100), ctx.r[4]); goto L_0886cf4c; }
L_0886cee4:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(104));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = 0u + uint32_t(2); if (_take) { goto L_0886d0a8; } }
    { /* nop */ ctx.r[31] = 0x0886cef8u; sub_088921f4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    { g_mem->write32(ctx.r[2] + uint32_t(104), ctx.r[4]); goto L_0886cf4c; }
L_0886cf08:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(108));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = 0u + uint32_t(3); if (_take) { goto L_0886d0a8; } }
    { /* nop */ ctx.r[31] = 0x0886cf1cu; sub_088921f4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    { g_mem->write32(ctx.r[2] + uint32_t(108), ctx.r[4]); goto L_0886cf4c; }
L_0886cf2c:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(112));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = 0u + uint32_t(4); if (_take) { goto L_0886d0a8; } }
    { /* nop */ ctx.r[31] = 0x0886cf40u; sub_088921f4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    g_mem->write32(ctx.r[2] + uint32_t(112), ctx.r[4]);
L_0886cf4c:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_0886d0a8; } }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[6] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_0886cf78; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8192));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_0886cf78:;
    ctx.fcr31 = (ctx.f[21] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_0886cfb0; } }
    ctx.r[2] = 0u + uint32_t(16);
    if (ctx.r[6] != ctx.r[2]) { ctx.f[21] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_0886cff4; }
    ctx.r[14] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[14]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8192));
    { ctx.f[21] = ctx.f[1] * ctx.f[0]; goto L_0886cfbc; }
L_0886cfb0:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[2] = ctx.r[5] & 0xffffu; if (_take) { goto L_0886cff8; } }
L_0886cfbc:;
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
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8192));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_0886d014; }
L_0886cff4:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
L_0886cff8:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0886d014:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(2))); goto L_0886d090; }
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_0886d06c; } }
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
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8192));
    { ctx.f[20] = ctx.f[1] * ctx.f[0]; goto L_0886d08c; }
L_0886d06c:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0886d08c:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(2)));
L_0886d090:;
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = (ctx.r[3] >> 2) & 0x3u;
    { bool _take = (ctx.r[2] == ctx.r[4]); ctx.r[2] = ctx.r[3] & 0x0003u; if (_take) { goto L_0886cea0; } }
    if (ctx.r[2] == ctx.r[4]) { ctx.r[18] = 0u + uint32_t(1); goto L_0886d0a8; }
L_0886d0a8:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_0886d0ac:;
    ctx.r[2] = (int32_t(ctx.r[16]) < 5) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (ctx.r[16] < uint32_t(5)) ? 1u : 0u; if (_take) { goto L_0886ce64; } }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[20];
    { ctx.r[4] = ctx.r[17] + uint32_t(60); ctx.r[31] = 0x0886d0c8u; sub_08911c30(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { bool _take = (ctx.r[18] == 0u); g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[2]); if (_take) { goto L_0886d0e0; } }
    { g_mem->write32(ctx.r[17] + uint32_t(88), 0u); goto L_0886d0ec; }
L_0886d0e0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8196));
    g_mem->writef32(ctx.r[17] + uint32_t(88), ctx.f[0]);
L_0886d0ec:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886d0f4u; sub_0886c9fc(ctx); }
L_0886d0f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0886d114(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886d130u; sub_08b580c4(ctx); }
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[17] + uint32_t(92), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[2] = ctx.r[2] + uint32_t(-27112);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(56), 0u); if (_take) { goto L_0886d198; } }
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
L_0886d198:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0886d1ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886d1d8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886d1f0u; sub_0886d114(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886d210(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[2]); sub_0886cb40(ctx); return; }
}

void sub_0886d220(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_0886d234; }
    { /* nop */ sub_0886d210(ctx); return; }
L_0886d234:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_0886d244; } }
    { /* nop */ sub_0886c834(ctx); return; }
L_0886d244:;
    { /* nop */ return; }
}

void sub_0886d24c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[2] = 0x08c20000u;
    ctx.f[0] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(21760));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[20] = ctx.f[12]; if (_take) { goto L_0886d288; } }
    ctx.r[2] = 0x08c30000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(25996));
L_0886d288:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88)); if (_take) { goto L_0886d4f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_0886d2c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] != 0u) { ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(72)); goto L_0886d2c8; }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12)); ctx.r[31] = 0x0886d2bcu; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_0886d4f4; } }
L_0886d2c4:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(72));
L_0886d2c8:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(64));
    ctx.r[4] = ctx.r[17] + uint32_t(60);
    { ctx.f[20] = ctx.f[1] + ctx.f[0]; ctx.r[31] = 0x0886d2d8u; sub_08911f7c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(72));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(64));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(92));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(16); if (_take) { goto L_0886d304; } }
    ctx.r[5] = ctx.r[17] + uint32_t(40);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0886d304u; sub_089112a4(ctx); }
L_0886d304:;
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(96));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_0886d338; } }
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[17] + uint32_t(42); if (_take) { goto L_0886d328; } }
    { ctx.r[7] = ctx.r[7] + uint32_t(56); goto L_0886d32c; }
L_0886d328:;
    ctx.r[7] = ctx.r[7] + uint32_t(40);
L_0886d32c:;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0886d334u; sub_089112a4(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(36));
L_0886d338:;
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(88));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(4); if (_take) { goto L_0886d350; } }
    ctx.r[5] = ctx.r[17] + uint32_t(44);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0886d350u; sub_089112a4(ctx); }
L_0886d350:;
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(100));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(72); if (_take) { goto L_0886d36c; } }
    ctx.r[5] = ctx.r[17] + uint32_t(46);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0886d36cu; sub_089112a4(ctx); }
L_0886d36c:;
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(104));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(76); if (_take) { goto L_0886d388; } }
    ctx.r[5] = ctx.r[17] + uint32_t(48);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0886d388u; sub_089112a4(ctx); }
L_0886d388:;
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(108));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(80); if (_take) { goto L_0886d3f8; } }
    ctx.r[5] = ctx.r[17] + uint32_t(50);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0886d3a4u; sub_089112a4(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08c00000u; if (_take) { goto L_0886d3e0; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8200));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(80));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(84));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8204));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    { g_mem->writef32(ctx.r[3] + uint32_t(80), ctx.f[0]); goto L_0886d3f8; }
L_0886d3e0:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8200));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(84));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(80), ctx.f[1]);
L_0886d3f8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(112));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[17] + uint32_t(52); if (_take) { goto L_0886d440; } }
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x0886d414u; sub_089112a4(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(92)); if (_take) { goto L_0886d438; } }
    ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2);
    { g_mem->write32(ctx.r[17] + uint32_t(92), ctx.r[3]); goto L_0886d440; }
L_0886d438:;
    ctx.r[2] = ctx.r[3] | 0x0004u;
    g_mem->write32(ctx.r[17] + uint32_t(92), ctx.r[2]);
L_0886d440:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886d448u; sub_08b58330(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0886d468; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(92));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0886d468; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25440));
    g_mem->write32(ctx.r[2] + uint32_t(52), 0u);
L_0886d468:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886d470u; sub_08b58330(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(92)); if (_take) { goto L_0886d484; } }
    ctx.r[2] = ctx.r[3] | 0x0008u;
    { g_mem->write32(ctx.r[17] + uint32_t(92), ctx.r[2]); goto L_0886d48c; }
L_0886d484:;
    ctx.r[3] = (ctx.r[3] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write32(ctx.r[17] + uint32_t(92), ctx.r[3]);
L_0886d48c:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    { bool _take = (ctx.r[4] == 0u); ctx.f[13] = ctx.f[20]; if (_take) { goto L_0886d4b8; } }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[14] = g_mem->readf32(ctx.r[17] + uint32_t(80));
    ctx.r[6] = 0x08870000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-14512);
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x0886d4b8u; sub_08911a24(ctx); }
L_0886d4b8:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886d4c0u; sub_0886c9fc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0886d4d0u; sub_08912c48(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0886d4dcu; sub_08b5659c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(92));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[17] + uint32_t(92), ctx.r[2]);
    { ctx.r[5] = ctx.r[4] + uint32_t(128); ctx.r[31] = 0x0886d4f4u; sub_08912c48(ctx); }
L_0886d4f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
L_0886d4f8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_0886d50c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886d538u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-31568);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0886d574(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886d590u; sub_08b580c4(ctx); }
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[17] + uint32_t(92), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[2] = ctx.r[2] + uint32_t(-27112);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(56), 0u); if (_take) { goto L_0886d5f8; } }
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
L_0886d5f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0886d60c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_0886d63c; } }
    { /* nop */ ctx.r[31] = 0x0886d634u; sub_0886d210(ctx); }
    { ctx.r[4] = ctx.r[17] + uint32_t(60); goto L_0886d648; }
L_0886d63c:;
    { /* nop */ ctx.r[31] = 0x0886d644u; sub_0886c834(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(60);
L_0886d648:;
    { ctx.r[5] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x0886d650u; sub_08912184(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(92));
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.r[3] = ctx.r[3] | 0x0002u;
    g_mem->write32(ctx.r[17] + uint32_t(92), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886d674(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[4] = ctx.r[4] + uint32_t(60);
    ctx.r[2] = ctx.r[2] & 0x0001u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    { ctx.r[5] = ctx.r[5] + uint32_t(4); ctx.r[31] = 0x0886d69cu; sub_08912128(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886d6b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0886d6d8; } }
    { /* nop */ ctx.r[31] = 0x0886d6d0u; sub_0886d210(ctx); }
    { ctx.f[12] = u32_to_f32(0u); goto L_0886d6e4; }
L_0886d6d8:;
    { /* nop */ ctx.r[31] = 0x0886d6e0u; sub_0886c834(ctx); }
    ctx.f[12] = u32_to_f32(0u);
L_0886d6e4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0886c724(ctx); return; }
}

void sub_0886d6f8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(16); return; }
}

void sub_0886d700(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886d71cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26896);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[10] = ctx.r[17] + uint32_t(24);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(32);
    ctx.r[4] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(56), 0u); if (_take) { goto L_0886d7bc; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[9] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[9]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(31), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[9] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[9]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[10] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[10] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[10] + uint32_t(20), ctx.r[8]);
    g_mem->write32(ctx.r[10] + uint32_t(24), ctx.r[9]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0886d7bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0886d7d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886d7ecu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26896);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[10] = ctx.r[17] + uint32_t(24);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(32);
    ctx.r[4] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(56), 0u); if (_take) { goto L_0886d88c; } }
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[5]);
    ctx.r[6] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(15), ctx.r[6]);
    ctx.r[7] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(19), ctx.r[7]);
    ctx.r[8] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(23), ctx.r[8]);
    ctx.r[9] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(27), ctx.r[9]);
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(31), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[5]);
    ctx.r[6] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(12), ctx.r[6]);
    ctx.r[7] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(16), ctx.r[7]);
    ctx.r[8] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(20), ctx.r[8]);
    ctx.r[9] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(24), ctx.r[9]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[10] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[10] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[10] + uint32_t(20), ctx.r[8]);
    g_mem->write32(ctx.r[10] + uint32_t(24), ctx.r[9]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0886d88c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0886d8a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886d8ccu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-31496);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(10);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0886d908(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0x3b1c0000u;
    ctx.r[5] = ctx.r[5] | 0xee05u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x0886d928u; sub_088c9844(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886d93c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c20000u;
    ctx.f[0] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(21760));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0886d96c; } }
    ctx.r[2] = 0x08c30000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(25996));
L_0886d96c:;
    { /* nop */ ctx.r[31] = 0x0886d974u; sub_08b58178(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886d9c0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_0886d9c4; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_0886d9c4; }
    { /* nop */ ctx.r[31] = 0x0886d9a0u; sub_0886c744(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_0886d9bc; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x0886d9b4u; sub_088cbbc0(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
L_0886d9bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0886d9c0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0886d9c4:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886d9cc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_0886d9e0; }
    { /* nop */ sub_08b5aae8(ctx); return; }
L_0886d9e0:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_0886d9f0; } }
    { /* nop */ sub_08b5ab78(ctx); return; }
L_0886d9f0:;
    { /* nop */ return; }
}

void sub_0886d9f8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0886da0c; } }
    { /* nop */ sub_08b5aae8(ctx); return; }
L_0886da0c:;
    { /* nop */ sub_08b5ab78(ctx); return; }
}

void sub_0886da14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886da28u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26800);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886da48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886da5cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26800);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886da7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xd9250000u;
    ctx.r[17] = ctx.r[17] | 0x0a51u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886da9cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886daa8u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-31496);
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[7] = 0u + uint32_t(10);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886dad0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886dafcu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886db14u; sub_0886d7d0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886db34(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0886db54; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29676); if (_take) { goto L_0886db70; } }
    { /* nop */ sub_0886da14(ctx); return; }
L_0886db54:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0886db70; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29676); if (_take) { goto L_0886db70; } }
    { /* nop */ sub_08b5ab94(ctx); return; }
L_0886db70:;
    { /* nop */ return; }
}

void sub_0886db78(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886db34(ctx); return; }
}

void sub_0886db84(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886db34(ctx); return; }
}

void sub_0886db90(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[3]); return; }
}

void sub_0886dba0(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_0886dbb0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_0886dbb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886dbd4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26688);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(44); if (_take) { goto L_0886dc98; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_0886dc58; } }
L_0886dc00:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886dc00; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_0886dcb4; }
L_0886dc58:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886dc58; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_0886dcb4; }
L_0886dc98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0886dcb4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886dcc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886dce4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26688);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(44); if (_take) { goto L_0886dda8; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_0886dd68; } }
L_0886dd10:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886dd10; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_0886ddc4; }
L_0886dd68:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886dd68; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_0886ddc4; }
L_0886dda8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0886ddc4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26688);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0886dde8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26688);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0886ddf8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-26688);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0886de18u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0886de2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886de58u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(44);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-31256);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(10);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0886de94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8208));
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(0u));
    { g_mem->write16(ctx.r[4] + uint32_t(34), uint16_t(0u)); return; }
}

void sub_0886deb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0886ded0u; sub_0891c50c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8212));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886def0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[2] = ctx.r[3] ^ ctx.r[5];
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_0886df1c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { g_mem->write32(ctx.r[6] + uint32_t(40), ctx.r[5]); ctx.r[31] = 0x0886df18u; sub_088c9e1c(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_0886df1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886df28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[4] = 0u + 0u; if (_take) { goto L_0886df50; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { g_mem->write32(ctx.r[3] + uint32_t(40), 0u); ctx.r[31] = 0x0886df4cu; sub_088cb644(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
L_0886df50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { bool _take = (ctx.r[5] != 0u); ctx.r[2] = 0u + uint32_t(20); if (_take) { goto L_0886df6c; } }
    ctx.r[2] = 0u + uint32_t(40);
L_0886df6c:;
    g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(ctx.r[2]));
    { ctx.r[2] = 0u + uint32_t(1); return; }
    if (ctx.r[5] == 0u) { ctx.r[2] = 0u + uint32_t(1); goto L_0886df90; }
    ctx.r[2] = 0u + uint32_t(30);
    g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(ctx.r[2]));
    { g_mem->write16(ctx.r[4] + uint32_t(34), uint16_t(0u)); goto L_0886df9c; }
L_0886df90:;
    g_mem->write16(ctx.r[4] + uint32_t(34), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(30);
    g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(ctx.r[2]));
L_0886df9c:;
    { ctx.r[2] = 0u + uint32_t(1); return; }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(32)))));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0886dfdc; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[2] = 0x25e20000u;
    ctx.r[2] = ctx.r[2] | 0xc5acu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0886dfd8; } }
    ctx.r[2] = 0u + uint32_t(10);
    { g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(ctx.r[2])); goto L_0886dfdc; }
L_0886dfd8:;
    ctx.r[5] = 0u + 0u;
L_0886dfdc:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_0886dfe4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(29816));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0886e03c; } }
    { /* nop */ ctx.r[31] = 0x0886e008u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(29816), ctx.r[2]); ctx.r[31] = 0x0886e014u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(29816));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08870000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-24836);
    ctx.r[6] = ctx.r[6] + uint32_t(-24820);
    ctx.r[8] = ctx.r[8] + uint32_t(-8056);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0886e03cu; sub_0892c680(ctx); }
L_0886e03c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(29816));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886e050(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(29816));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0886e078; } }
    { /* nop */ ctx.r[31] = 0x0886e074u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(29816), 0u);
L_0886e078:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886e088(PspCpuContext& ctx) {
    ctx.r[4] = 0xcc2b0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xcc92u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0886e0a4u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0x08bf0000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(-24796); if (_take) { goto L_0886e0dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0886e0e4; } }
    { /* nop */ ctx.r[31] = 0x0886e0c4u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
L_0886e0dc:;
    { /* nop */ ctx.r[31] = 0x0886e0e4u; sub_08929e1c(ctx); }
L_0886e0e4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0886e0f8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_0886e108(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886e11cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26592);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886e13c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886e150u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26592);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886e170(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xcc2b0000u;
    ctx.r[17] = ctx.r[17] | 0xcc92u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886e190u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886e19cu; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-31256);
    ctx.r[5] = 0u + uint32_t(40);
    ctx.r[7] = 0u + uint32_t(10);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886e1c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(84);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886e1f0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886e208u; sub_0886dcc8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886e228(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0886e248; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29748); if (_take) { goto L_0886e264; } }
    { /* nop */ sub_0886e108(ctx); return; }
L_0886e248:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0886e264; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29748); if (_take) { goto L_0886e264; } }
    { /* nop */ sub_08b5ac60(ctx); return; }
L_0886e264:;
    { /* nop */ return; }
}

void sub_0886e26c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886e228(ctx); return; }
}

void sub_0886e278(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886e228(ctx); return; }
}

void sub_0886e284(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[4] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_0886e784; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28)); if (_take) { goto L_0886e788; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886e79c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436)); ctx.r[31] = 0x0886e2c4u; sub_088fcb6c(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]); goto L_0886e798; }
L_0886e2d0:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->write32(ctx.r[16] + uint32_t(28), 0u); if (_take) { goto L_0886e2e4; } }
    g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_0886e2e4:;
    ctx.f[12] = ctx.f[20];
L_0886e2e8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886e2f0u; sub_08b58178(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(30); if (_take) { goto L_0886e798; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(32)))));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[3]) < 31) ? 1u : 0u; if (_take) { goto L_0886e5c0; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(41); if (_take) { goto L_0886e360; } }
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[3]) < 11) ? 1u : 0u; if (_take) { goto L_0886e414; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(20); if (_take) { goto L_0886e340; } }
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52)); goto L_0886e3ac; }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886e79c; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36)); goto L_0886e3f4; }
L_0886e340:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(21); if (_take) { goto L_0886e4c8; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(11); if (_take) { goto L_0886e520; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886e79c; } }
    { /* nop */ goto L_0886e450; }
L_0886e360:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[3]) < 42) ? 1u : 0u; if (_take) { goto L_0886e6e4; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(51); if (_take) { goto L_0886e38c; } }
    ctx.r[2] = 0u + uint32_t(31);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(40); if (_take) { goto L_0886e5f4; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886e79c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76)); goto L_0886e6b4; }
L_0886e38c:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(100); if (_take) { goto L_0886e738; } }
    { bool _take = (ctx.r[3] == ctx.r[5]); ctx.r[2] = 0u + uint32_t(50); if (_take) { goto L_0886e75c; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886e79c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80)); goto L_0886e708; }
L_0886e3ac:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886e79c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[5] = 0xbcf00000u;
    { ctx.r[5] = ctx.r[5] | 0x6440u; ctx.r[31] = 0x0886e3c4u; sub_088cd404(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(8216));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[7] = 0x08870000u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(-8520);
    ctx.r[8] = ctx.r[16] + 0u;
    ctx.r[9] = 0u + uint32_t(1);
    { ctx.r[10] = 0u + 0u; goto L_0886e510; }
L_0886e3f4:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]); if (_take) { goto L_0886e798; } }
    { g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(0u)); goto L_0886e798; }
L_0886e414:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    if (ctx.r[2] == 0u) { g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(0u)); goto L_0886e798; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436)); ctx.r[31] = 0x0886e428u; sub_088fd46c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[5] = 0xbcf00000u;
    { ctx.r[5] = ctx.r[5] | 0x6440u; ctx.r[31] = 0x0886e438u; sub_088cd404(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(8216));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(60)); goto L_0886e4f8; }
L_0886e450:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436)); ctx.r[31] = 0x0886e458u; sub_088fdc30(ctx); }
    ctx.r[2] = ctx.r[2] & 0x2000u;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36)); goto L_0886e498; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0x94b10000u;
    ctx.r[5] = ctx.r[5] | 0xcc4bu;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0886e478u; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36)); goto L_0886e498; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x0886e494u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36));
L_0886e498:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]); if (_take) { goto L_0886e798; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_0886e5b8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_0886e5b0; }
L_0886e4c8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(68));
    if (ctx.r[2] == 0u) { g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(0u)); goto L_0886e798; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[5] = 0xbcf00000u;
    { ctx.r[5] = ctx.r[5] | 0x6440u; ctx.r[31] = 0x0886e4e4u; sub_088cd404(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(8216));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(68));
L_0886e4f8:;
    ctx.r[7] = 0x08870000u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(-8520);
    ctx.r[8] = ctx.r[16] + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + uint32_t(1);
L_0886e510:;
    { /* nop */ ctx.r[31] = 0x0886e518u; sub_088fd528(ctx); }
    { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(32))); goto L_0886e778; }
L_0886e520:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436)); ctx.r[31] = 0x0886e528u; sub_088fdc30(ctx); }
    ctx.r[2] = ctx.r[2] & 0x2000u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_0886e54c; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0x320e0000u;
    ctx.r[5] = ctx.r[5] | 0xd901u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0886e548u; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_0886e54c:;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36)); goto L_0886e584; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(436)); ctx.r[31] = 0x0886e560u; sub_088fdc30(ctx); }
    ctx.r[2] = ctx.r[2] & 0x4000u;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36)); goto L_0886e584; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0886e580u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36));
L_0886e584:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]); if (_take) { goto L_0886e798; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0886e5b8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(44));
L_0886e5b0:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0886e5b8u; g_hle->dispatchCall(ctx, _tgt); }
L_0886e5b8:;
    { g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(0u)); goto L_0886e798; }
L_0886e5c0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(100); goto L_0886e77c; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[5] = 0xbcf00000u;
    { ctx.r[5] = ctx.r[5] | 0x6440u; ctx.r[31] = 0x0886e5dcu; sub_088cd404(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(8216));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(72)); goto L_0886e4f8; }
L_0886e5f4:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436)); ctx.r[31] = 0x0886e5fcu; sub_088fdc30(ctx); }
    ctx.r[2] = ctx.r[2] & 0x2000u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_0886e620; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0xa4990000u;
    ctx.r[5] = ctx.r[5] | 0xcb2bu;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0886e61cu; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_0886e620:;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36)); goto L_0886e66c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(436)); ctx.r[31] = 0x0886e634u; sub_088fdc30(ctx); }
    ctx.r[2] = ctx.r[2] & 0x4000u;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36)); goto L_0886e66c; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x0886e654u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0x25930000u;
    ctx.r[5] = ctx.r[5] | 0x7a75u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0886e668u; sub_088cbbc0(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36));
L_0886e66c:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]); if (_take) { goto L_0886e798; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(34))))); goto L_0886e6a4; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x0886e6a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(34)))));
L_0886e6a4:;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(100); goto L_0886e77c; }
    { ctx.r[2] = 0u + uint32_t(50); goto L_0886e77c; }
L_0886e6b4:;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(20); goto L_0886e77c; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[5] = 0xbcf00000u;
    { ctx.r[5] = ctx.r[5] | 0x6440u; ctx.r[31] = 0x0886e6ccu; sub_088cd404(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(8216));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(76)); goto L_0886e4f8; }
L_0886e6e4:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]); if (_take) { goto L_0886e798; } }
    { ctx.r[2] = 0u + uint32_t(20); goto L_0886e77c; }
L_0886e708:;
    if (ctx.r[2] == 0u) { g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(ctx.r[5])); goto L_0886e798; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[5] = 0xbcf00000u;
    { ctx.r[5] = ctx.r[5] | 0x6440u; ctx.r[31] = 0x0886e720u; sub_088cd404(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(8216));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(80)); goto L_0886e4f8; }
L_0886e738:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]); if (_take) { goto L_0886e798; } }
    { ctx.r[2] = 0u + uint32_t(100); goto L_0886e77c; }
L_0886e75c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(32))); goto L_0886e778; }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(6); ctx.r[31] = 0x0886e774u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(32)));
L_0886e778:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_0886e77c:;
    { g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(ctx.r[2])); goto L_0886e798; }
L_0886e784:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
L_0886e788:;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(32))))); goto L_0886e2d0; }
    { ctx.f[12] = ctx.f[20]; goto L_0886e2e8; }
L_0886e798:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0886e79c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886e7ac(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0886e7c8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886e7dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886e7f8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26488);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_0886e8dc; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(128); if (_take) { goto L_0886e884; } }
L_0886e824:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886e824; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_0886e8c4; }
L_0886e884:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886e884; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_0886e8c4:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0886e8dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(140);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0886e8f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886e914u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26488);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_0886e9f8; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(128); if (_take) { goto L_0886e9a0; } }
L_0886e940:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886e940; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); goto L_0886e9e0; }
L_0886e9a0:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886e9a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_0886e9e0:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0886e9f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(140);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0886ea14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886ea40u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-31016);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(35);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0886ea7c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(168), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(164), 0u); return; }
}

void sub_0886ea88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0886eac8; } }
    { /* nop */ ctx.r[31] = 0x0886eaacu; sub_0883fb18(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886eaec; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0880baac(ctx); return; }
L_0886eac8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_0886eae8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0883fd7c(ctx); return; }
L_0886eae8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0886eaec:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886eaf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0886eb10u; sub_0880baac(ctx); }
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0886eb28; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0886eb28u; sub_088cbbc0(ctx); }
L_0886eb28:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(168), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886eb40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0886eb68; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x0886eb68u; sub_088cbbc0(ctx); }
L_0886eb68:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0880baac(ctx); return; }
}

void sub_0886eb7c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0886eba0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68));
    if (ctx.r[2] == 0u) { ctx.r[3] = 0u + 0u; goto L_0886eba0; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    if (ctx.r[2] == 0u) { ctx.r[3] = 0u + 0u; goto L_0886eba0; }
L_0886eba0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0886eba8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + ctx.r[5]; if (_take) { goto L_0886ebcc; } }
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[8]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
L_0886ebcc:;
    { /* nop */ return; }
}

void sub_0886ebd4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0886ebe8; } }
    { /* nop */ sub_0883fb18(ctx); return; }
L_0886ebe8:;
    { /* nop */ return; }
}

void sub_0886ebf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886ec04u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26392);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886ec24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886ec38u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26392);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886ec58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x0afe0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886ec74u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xd0adu; ctx.r[31] = 0x0886ec80u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xd0adu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-31016);
    ctx.r[5] = 0u + uint32_t(140);
    ctx.r[7] = 0u + uint32_t(35);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886eca8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(172);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886ecd4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886ececu; sub_0886e8f8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886ed0c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0886ed2c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29824); if (_take) { goto L_0886ed48; } }
    { /* nop */ sub_0886ebf0(ctx); return; }
L_0886ed2c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0886ed48; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29824); if (_take) { goto L_0886ed48; } }
    { /* nop */ sub_08b5acb0(ctx); return; }
L_0886ed48:;
    { /* nop */ return; }
}

void sub_0886ed50(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886ed0c(ctx); return; }
}

void sub_0886ed5c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886ed0c(ctx); return; }
}

void sub_0886ed68(PspCpuContext& ctx) {
L_0886ed68:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]); goto L_0886edec; }
L_0886ed9c:;
    { /* nop */ ctx.r[31] = 0x0886eda4u; sub_088c9844(ctx); }
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[17] + 0u; if (_take) { goto L_0886edc4; } }
    { /* nop */ ctx.r[31] = 0x0886edc4u; sub_0886eba8(ctx); }
L_0886edc4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(176));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[17] + 0u; if (_take) { goto L_0886ede8; } }
    { /* nop */ ctx.r[31] = 0x0886ede8u; goto L_0886ed68; }
L_0886ede8:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_0886edec:;
    ctx.r[5] = 0x3b1c0000u;
    ctx.r[5] = ctx.r[5] | 0xee05u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0886ed9c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x0886ede8u: goto L_0886ede8; default: return; } }
}

void sub_0886ee1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0x3b1c0000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[5] = ctx.r[5] | 0xee05u;
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x0886ee54u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[2] + 0u; if (_take) { goto L_0886ee70; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x0886ee70u; sub_0886eba8(ctx); }
L_0886ee70:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_0886eee4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(176));
    { bool _take = (ctx.r[5] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0886eee4; } }
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[8] = ctx.r[29] + 0u; ctx.r[31] = 0x0886ee9cu; sub_0886ed68(ctx); }
    { ctx.r[17] = 0u + 0u; goto L_0886eee4; }
L_0886eea4:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x0886eeacu; sub_088cad70(ctx); }
    ctx.r[5] = 0x3b1c0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0xee05u; if (_take) { goto L_0886eee4; } }
    { /* nop */ ctx.r[31] = 0x0886eec4u; sub_088c9844(ctx); }
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[29] + 0u; if (_take) { goto L_0886eee4; } }
    { /* nop */ ctx.r[31] = 0x0886eee4u; sub_0886eba8(ctx); }
L_0886eee4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0886eea4; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0886ef20(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0886ef34; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(168), ctx.r[2]);
L_0886ef34:;
    { ctx.r[2] = ctx.r[5] + uint32_t(4); return; }
}

void sub_0886ef3c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_0886ef4c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_0886ef54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886ef70u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26280);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0886efc8; } }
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
L_0886efc8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0886efdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886eff8u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26280);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0886f050; } }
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
L_0886f050:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0886f064(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886f090u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-30176);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0886f0cc(PspCpuContext& ctx) {
    ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    { ctx.r[4] = ctx.r[5] + 0u; sub_0881eb14(ctx); return; }
}

void sub_0886f0dc(PspCpuContext& ctx) {
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.f[13] = ctx.f[12]; sub_0881eb14(ctx); return; }
}

void sub_0886f0ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886f100u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26176);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886f120(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886f134u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26176);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886f154(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xd33d0000u;
    ctx.r[17] = ctx.r[17] | 0x7364u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886f174u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886f180u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-30176);
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886f1a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886f1d4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886f1ecu; sub_0886efdc(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886f20c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0886f22c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29896); if (_take) { goto L_0886f248; } }
    { /* nop */ sub_0886f0ec(ctx); return; }
L_0886f22c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0886f248; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29896); if (_take) { goto L_0886f248; } }
    { /* nop */ sub_08b5ad4c(ctx); return; }
L_0886f248:;
    { /* nop */ return; }
}

void sub_0886f250(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886f20c(ctx); return; }
}

void sub_0886f25c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886f20c(ctx); return; }
}

void sub_0886f268(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886f284u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26056);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_0886f348; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_0886f308; } }
L_0886f2b0:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886f2b0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_0886f364; }
L_0886f308:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886f308; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_0886f364; }
L_0886f348:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0886f364:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886f378(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886f394u; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26056);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(24); if (_take) { goto L_0886f458; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(32); if (_take) { goto L_0886f418; } }
L_0886f3c0:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886f3c0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]); goto L_0886f474; }
L_0886f418:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0886f418; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_0886f474; }
L_0886f458:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0886f474:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886f488(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886f4b4u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-30104);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0886f4f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0886f50cu; sub_0881eb58(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(708)))));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886f524; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08840e1c(ctx); return; }
L_0886f524:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886f530(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886f544u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25952);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886f564(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886f578u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25952);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886f598(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x71a60000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886f5b4u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xd809u; ctx.r[31] = 0x0886f5c0u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xd809u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-30104);
    ctx.r[5] = 0u + uint32_t(40);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886f5e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886f614u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886f62cu; sub_0886f378(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886f64c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0886f66c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29968); if (_take) { goto L_0886f688; } }
    { /* nop */ sub_0886f530(ctx); return; }
L_0886f66c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0886f688; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(29968); if (_take) { goto L_0886f688; } }
    { /* nop */ sub_08b5ade8(ctx); return; }
L_0886f688:;
    { /* nop */ return; }
}

void sub_0886f690(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886f64c(ctx); return; }
}

void sub_0886f69c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886f64c(ctx); return; }
}

void sub_0886f6a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886f6ccu; sub_0881eb58(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(708)))));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0886f700; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0886f6f4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08840e1c(ctx); return; }
L_0886f6f4:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08840d80(ctx); return; }
L_0886f700:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886f710(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886f72cu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25832);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[7] = ctx.r[17] + uint32_t(36);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8220));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->writef32(ctx.r[17] + uint32_t(24), ctx.f[0]);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write8(ctx.r[17] + uint32_t(32), uint8_t(0u)); if (_take) { goto L_0886f798; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0886f798:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0886f7ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886f7c8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25832);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[7] = ctx.r[17] + uint32_t(36);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8224));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->writef32(ctx.r[17] + uint32_t(24), ctx.f[0]);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write8(ctx.r[17] + uint32_t(32), uint8_t(0u)); if (_take) { goto L_0886f834; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(3), ctx.r[2]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(7), ctx.r[4]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[16] + uint32_t(11), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[16] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0886f834:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25832);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0886f858(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25832);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0886f868(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-25832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0886f888u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0886f89c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886f8c8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(36);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-30008);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0886f904(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0886f90c(PspCpuContext& ctx) {
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(ctx.r[6]));
    { g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[5]); return; }
}

void sub_0886f918(PspCpuContext& ctx) {
L_0886f918:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_0886f944:;
    ctx.r[5] = 0x96160000u;
    ctx.r[5] = ctx.r[5] | 0x99b1u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886f954u; sub_088c9844(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_0886f974; } }
    { /* nop */ ctx.r[31] = 0x0886f970u; sub_0886ada4(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(128), ctx.f[20]);
L_0886f974:;
    ctx.r[5] = 0xe94c0000u;
    ctx.r[5] = ctx.r[5] | 0xa4ccu;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0886f984u; sub_088c9844(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_0886f99c; } }
    if (ctx.r[18] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(68), ctx.r[19]); goto L_0886f99c; }
L_0886f99c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(176));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0886f9b0; } }
    { /* nop */ ctx.r[31] = 0x0886f9b0u; goto L_0886f918; }
L_0886f9b0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(172));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0886f944; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x0886f9b0u: goto L_0886f9b0; default: return; } }
}

void sub_0886f9dc(PspCpuContext& ctx) {
    { /* nop */ sub_08b58178(ctx); return; }
}

void sub_0886f9e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886f9f8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25736);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886fa18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886fa2cu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25736);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886fa4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x721a0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886fa68u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xeda8u; ctx.r[31] = 0x0886fa74u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xeda8u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-30008);
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886fa9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886fac8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886fae0u; sub_0886f7ac(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886fb00(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0886fb20; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30040); if (_take) { goto L_0886fb3c; } }
    { /* nop */ sub_0886f9e4(ctx); return; }
L_0886fb20:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0886fb3c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30040); if (_take) { goto L_0886fb3c; } }
    { /* nop */ sub_08b5ae7c(ctx); return; }
L_0886fb3c:;
    { /* nop */ return; }
}

void sub_0886fb44(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0886fb00(ctx); return; }
}

void sub_0886fb50(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0886fb00(ctx); return; }
}

void sub_0886fb5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(40)); ctx.r[31] = 0x0886fb84u; sub_0888c8f4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_0886fc08; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x0886fba8u; sub_088cc54c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0886fbc8; } }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(24));
    { ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(32))))); ctx.r[31] = 0x0886fbc8u; sub_0886f918(ctx); }
L_0886fbc8:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0886fbd8u; sub_088cbbc0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0886fbe0u; sub_088cb644(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_0886fc08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0886fc20(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_0886fc34; } }
    { /* nop */ sub_0886fb5c(ctx); return; }
L_0886fc34:;
    { /* nop */ return; }
}

void sub_0886fc3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886fc58u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25624);
    ctx.r[7] = ctx.r[17] + uint32_t(32);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(28), 0u); if (_take) { goto L_0886fcd0; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(32), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0886fcd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_0886fce4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0886fd00u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25624);
    ctx.r[7] = ctx.r[17] + uint32_t(32);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(28), 0u); if (_take) { goto L_0886fd78; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(32), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0886fd78:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25624);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0886fd9c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25624);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_0886fdac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-25624);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0886fdccu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0886fde0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886fe0cu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-29936);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0886fe48(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0886fe50(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_0886fe88; } }
    if (ctx.r[2] != 0u) { ctx.r[2] = 0u + uint32_t(1); goto L_0886fe88; }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(44));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0u + uint32_t(1); goto L_0886fe88; }
L_0886fe88:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0886fea4; } }
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(48));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[7] + uint32_t(28), 0u); sub_088cbbc0(ctx); return; }
L_0886fea4:;
    { /* nop */ return; }
}

void sub_0886feac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0886fec8u; sub_08b58178(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0886fee8(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); return; }
}

void sub_0886fef0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886ff04u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25528);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886ff24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886ff38u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25528);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_0886ff58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x25d10000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0886ff74u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xb4bbu; ctx.r[31] = 0x0886ff80u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xb4bbu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-29936);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_0886ffa8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0886ffd4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0886ffecu; sub_0886fce4(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887000c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0887002c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30112); if (_take) { goto L_08870048; } }
    { /* nop */ sub_0886fef0(ctx); return; }
L_0887002c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08870048; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30112); if (_take) { goto L_08870048; } }
    { /* nop */ sub_08b5aecc(ctx); return; }
L_08870048:;
    { /* nop */ return; }
}

void sub_08870050(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0887000c(ctx); return; }
}

void sub_0887005c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0887000c(ctx); return; }
}

void sub_08870068(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]); return; }
}

void sub_08870078(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08870088(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_08870090(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088700acu; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25424);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0887011c; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0887011c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08870130(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0887014cu; sub_08b5a218(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25424);
    ctx.r[7] = ctx.r[17] + uint32_t(24);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_088701bc; } }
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
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[6]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088701bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088701d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088701fcu; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-29816);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_08870238(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = 0u + 0u;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_0887028c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8240));
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(8244));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8228));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8232));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8236));
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x0887028cu; sub_0889a4b8(ctx); }
L_0887028c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08870298(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088702acu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25320);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088702cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088702e0u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25320);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08870300(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x26150000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887031cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xaf68u; ctx.r[31] = 0x08870328u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xaf68u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-29816);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08870350(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887037cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08870394u; sub_08870130(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088703b4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088703d4; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30184); if (_take) { goto L_088703f0; } }
    { /* nop */ sub_08870298(ctx); return; }
L_088703d4:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_088703f0; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30184); if (_take) { goto L_088703f0; } }
    { /* nop */ sub_08b5af24(ctx); return; }
L_088703f0:;
    { /* nop */ return; }
}

void sub_088703f8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088703b4(ctx); return; }
}

void sub_08870404(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088703b4(ctx); return; }
}

void sub_08870410(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(708)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088704cc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_088704c0; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8248));
    ctx.r[2] = (ctx.r[3] >> 16) & 0xffu;
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.r[3] = (ctx.r[3] >> 8) & 0xffu;
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[2] = ctx.f[2] / ctx.f[3];
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    ctx.f[1] = ctx.f[1] / ctx.f[3];
    ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]); ctx.r[31] = 0x08870494u; sub_0889a4b8(ctx); }
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.fcr31 = (ctx.f[12] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088704b0; } }
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8252));
L_088704b0:;
    { /* nop */ ctx.r[31] = 0x088704b8u; sub_0889a5b4(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_088704d0; }
L_088704c0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088704ccu; g_hle->dispatchCall(ctx, _tgt); }
L_088704cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_088704d0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088704dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088704f8u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(204), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(108), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(112), 0u); if (_take) { goto L_088705c4; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(80); if (_take) { goto L_0887057c; } }
L_08870534:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08870534; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088705ac; }
L_0887057c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0887057c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088705ac:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088705c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(84);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088705e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088705fcu; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(204), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(108), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(112), 0u); if (_take) { goto L_088706c8; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(80); if (_take) { goto L_08870680; } }
L_08870638:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08870638; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088706b0; }
L_08870680:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08870680; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_088706b0:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088706c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(84);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088706e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25216);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(204));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0887070c; } }
    g_mem->write32(ctx.r[4] + uint32_t(204), 0u);
L_0887070c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(108));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08870720; } }
    { /* nop */ ctx.r[31] = 0x08870720u; sub_08920f94(ctx); }
L_08870720:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(128));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08870734; } }
    { /* nop */ ctx.r[31] = 0x08870734u; sub_08921044(ctx); }
L_08870734:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08870748; } }
    { /* nop */ ctx.r[31] = 0x08870748u; sub_08920f94(ctx); }
L_08870748:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08870750u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08870764(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08870790u; g_hle->dispatchCall(ctx, _tgt); }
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
    ctx.r[7] = ctx.r[7] + uint32_t(-29696);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(21);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088707cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(116));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[25] = ctx.f[2] - ctx.f[0];
    ctx.f[24] = ctx.f[5] - ctx.f[4];
    { ctx.f[23] = ctx.f[3] - ctx.f[1]; goto L_08870a98; }
L_08870840:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0x08c00000u; if (_take) { goto L_088708a0; } }
    { ctx.r[16] = 0xd1b10000u; ctx.r[31] = 0x08870850u; sub_08b490cc(ctx); }
    ctx.r[16] = ctx.r[16] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[17] = 0u + uint32_t(10001);
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(8256));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8260));
    ctx.r[2] = ctx.lo;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[21] = ctx.f[23] * ctx.f[0];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    { ctx.f[22] = ctx.f[0] * ctx.f[25]; goto L_08870920; }
L_088708a0:;
    { ctx.r[16] = 0xd1b10000u; ctx.r[31] = 0x088708a8u; sub_08b490cc(ctx); }
    ctx.r[16] = ctx.r[16] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[17] = 0u + uint32_t(10001);
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(8256));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    { ctx.f[22] = ctx.f[0] * ctx.f[25]; ctx.r[31] = 0x088708ecu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.lo = ctx.r[2];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[21] = ctx.f[0] * ctx.f[23];
L_08870920:;
    { ctx.r[19] = ctx.r[22] << 5; ctx.r[31] = 0x08870928u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[18] = 0u + uint32_t(101);
    ctx.r[22] = ctx.r[22] + uint32_t(1);
    ctx.r[16] = ctx.hi;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 13);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(108));
    ctx.r[16] = 0x288d0000u;
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.r[2] = ctx.lo;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(116));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[2] = ctx.f[2] + ctx.f[21];
    ctx.f[1] = ctx.f[1] + ctx.f[22];
    ctx.f[3] = ctx.f[0] * ctx.f[24];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    { ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(108)); ctx.r[31] = 0x088709a4u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(8264));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(84));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[17] = ctx.r[17] + ctx.r[19];
    ctx.r[20] = ctx.r[17] + uint32_t(16);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x088709f4u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(88));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { g_mem->writef32(ctx.r[20] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08870a34u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(84));
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[20] + uint32_t(8), ctx.f[0]);
    { ctx.r[16] = g_mem->read32(ctx.r[21] + uint32_t(108)); ctx.r[31] = 0x08870a78u; sub_08b490cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(124));
    ctx.r[16] = ctx.r[16] + ctx.r[19];
    { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[2] = ctx.hi;
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(108));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
L_08870a98:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(60));
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(40)); goto L_08870840; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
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
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08870ae8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08870b00; } }
    ctx.r[2] = 0xc10f0000u;
    { ctx.r[2] = ctx.r[2] | 0xcf22u; goto L_08870b14; }
L_08870b00:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); goto L_08870b1c; }
    ctx.r[2] = 0x5a630000u;
    ctx.r[2] = ctx.r[2] | 0x9644u;
L_08870b14:;
    { g_mem->write32(ctx.r[3] + uint32_t(220), ctx.r[2]); return; }
L_08870b1c:;
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[2] = 0x14500000u; if (_take) { goto L_08870b30; } }
    ctx.r[2] = ctx.r[2] | 0x60ffu;
    { g_mem->write32(ctx.r[4] + uint32_t(220), ctx.r[2]); sub_088707cc(ctx); return; }
L_08870b30:;
    { /* nop */ return; }
}

void sub_08870b38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08870b5cu; sub_088c9b34(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[3] = ctx.r[2] + uint32_t(92);
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(104));
    ctx.r[2] = ctx.r[2] + uint32_t(80);
    g_mem->write32(ctx.r[17] + uint32_t(116), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[4] << 5;
    g_mem->write32(ctx.r[17] + uint32_t(120), ctx.r[3]);
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[17] + uint32_t(200), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(124), 0u);
    { ctx.r[19] = g_mem->read32(ctx.r[6] + uint32_t(0)); ctx.r[31] = 0x08870b94u; sub_0892094c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(112));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(108), ctx.r[2]); if (_take) { goto L_08870ba8; } }
    { /* nop */ ctx.r[31] = 0x08870ba8u; sub_08920f94(ctx); }
L_08870ba8:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[18] = 0u + 0u;
    { ctx.r[4] = ctx.r[4] << 6; ctx.r[31] = 0x08870bbcu; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(112), ctx.r[2]);
    { ctx.r[4] = ctx.r[19] << 2; ctx.r[31] = 0x08870bc8u; sub_089209e8(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(128), ctx.r[2]); goto L_08870c14; }
L_08870bd0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(104));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[3] << 2;
    { ctx.r[16] = ctx.r[16] + ctx.r[3]; ctx.r[31] = 0x08870bf0u; sub_0889223c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08870c14; } }
    g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[4]);
L_08870c14:;
    ctx.r[2] = (ctx.r[18] < ctx.r[19]) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08870bd0; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08870c2cu; sub_088707cc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(116));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(120));
    ctx.r[4] = ctx.r[17] + uint32_t(136);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]); ctx.r[31] = 0x08870c70u; sub_08917dc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(204), 0u); if (_take) { goto L_08870c88; } }
    ctx.r[2] = 0xc10f0000u;
    { ctx.r[2] = ctx.r[2] | 0xcf22u; goto L_08870c90; }
L_08870c88:;
    ctx.r[2] = 0x14500000u;
    ctx.r[2] = ctx.r[2] | 0x60ffu;
L_08870c90:;
    g_mem->write32(ctx.r[17] + uint32_t(220), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08870cb0(PspCpuContext& ctx) {
    ctx.f[7] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.f[6] = ctx.f[7];
    ctx.f[10] = ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[8] = ctx.f[7];
    ctx.f[21] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.f[11] = ctx.f[7];
    ctx.f[9] = ctx.f[7];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(108));
    { ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(60)); goto L_08870d50; }
L_08870d1c:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[8] = ctx.f[8] + ctx.f[0];
    ctx.f[10] = ctx.f[10] + ctx.f[1];
    ctx.f[7] = ctx.f[7] + ctx.f[2];
    ctx.f[9] = ctx.f[9] + ctx.f[3];
    ctx.f[11] = ctx.f[11] + ctx.f[4];
    ctx.f[6] = ctx.f[6] + ctx.f[5];
    ctx.r[3] = ctx.r[3] + uint32_t(32);
L_08870d50:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    ctx.r[4] = ctx.r[3] + uint32_t(16);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08870d1c; } }
    ctx.f[0] = u32_to_f32(ctx.r[6]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[20] = 0u + 0u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8268));
    ctx.r[19] = 0u + 0u;
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[27] = ctx.f[6] * ctx.f[0];
    ctx.f[24] = ctx.f[8] * ctx.f[0];
    ctx.f[25] = ctx.f[10] * ctx.f[0];
    ctx.f[26] = ctx.f[7] * ctx.f[0];
    ctx.f[22] = ctx.f[9] * ctx.f[0];
    { ctx.f[23] = ctx.f[11] * ctx.f[0]; goto L_08871190; }
L_08870d98:;
    ctx.r[2] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = ctx.f[2] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = ctx.f[4] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[6] * ctx.f[6];
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(76));
    ctx.f[5] = ctx.f[2] - ctx.f[1];
    ctx.f[1] = ctx.f[4] * ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[2] = ctx.f[5] * ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_08870e00; } }
    ctx.f[8] = ctx.f[8] - ctx.f[6];
    ctx.f[7] = ctx.f[7] - ctx.f[4];
    ctx.f[9] = ctx.f[9] - ctx.f[5];
L_08870dfc:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
L_08870e00:;
    ctx.r[4] = ctx.r[5] << 5;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(108));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08870d98; } }
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[3] = ctx.f[25] - ctx.f[3];
    ctx.f[4] = ctx.f[26] - ctx.f[4];
    ctx.f[1] = ctx.f[24] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(68));
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.r[4] = ctx.r[18] + uint32_t(208);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[5]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    ctx.f[5] = ctx.f[9] * ctx.f[2];
    ctx.f[4] = ctx.f[8] * ctx.f[2];
    ctx.f[2] = ctx.f[7] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(208));
    ctx.r[3] = ctx.r[2] + ctx.r[19];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.f[4] = ctx.f[2] - ctx.f[4];
    ctx.f[6] = ctx.f[3] - ctx.f[0];
    { bool _take = (ctx.r[2] == 0u); ctx.f[5] = ctx.f[1] - ctx.f[5]; if (_take) { goto L_08870f40; } }
    ctx.f[1] = ctx.f[4] * ctx.f[4];
    ctx.f[2] = ctx.f[6] * ctx.f[6];
    ctx.f[3] = ctx.f[5] * ctx.f[5];
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(76));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108)); goto L_08870f44; }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
L_08870f40:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
L_08870f44:;
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(72));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[0] = ctx.f[23] - ctx.f[4];
    ctx.f[1] = ctx.f[27] - ctx.f[5];
    ctx.f[2] = ctx.f[22] - ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[5]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(116));
    ctx.r[3] = ctx.r[2] + ctx.r[19];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(92)); if (_take) { goto L_08870fb8; } }
    { ctx.f[5] = ctx.f[2]; goto L_08870fd4; }
L_08870fb8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(120));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[5] = u32_to_f32(0u); if (_take) { goto L_08870fd4; } }
    ctx.f[5] = -ctx.f[2];
L_08870fd4:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(120)); goto L_08870ff4; }
    { ctx.f[4] = ctx.f[2]; goto L_0887100c; }
L_08870ff4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = u32_to_f32(0u); if (_take) { goto L_0887100c; } }
    ctx.f[4] = -ctx.f[2];
L_0887100c:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(120)); goto L_0887102c; }
    { ctx.f[3] = ctx.f[2]; goto L_08871044; }
L_0887102c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[3] = u32_to_f32(0u); if (_take) { goto L_08871044; } }
    ctx.f[3] = -ctx.f[2];
L_08871044:;
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(84));
    ctx.r[17] = ctx.r[2] + ctx.r[19];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(24));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[12] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[3] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(88)); goto L_088710f8; }
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = ctx.r[17] + uint32_t(16); if (_take) { goto L_088710c8; } }
    { /* nop */ ctx.r[31] = 0x088710c8u; sub_08b408d4(ctx); }
L_088710c8:;
    ctx.f[1] = ctx.f[20] / ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(88));
L_088710f8:;
    ctx.r[3] = ctx.r[2] + ctx.r[19];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.f[0] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108)); goto L_08871144; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08871130; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8268)); goto L_08871138; }
L_08871130:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8272));
L_08871138:;
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
L_08871144:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[5] = ctx.f[5] * ctx.f[21];
    ctx.f[4] = ctx.f[4] * ctx.f[21];
    ctx.f[1] = ctx.f[1] * ctx.f[21];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.r[19] = ctx.r[19] + uint32_t(32);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
L_08871190:;
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(60));
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[7] = u32_to_f32(0u); if (_take) { goto L_088711b0; } }
    ctx.r[5] = 0u + 0u;
    ctx.f[9] = ctx.f[7];
    { ctx.f[8] = ctx.f[7]; goto L_08870dfc; }
L_088711b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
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

void sub_088711f0(PspCpuContext& ctx) {
    ctx.f[7] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.f[6] = ctx.f[7];
    ctx.f[10] = ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    ctx.f[8] = ctx.f[7];
    ctx.f[23] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.f[11] = ctx.f[7];
    ctx.f[9] = ctx.f[7];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(108));
    { ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(60)); goto L_08871298; }
L_08871264:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[8] = ctx.f[8] + ctx.f[0];
    ctx.f[10] = ctx.f[10] + ctx.f[1];
    ctx.f[7] = ctx.f[7] + ctx.f[2];
    ctx.f[9] = ctx.f[9] + ctx.f[3];
    ctx.f[11] = ctx.f[11] + ctx.f[4];
    ctx.f[6] = ctx.f[6] + ctx.f[5];
    ctx.r[3] = ctx.r[3] + uint32_t(32);
L_08871298:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    ctx.r[4] = ctx.r[3] + uint32_t(16);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08871264; } }
    ctx.f[0] = u32_to_f32(ctx.r[6]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[20] = 0u + 0u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8276));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[27] = ctx.f[6] * ctx.f[0];
    ctx.f[28] = ctx.f[8] * ctx.f[0];
    ctx.f[29] = ctx.f[10] * ctx.f[0];
    ctx.f[26] = ctx.f[7] * ctx.f[0];
    ctx.f[24] = ctx.f[9] * ctx.f[0];
    { ctx.f[25] = ctx.f[11] * ctx.f[0]; goto L_0887171c; }
L_088712dc:;
    ctx.r[19] = ctx.r[20] << 5;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(68));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[4] = ctx.f[29] - ctx.f[4];
    ctx.f[5] = ctx.f[26] - ctx.f[5];
    ctx.f[2] = ctx.f[28] - ctx.f[2];
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.r[4] = ctx.r[18] + uint32_t(208);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(208));
    ctx.r[3] = ctx.r[2] + ctx.r[19];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.f[4] = ctx.f[2] - ctx.f[4];
    ctx.f[6] = ctx.f[3] - ctx.f[0];
    { bool _take = (ctx.r[2] == 0u); ctx.f[5] = ctx.f[1] - ctx.f[5]; if (_take) { goto L_088713cc; } }
    ctx.f[1] = ctx.f[4] * ctx.f[4];
    ctx.f[2] = ctx.f[6] * ctx.f[6];
    ctx.f[3] = ctx.f[5] * ctx.f[5];
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(76));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[3] + uint32_t(16); if (_take) { goto L_088713cc; } }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
L_088713cc:;
    { ctx.r[16] = 0x288d0000u; ctx.r[31] = 0x088713d4u; sub_08b490cc(ctx); }
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[17] = 0u + uint32_t(101);
    ctx.r[3] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(8280));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(96));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[21] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[21] = ctx.f[21] * ctx.f[22];
    { ctx.f[21] = ctx.f[21] * ctx.f[1]; ctx.r[31] = 0x08871420u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(96));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[20] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[20] = ctx.f[20] * ctx.f[22];
    { ctx.f[20] = ctx.f[20] * ctx.f[1]; ctx.r[31] = 0x0887145cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(96));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = ctx.r[4] + ctx.r[19];
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.f[21] = ctx.f[21] * ctx.f[4];
    ctx.f[20] = ctx.f[20] * ctx.f[4];
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[21];
    ctx.f[2] = ctx.f[2] + ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[1]);
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(72));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[0] = ctx.f[25] - ctx.f[4];
    ctx.f[1] = ctx.f[27] - ctx.f[5];
    ctx.f[2] = ctx.f[24] - ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[5]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(116));
    ctx.r[3] = ctx.r[2] + ctx.r[19];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(92)); if (_take) { goto L_08871548; } }
    { ctx.f[5] = ctx.f[2]; goto L_08871564; }
L_08871548:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(120));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[5] = u32_to_f32(0u); if (_take) { goto L_08871564; } }
    ctx.f[5] = -ctx.f[2];
L_08871564:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(120)); goto L_08871584; }
    { ctx.f[4] = ctx.f[2]; goto L_0887159c; }
L_08871584:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = u32_to_f32(0u); if (_take) { goto L_0887159c; } }
    ctx.f[4] = -ctx.f[2];
L_0887159c:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(120)); goto L_088715bc; }
    { ctx.f[3] = ctx.f[2]; goto L_088715d4; }
L_088715bc:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[3] = u32_to_f32(0u); if (_take) { goto L_088715d4; } }
    ctx.f[3] = -ctx.f[2];
L_088715d4:;
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(84));
    ctx.r[17] = ctx.r[2] + ctx.r[19];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(24));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[12] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[3] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(88)); goto L_08871688; }
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = ctx.r[17] + uint32_t(16); if (_take) { goto L_08871658; } }
    { /* nop */ ctx.r[31] = 0x08871658u; sub_08b408d4(ctx); }
L_08871658:;
    ctx.f[1] = ctx.f[20] / ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(88));
L_08871688:;
    ctx.r[3] = ctx.r[2] + ctx.r[19];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.f[0] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108)); goto L_088716d4; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088716c0; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8276)); goto L_088716c8; }
L_088716c0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8284));
L_088716c8:;
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
L_088716d4:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[5] = ctx.f[5] * ctx.f[23];
    ctx.f[4] = ctx.f[4] * ctx.f[23];
    ctx.f[2] = ctx.f[2] * ctx.f[23];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
L_0887171c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108)); goto L_088712dc; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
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
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08871774(PspCpuContext& ctx) {
    ctx.f[7] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.f[6] = ctx.f[7];
    ctx.f[10] = ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    ctx.f[8] = ctx.f[7];
    ctx.f[23] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.f[11] = ctx.f[7];
    ctx.f[9] = ctx.f[7];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(108));
    { ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(60)); goto L_0887181c; }
L_088717e8:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[8] = ctx.f[8] + ctx.f[0];
    ctx.f[10] = ctx.f[10] + ctx.f[1];
    ctx.f[7] = ctx.f[7] + ctx.f[2];
    ctx.f[9] = ctx.f[9] + ctx.f[3];
    ctx.f[11] = ctx.f[11] + ctx.f[4];
    ctx.f[6] = ctx.f[6] + ctx.f[5];
    ctx.r[3] = ctx.r[3] + uint32_t(32);
L_0887181c:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    ctx.r[4] = ctx.r[3] + uint32_t(16);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088717e8; } }
    ctx.f[0] = u32_to_f32(ctx.r[6]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[20] = 0u + 0u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8288));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[29] = ctx.f[6] * ctx.f[0];
    ctx.f[26] = ctx.f[8] * ctx.f[0];
    ctx.f[27] = ctx.f[10] * ctx.f[0];
    ctx.f[28] = ctx.f[7] * ctx.f[0];
    ctx.f[24] = ctx.f[9] * ctx.f[0];
    { ctx.f[25] = ctx.f[11] * ctx.f[0]; goto L_08871cdc; }
L_08871860:;
    ctx.r[19] = ctx.r[20] << 5;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(68));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[4] = ctx.f[27] - ctx.f[4];
    ctx.f[5] = ctx.f[28] - ctx.f[5];
    ctx.f[2] = ctx.f[26] - ctx.f[2];
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.r[4] = ctx.r[18] + uint32_t(208);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(208));
    ctx.r[3] = ctx.r[2] + ctx.r[19];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.f[4] = ctx.f[2] - ctx.f[4];
    ctx.f[6] = ctx.f[3] - ctx.f[0];
    { bool _take = (ctx.r[2] == 0u); ctx.f[5] = ctx.f[1] - ctx.f[5]; if (_take) { goto L_08871954; } }
    ctx.f[1] = ctx.f[4] * ctx.f[4];
    ctx.f[2] = ctx.f[6] * ctx.f[6];
    ctx.f[3] = ctx.f[5] * ctx.f[5];
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(76));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108)); goto L_08871958; }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
L_08871954:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
L_08871958:;
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    { ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x08871964u; sub_08b490cc(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    { ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08871978u; sub_08b490cc(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(24)); ctx.r[31] = 0x0887198cu; sub_08b490cc(ctx); }
    ctx.r[4] = 0xd1b10000u;
    ctx.r[4] = ctx.r[4] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[7] = 0u + uint32_t(10001);
    ctx.r[8] = uint32_t(int32_t(ctx.r[17]) >> 31);
    ctx.r[9] = uint32_t(int32_t(ctx.r[16]) >> 31);
    ctx.r[5] = ctx.hi;
    { int64_t p = int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[5] = uint32_t(int32_t(ctx.r[5]) >> 13);
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    ctx.r[3] = 0x08c00000u;
    ctx.r[6] = ctx.hi;
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[6] = ctx.r[6] + ctx.r[17];
    ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 13);
    ctx.r[6] = ctx.r[6] - ctx.r[8];
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(8292));
    ctx.r[4] = ctx.hi;
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 13);
    ctx.r[4] = ctx.r[4] - ctx.r[9];
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = ctx.lo;
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8296));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[17] = ctx.lo;
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[0] = u32_to_f32(ctx.r[17]);
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[8] = g_mem->readf32(ctx.r[18] + uint32_t(96));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[16] = ctx.lo;
    ctx.f[9] = u32_to_f32(ctx.r[16]);
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[9])));
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.f[20] = ctx.f[20] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    ctx.f[20] = ctx.f[20] * ctx.f[8];
    ctx.f[22] = ctx.f[22] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[22] = ctx.f[22] * ctx.f[8];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = ctx.f[7] + ctx.f[22];
    ctx.f[21] = ctx.f[21] * ctx.f[8];
    ctx.f[3] = ctx.f[3] + ctx.f[20];
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[7]);
    ctx.f[5] = ctx.f[5] + ctx.f[21];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[5]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(72));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[0] = ctx.f[25] - ctx.f[4];
    ctx.f[1] = ctx.f[29] - ctx.f[5];
    ctx.f[2] = ctx.f[24] - ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[5]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(116));
    ctx.r[3] = ctx.r[2] + ctx.r[19];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(92)); if (_take) { goto L_08871b08; } }
    { ctx.f[5] = ctx.f[2]; goto L_08871b24; }
L_08871b08:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(120));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[5] = u32_to_f32(0u); if (_take) { goto L_08871b24; } }
    ctx.f[5] = -ctx.f[2];
L_08871b24:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(120)); goto L_08871b44; }
    { ctx.f[4] = ctx.f[2]; goto L_08871b5c; }
L_08871b44:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = u32_to_f32(0u); if (_take) { goto L_08871b5c; } }
    ctx.f[4] = -ctx.f[2];
L_08871b5c:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(120)); goto L_08871b7c; }
    { ctx.f[3] = ctx.f[2]; goto L_08871b94; }
L_08871b7c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[3] = u32_to_f32(0u); if (_take) { goto L_08871b94; } }
    ctx.f[3] = -ctx.f[2];
L_08871b94:;
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(84));
    ctx.r[17] = ctx.r[2] + ctx.r[19];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(24));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[12] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[3] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(88)); goto L_08871c48; }
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = ctx.r[17] + uint32_t(16); if (_take) { goto L_08871c18; } }
    { /* nop */ ctx.r[31] = 0x08871c18u; sub_08b408d4(ctx); }
L_08871c18:;
    ctx.f[1] = ctx.f[20] / ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(88));
L_08871c48:;
    ctx.r[3] = ctx.r[2] + ctx.r[19];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.f[0] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108)); goto L_08871c94; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08871c80; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8288)); goto L_08871c88; }
L_08871c80:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8300));
L_08871c88:;
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108));
L_08871c94:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[5] = ctx.f[5] * ctx.f[23];
    ctx.f[4] = ctx.f[4] * ctx.f[23];
    ctx.f[2] = ctx.f[2] * ctx.f[23];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
L_08871cdc:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(108)); goto L_08871860; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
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
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08871d34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(204));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08871d64; } }
    { /* nop */ ctx.r[31] = 0x08871d64u; sub_088961dc(ctx); }
L_08871d64:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[19] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(200), ctx.r[2]); goto L_08871e64; }
L_08871d74:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(112));
    { ctx.r[4] = ctx.r[4] + ctx.r[16]; ctx.r[31] = 0x08871d80u; sub_08919cac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8304));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(108));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(112));
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = ctx.r[5] + ctx.r[18];
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    { ctx.r[5] = ctx.r[5] + uint32_t(16); ctx.r[31] = 0x08871da4u; sub_0891b5f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(112));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.f[0] = -ctx.f[0];
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(112));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[2] * ctx.f[7];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = ctx.f[3] * ctx.f[6];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[1]);
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(108));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(112));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(108));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(108));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(60), ctx.f[20]);
    g_mem->writef32(ctx.r[3] + uint32_t(56), ctx.f[0]);
L_08871e64:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[16] = ctx.r[19] << 6;
    ctx.r[18] = ctx.r[19] << 5;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08871d74; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[18] = 0u + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x08871e8cu; sub_0890d464(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60)); goto L_08871ed8; }
L_08871e94:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(108));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(112));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[4] = ctx.r[4] + ctx.r[6];
    { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    { ctx.r[16] = ctx.hi; ctx.r[31] = 0x08871eb8u; sub_0890d464(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08871eccu; sub_0890ec88(ctx); }
    { /* nop */ ctx.r[31] = 0x08871ed4u; sub_0890d088(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
L_08871ed8:;
    ctx.r[5] = ctx.r[18] << 5;
    ctx.r[6] = ctx.r[18] << 6;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08871e94; } }
    { /* nop */ ctx.r[31] = 0x08871ef4u; sub_0890d088(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(204));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08871f1c; } }
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08896208(ctx); return; }
L_08871f1c:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08871f38(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0xc10f0000u; if (_take) { goto L_08871f50; } }
    ctx.r[2] = ctx.r[2] | 0xcf22u;
    { g_mem->write32(ctx.r[4] + uint32_t(220), ctx.r[2]); return; }
L_08871f50:;
    ctx.r[2] = 0x14500000u;
    ctx.r[2] = ctx.r[2] | 0x60ffu;
    { g_mem->write32(ctx.r[4] + uint32_t(220), ctx.r[2]); sub_088707cc(ctx); return; }
}

void sub_08871f60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08871f74u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25120);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08871f94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08871fa8u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25120);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08871fc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x769b0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08871fe4u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x31e2u; ctx.r[31] = 0x08871ff0u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x31e2u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-29696);
    ctx.r[5] = 0u + uint32_t(84);
    ctx.r[7] = 0u + uint32_t(21);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08872018(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(224);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08872044u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0887205cu; sub_088705e0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887207c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0887209c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30256); if (_take) { goto L_088720b8; } }
    { /* nop */ sub_08871f60(ctx); return; }
L_0887209c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_088720b8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30256); if (_take) { goto L_088720b8; } }
    { /* nop */ sub_08b5afb8(ctx); return; }
L_088720b8:;
    { /* nop */ return; }
}

void sub_088720c0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0887207c(ctx); return; }
}

void sub_088720cc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0887207c(ctx); return; }
}

void sub_088720d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088720f8u; sub_08b58178(ctx); }
    ctx.r[2] = 0xc10f0000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(220));
    ctx.r[2] = ctx.r[2] | 0xcf22u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08872278; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(132));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(200));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(132), ctx.f[0]); if (_take) { goto L_08872274; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[16] + uint32_t(208); if (_take) { goto L_08872180; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08872138u; sub_0880bdec(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(208), ctx.f[0]);
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(208), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]); goto L_0887218c; }
L_08872180:;
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(208), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
L_0887218c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(100));
    ctx.r[2] = 0x9e310000u;
    ctx.r[2] = ctx.r[2] | 0x2ec8u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u; if (_take) { goto L_088721f0; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x163b0000u; if (_take) { goto L_088721c0; } }
    ctx.r[2] = 0x9b090000u;
    ctx.r[2] = ctx.r[2] | 0xd2a9u;
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(132)); goto L_08872210; }
    { ctx.f[12] = ctx.f[20]; goto L_088721e0; }
L_088721c0:;
    ctx.r[2] = ctx.r[2] | 0xdad5u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x65cc0000u; if (_take) { goto L_088721f0; } }
    ctx.r[2] = ctx.r[2] | 0x261cu;
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(132)); goto L_08872210; }
    { ctx.f[12] = ctx.f[20]; goto L_08872204; }
L_088721e0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088721e8u; sub_08870cb0(ctx); }
    { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(132)); goto L_08872210; }
L_088721f0:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088721fcu; sub_088711f0(ctx); }
    { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(132)); goto L_08872210; }
L_08872204:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0887220cu; sub_08871774(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(132));
L_08872210:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(132)); goto L_0887225c; }
    { ctx.r[4] = 0u + 0u; goto L_08872240; }
L_0887222c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(108));
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
L_08872240:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[5] = ctx.r[4] << 5;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0887222c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(132));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64));
L_0887225c:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08872278; } }
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(132), ctx.f[0]);
L_08872274:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08872278:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0887228c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]); if (_take) { goto L_08872320; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(220));
    ctx.r[2] = 0xc10f0000u;
    ctx.r[2] = ctx.r[2] | 0xcf22u;
    ctx.r[4] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = ctx.r[16] + uint32_t(136); if (_take) { goto L_088722cc; } }
    ctx.r[2] = 0x5a630000u;
    ctx.r[2] = ctx.r[2] | 0x9644u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = 0u + 0u; if (_take) { goto L_08872328; } }
L_088722cc:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[6] = ctx.r[6] + uint32_t(80); ctx.r[31] = 0x088722d8u; sub_089171c4(ctx); }
    ctx.r[4] = 0x00010000u;
    ctx.r[4] = ctx.r[4] | 0x1820u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088722e8u; sub_08915488(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[6] = 0x08870000u;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(7476);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(8);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08872328; } }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[8] = ctx.r[8] + uint32_t(128); ctx.r[31] = 0x08872318u; sub_0889a254(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_0887232c; }
L_08872320:;
    { ctx.r[17] = 0u + uint32_t(1); ctx.r[31] = 0x08872328u; sub_08871d34(ctx); }
L_08872328:;
    ctx.r[2] = ctx.r[17] + 0u;
L_0887232c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08872340(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25216);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(204));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08872368; } }
    g_mem->write32(ctx.r[4] + uint32_t(204), 0u);
L_08872368:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(108));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887237c; } }
    { /* nop */ ctx.r[31] = 0x0887237cu; sub_08920f94(ctx); }
L_0887237c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(128));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08872390; } }
    { /* nop */ ctx.r[31] = 0x08872390u; sub_08921044(ctx); }
L_08872390:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088723a4; } }
    { /* nop */ ctx.r[31] = 0x088723a4u; sub_08920f94(ctx); }
L_088723a4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088723b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25216);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(204));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088723e0; } }
    g_mem->write32(ctx.r[4] + uint32_t(204), 0u);
L_088723e0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(108));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088723f4; } }
    { /* nop */ ctx.r[31] = 0x088723f4u; sub_08920f94(ctx); }
L_088723f4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(128));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08872408; } }
    { /* nop */ ctx.r[31] = 0x08872408u; sub_08921044(ctx); }
L_08872408:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0887241c; } }
    { /* nop */ ctx.r[31] = 0x0887241cu; sub_08920f94(ctx); }
L_0887241c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_08872430(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = 0x14500000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x60ffu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(220), ctx.r[3]); if (_take) { goto L_0887245c; } }
    { /* nop */ ctx.r[31] = 0x0887245cu; sub_088707cc(ctx); }
L_0887245c:;
    ctx.r[2] = ctx.r[16] + uint32_t(4);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08872470(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(220));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08872480(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_08872488(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088724a4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25016);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(64);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(28), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u));
    { bool _take = (ctx.r[17] == 0u); g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u)); if (_take) { goto L_08872558; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(80); if (_take) { goto L_08872524; } }
L_088724e0:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088724e0; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08872574; }
L_08872524:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08872524; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08872574; }
L_08872558:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(80);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_08872574:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08872584(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088725a0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25016);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(64);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(28), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u));
    { bool _take = (ctx.r[17] == 0u); g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(0u)); if (_take) { goto L_08872654; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(80); if (_take) { goto L_08872620; } }
L_088725dc:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088725dc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08872670; }
L_08872620:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08872620; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08872670; }
L_08872654:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(80);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_08872670:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25016);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08872690(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25016);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_088726a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-25016);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088726c0u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088726d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08872700u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(64);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-29192);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(15);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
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
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write8(ctx.r[4] + uint32_t(29), uint8_t(ctx.r[2])); if (_take) { goto L_0887278c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088cbbc0(ctx); return; }
L_0887278c:;
    { /* nop */ return; }
}

void sub_08872794(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
    g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(29), uint8_t(0u));
    { bool _take = (ctx.r[2] == 0u); g_mem->write8(ctx.r[4] + uint32_t(30), uint8_t(0u)); if (_take) { goto L_088727b0; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(ctx.r[2]));
L_088727b0:;
    { /* nop */ return; }
}

void sub_088727b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088727ccu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24920);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088727ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08872800u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24920);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08872820(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x48b30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887283cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0x8313u; ctx.r[31] = 0x08872848u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0x8313u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-29192);
    ctx.r[5] = 0u + uint32_t(80);
    ctx.r[7] = 0u + uint32_t(15);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08872870(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(144);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887289cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088728b4u; sub_08872584(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088728d4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088728f4; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30328); if (_take) { goto L_08872910; } }
    { /* nop */ sub_088727b8(ctx); return; }
L_088728f4:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08872910; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30328); if (_take) { goto L_08872910; } }
    { /* nop */ sub_08b5b008(ctx); return; }
L_08872910:;
    { /* nop */ return; }
}

void sub_08872918(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088728d4(ctx); return; }
}

void sub_08872924(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088728d4(ctx); return; }
}

void sub_08872930(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08872944u; sub_08b58178(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0887294cu; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(52); if (_take) { goto L_08872974; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
L_08872974:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08872984(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = ctx.r[4] + uint32_t(52);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = ctx.f[2] - ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.fcr31 = (ctx.f[3] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]); if (_take) { goto L_08872b64; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(100));
    ctx.fcr31 = (ctx.f[5] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08872b68; } }
    ctx.r[4] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08872a0cu; sub_0891b584(ctx); }
    ctx.f[1] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08872b68; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(88));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[24] = u32_to_f32(0u); if (_take) { goto L_08872b68; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(88));
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(120));
    ctx.f[0] = ctx.f[21] * ctx.f[21];
    ctx.f[1] = ctx.f[22] * ctx.f[22];
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(112));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[24];
    ctx.f[12] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8308));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[25] = ctx.f[24]; if (_take) { goto L_08872aa8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8312));
    ctx.f[12] = ctx.f[0] / ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[22] = ctx.f[22] * ctx.f[0]; goto L_08872aa0; }
    { /* nop */ ctx.r[31] = 0x08872a9cu; sub_08b408d4(ctx); }
    ctx.f[22] = ctx.f[22] * ctx.f[0];
L_08872aa0:;
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[25] = ctx.f[0] * ctx.f[24];
L_08872aa8:;
    ctx.f[0] = ctx.f[20] * ctx.f[20];
    ctx.f[24] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[23] * ctx.f[23];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[24];
    ctx.f[12] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8308));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[6] = ctx.f[24]; if (_take) { goto L_08872b08; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8312));
    ctx.f[12] = ctx.f[0] / ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[23] = ctx.f[23] * ctx.f[0]; goto L_08872b00; }
    { /* nop */ ctx.r[31] = 0x08872afcu; sub_08b408d4(ctx); }
    ctx.f[23] = ctx.f[23] * ctx.f[0];
L_08872b00:;
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[6] = ctx.f[0] * ctx.f[24];
L_08872b08:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = ctx.f[0] * ctx.f[21];
    ctx.f[4] = ctx.f[1] * ctx.f[25];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[5] = ctx.f[3] * ctx.f[22];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[23];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[1] = ctx.f[0] + ctx.f[3];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(84)); goto L_08872b54; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(80));
L_08872b54:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + uint32_t(1); goto L_08872b68; }
L_08872b64:;
    ctx.r[2] = 0u + 0u;
L_08872b68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08872b90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08872ba8u; sub_088c9a4c(ctx); }
    ctx.r[5] = ctx.r[16] + uint32_t(116);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[16] + uint32_t(40); if (_take) { goto L_08872bc0; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x08872bc0u; sub_08919cc8(ctx); }
L_08872bc0:;
    ctx.r[2] = ctx.r[16] + uint32_t(40);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08872bd4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08872becu; sub_088c9a4c(ctx); }
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32)); goto L_08872c0c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(112));
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(120)); ctx.r[31] = 0x08872c04u; sub_08b3fc6c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
L_08872c0c:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8316));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08872c3c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8320));
    { ctx.f[1] = ctx.f[1] - ctx.f[0]; goto L_08872c58; }
L_08872c3c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8324));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08872c58; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8320));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
L_08872c58:;
    ctx.f[0] = ctx.f[1];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08872c6c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(72)); goto L_08872c8c; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(28)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08872ca0; } }
    { g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(ctx.r[2])); return; }
L_08872c8c:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08872ca0; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(28)))));
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(0u)); goto L_08872ca0; }
L_08872ca0:;
    { /* nop */ return; }
}

void sub_08872ca8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(116);
    ctx.r[5] = 0x1a6b0000u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[5] | 0x0f5du;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08872cd0u; sub_088c9844(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08872cec; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    ctx.r[2] = ctx.r[2] | 0x0600u;
    { g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]); ctx.r[31] = 0x08872cecu; sub_08b56624(ctx); }
L_08872cec:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + uint32_t(40);
    { ctx.r[4] = ctx.r[4] + uint32_t(16); ctx.r[31] = 0x08872d00u; sub_08919cc8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + uint32_t(52);
    ctx.r[2] = ctx.r[3] + uint32_t(128);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[2]);
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(56)); ctx.r[31] = 0x08872d34u; sub_08b3fc6c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[0]);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(128); ctx.r[31] = 0x08872d48u; sub_0891a8bc(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(16); ctx.r[31] = 0x08872d5cu; sub_08919f5c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    { ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(32)); ctx.r[31] = 0x08872d68u; sub_08b3fc6c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[1]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08872d88(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(28))); if (_take) { goto L_08872da8; } }
    if (ctx.r[3] != 0u) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(2))); goto L_08872db4; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(ctx.r[2])); goto L_08872db0; }
L_08872da8:;
    if (ctx.r[3] != 0u) { g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(0u)); goto L_08872db0; }
L_08872db0:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(2)));
L_08872db4:;
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    g_mem->write8(ctx.r[4] + uint32_t(30), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(29), uint8_t(ctx.r[3])); return; }
}

void sub_08872dc4(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(28)))));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(29)))));
    { g_mem->write16(ctx.r[5] + uint32_t(2), uint16_t(ctx.r[3])); return; }
}

void sub_08872ddc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_08872de4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08872e00u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24816);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(36);
    g_mem->write8(ctx.r[16] + uint32_t(24), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(25), uint8_t(0u));
    { bool _take = (ctx.r[17] == 0u); g_mem->write8(ctx.r[16] + uint32_t(26), uint8_t(0u)); if (_take) { goto L_08872ec8; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(96); if (_take) { goto L_08872e80; } }
L_08872e38:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08872e38; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_08872eb0; }
L_08872e80:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08872e80; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_08872eb0:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08872ec8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08872ee4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08872f00u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24816);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(36);
    g_mem->write8(ctx.r[16] + uint32_t(24), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(25), uint8_t(0u));
    { bool _take = (ctx.r[17] == 0u); g_mem->write8(ctx.r[16] + uint32_t(26), uint8_t(0u)); if (_take) { goto L_08872fc8; } }
    ctx.r[2] = ctx.r[17] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + uint32_t(96); if (_take) { goto L_08872f80; } }
L_08872f38:;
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
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08872f38; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_08872fb0; }
L_08872f80:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08872f80; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_08872fb0:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08872fc8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(100);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24816);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08872ff4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24816);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08873004(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-24816);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08873024u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08873038(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08873064u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(36);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-28832);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(26);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_088730a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088730c4; } }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-24704); ctx.r[31] = 0x088730c4u; sub_08929e1c(ctx); }
L_088730c4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0x1a6b0000u;
    { ctx.r[5] = ctx.r[5] | 0x0f5du; ctx.r[31] = 0x088730d4u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_088730f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] | 0x0080u;
    { g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]); ctx.r[31] = 0x088730f0u; sub_08b56624(ctx); }
L_088730f0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(116));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(120)); goto L_0887310c; }
    ctx.r[2] = 0x97b70000u;
    ctx.r[2] = ctx.r[2] | 0x2cf8u;
    g_mem->write32(ctx.r[16] + uint32_t(116), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(120));
L_0887310c:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(128)); goto L_08873124; }
    ctx.r[2] = 0x2dac0000u;
    ctx.r[2] = ctx.r[2] | 0x6d1cu;
    g_mem->write32(ctx.r[16] + uint32_t(120), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(128));
L_08873124:;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48)); goto L_08873138; }
    { ctx.r[2] = 0u + uint32_t(-1); goto L_08873140; }
L_08873138:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08873144; } }
L_08873140:;
    g_mem->write32(ctx.r[16] + uint32_t(48), ctx.r[2]);
L_08873144:;
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08873168; } }
    g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(ctx.r[2]));
L_08873168:;
    { /* nop */ return; }
}

void sub_08873170(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08873188; } }
    g_mem->write8(ctx.r[4] + uint32_t(26), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(25), uint8_t(0u));
L_08873188:;
    { /* nop */ return; }
}

void sub_08873190(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(25)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088731b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    g_mem->write8(ctx.r[4] + uint32_t(25), uint8_t(0u));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088731b4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088cbbc0(ctx); return; }
L_088731b4:;
    { /* nop */ return; }
}

void sub_088731bc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(96));
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088731d4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088cbbc0(ctx); return; }
L_088731d4:;
    { /* nop */ return; }
}

void sub_088731dc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(100));
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088731f4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088cbbc0(ctx); return; }
L_088731f4:;
    { /* nop */ return; }
}

void sub_088731fc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(104));
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08873214; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088cbbc0(ctx); return; }
L_08873214:;
    { /* nop */ return; }
}

void sub_0887321c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(108));
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08873234; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088cbbc0(ctx); return; }
L_08873234:;
    { /* nop */ return; }
}

void sub_0887323c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08873250u; sub_08b58178(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(25)))));
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(26), uint8_t(0u)); goto L_08873274; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(26)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08873270; } }
    { /* nop */ ctx.r[31] = 0x08873270u; sub_08873190(ctx); }
L_08873270:;
    g_mem->write8(ctx.r[16] + uint32_t(26), uint8_t(0u));
L_08873274:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08873284(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(30468));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088732dc; } }
    { /* nop */ ctx.r[31] = 0x088732a8u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(30468), ctx.r[2]); ctx.r[31] = 0x088732b4u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(30468));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08870000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-24644);
    ctx.r[6] = ctx.r[6] + uint32_t(-24628);
    ctx.r[8] = ctx.r[8] + uint32_t(13096);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088732dcu; sub_0892c680(ctx); }
L_088732dc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(30468));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088732f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(30468));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08873318; } }
    { /* nop */ ctx.r[31] = 0x08873314u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(30468), 0u);
L_08873318:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08873328(PspCpuContext& ctx) {
    ctx.r[4] = 0x21f50000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xa0eau;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08873344u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0x08bf0000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(-24604); if (_take) { goto L_0887337c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08873384; } }
    { /* nop */ ctx.r[31] = 0x08873364u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
L_0887337c:;
    { /* nop */ ctx.r[31] = 0x08873384u; sub_08929e1c(ctx); }
L_08873384:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08873398(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088733acu; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24720);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_088733cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088733e0u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24720);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08873400(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x21f50000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887341cu; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] | 0xa0eau; ctx.r[31] = 0x08873428u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] | 0xa0eau;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-28832);
    ctx.r[5] = 0u + uint32_t(100);
    ctx.r[7] = 0u + uint32_t(26);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08873450(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(136);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0887347cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08873494u; sub_08872ee4(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088734b4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_088734d4; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30400); if (_take) { goto L_088734f0; } }
    { /* nop */ sub_08873398(ctx); return; }
L_088734d4:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_088734f0; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30400); if (_take) { goto L_088734f0; } }
    { /* nop */ sub_08b5b090(ctx); return; }
L_088734f0:;
    { /* nop */ return; }
}

void sub_088734f8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088734b4(ctx); return; }
}

void sub_08873504(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088734b4(ctx); return; }
}

void sub_08873510(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(52);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x0887353cu; sub_08919cc8(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(64); ctx.r[31] = 0x08873548u; sub_0891a7c8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x0887355cu; sub_08919d98(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08873570(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(128));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + uint32_t(16); if (_take) { goto L_08873618; } }
    { /* nop */ ctx.r[31] = 0x088735a4u; sub_0891a7c8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + uint32_t(48);
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x088735b8u; sub_08919d98(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_0887361c; } }
L_08873618:;
    ctx.r[2] = 0u + uint32_t(1);
L_0887361c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_08873630(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(84)); goto L_08873650; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08873660; } }
    { g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(ctx.r[2])); return; }
L_08873650:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08873660; } }
    { /* nop */ sub_08873170(ctx); return; }
L_08873660:;
    { /* nop */ return; }
}

void sub_08873668(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(128));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0887368c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08873694; } }
    { g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(ctx.r[2])); return; }
L_0887368c:;
    { /* nop */ sub_08873170(ctx); return; }
L_08873694:;
    { /* nop */ return; }
}

void sub_0887369c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08873710; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(25)))));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[6]); if (_take) { goto L_08873704; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == 0u); g_mem->write8(ctx.r[4] + uint32_t(25), uint8_t(ctx.r[2])); if (_take) { goto L_08873708; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(112));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_088736f8; }
    { /* nop */ ctx.r[31] = 0x088736e8u; sub_08b54f58(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(112));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088736f4u; sub_088d7340(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_088736f8:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(88));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08873704u; sub_088cbbc0(ctx); }
L_08873704:;
    ctx.r[2] = 0u + uint32_t(1);
L_08873708:;
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(26), uint8_t(ctx.r[2]));
L_08873710:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08873724(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(24)))));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08873734(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08873760; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(24)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08873768; } }
    { g_mem->write8(ctx.r[4] + uint32_t(24), uint8_t(ctx.r[2])); goto L_08873768; }
L_08873760:;
    { /* nop */ ctx.r[31] = 0x08873768u; sub_08873170(ctx); }
L_08873768:;
    ctx.r[2] = ctx.r[16] + uint32_t(4);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0887377c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_08873784(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-24616);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088737b8; } }
    { /* nop */ ctx.r[31] = 0x088737b4u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
L_088737b8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088737d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088737d4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
L_088737d8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_088737ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-24616);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08873820; } }
    { /* nop */ ctx.r[31] = 0x0887381cu; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
L_08873820:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08873840; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0887383cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
L_08873840:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_08873854(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-24616);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08873888; } }
    { /* nop */ ctx.r[31] = 0x08873884u; sub_088cb644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
L_08873888:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088738a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088738a4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
L_088738a8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088738b0u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_088738c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088738f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(92);
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-28208);
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089135ec(ctx); return; }
}

void sub_0887392c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(104));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08873954; } }
    { /* nop */ ctx.r[31] = 0x08873950u; sub_0889223c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
L_08873954:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(120));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08873990; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(88)); ctx.r[31] = 0x08873978u; sub_088ccb64(ctx); }
    ctx.r[5] = 0xb9560000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08873990u; sub_088cbbc0(ctx); }
L_08873990:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0x293c0000u;
    g_mem->write32(ctx.r[16] + uint32_t(72), 0u);
    ctx.r[5] = ctx.r[5] | 0x8e8bu;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088739bc; } }
    { /* nop */ ctx.r[31] = 0x088739b0u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + uint32_t(28); if (_take) { goto L_088739bc; } }
    g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[3]);
L_088739bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088739cc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_088739e4; } }
    ctx.r[2] = ctx.r[3] | 0x0001u;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_088739e4:;
    ctx.r[3] = (ctx.r[3] & ~0x1u) | ((0u & 0x1u) << 0);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]); return; }
}

void sub_088739f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08873a04u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08873a24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08873a38u; sub_088c901c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9350(ctx); return; }
}

void sub_08873a58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0xe94c0000u;
    ctx.r[17] = ctx.r[17] | 0xa4ccu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08873a78u; sub_088c9074(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08873a84u; sub_088c9388(ctx); }
    ctx.r[6] = 0x08c30000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-28208);
    ctx.r[5] = 0u + uint32_t(68);
    ctx.r[7] = 0u + uint32_t(16);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c7e68(ctx); return; }
}

void sub_08873aac(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08873acc; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30476); if (_take) { goto L_08873ae8; } }
    { /* nop */ sub_088739f0(ctx); return; }
L_08873acc:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08873ae8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(30476); if (_take) { goto L_08873ae8; } }
    { /* nop */ sub_08b5b0e0(ctx); return; }
L_08873ae8:;
    { /* nop */ return; }
}

void sub_08873af0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08873aac(ctx); return; }
}

void sub_08873afc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08873aac(ctx); return; }
}

void sub_08873b08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]); ctx.r[31] = 0x08873b4cu; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08873b5c; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08873b5cu; sub_0890ab0c(ctx); }
L_08873b5c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = ctx.r[3] + uint32_t(32);
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[21] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + uint32_t(48);
    ctx.f[1] = ctx.f[22] * ctx.f[0];
    ctx.f[2] = ctx.f[21] * ctx.f[0];
    ctx.f[0] = ctx.f[23] * ctx.f[0];
    ctx.f[26] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[24] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.f[25] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[29] = ctx.f[26] + ctx.f[1];
    ctx.f[27] = ctx.f[24] + ctx.f[2];
    { bool _take = (ctx.r[4] == 0u); ctx.f[28] = ctx.f[25] + ctx.f[0]; if (_take) { goto L_08873c88; } }
    ctx.f[0] = -ctx.f[21];
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08873bbcu; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[5] = ctx.f[21] * ctx.f[2];
    ctx.f[3] = ctx.f[21] * ctx.f[1];
    ctx.f[4] = ctx.f[23] * ctx.f[0];
    ctx.f[1] = ctx.f[22] * ctx.f[1];
    ctx.f[2] = ctx.f[23] * ctx.f[2];
    ctx.f[0] = ctx.f[22] * ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x08873c00u; sub_0891b584(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8328));
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[26]);
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(76), 0u);
    { g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[20]); ctx.r[31] = 0x08873c68u; sub_0890d464(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[20];
    { ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x08873c78u; sub_0890d240(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x08873c80u; sub_0890ec88(ctx); }
    { /* nop */ ctx.r[31] = 0x08873c88u; sub_0890d088(ctx); }
L_08873c88:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08873f28; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08873f28; } }
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(132));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(136));
    ctx.f[1] = ctx.f[4] - ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    ctx.f[23] = ctx.f[3] + ctx.f[0];
    ctx.fcr31 = (ctx.f[23] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08873cdc; } }
    { ctx.f[23] = ctx.f[3]; goto L_08873cec; }
L_08873cdc:;
    ctx.fcr31 = (ctx.f[4] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[23] = ctx.f[4]; goto L_08873cec; }
L_08873cec:;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[1] = std::fabs(ctx.f[2]);
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[16] + uint32_t(36); if (_take) { goto L_08873d3c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4)); goto L_08873d40; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]); goto L_08873d54; }
L_08873d3c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
L_08873d40:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
L_08873d54:;
    { ctx.r[4] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08873d5cu; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(36);
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[6] = ctx.f[22] * ctx.f[2];
    ctx.f[3] = ctx.f[21] * ctx.f[1];
    ctx.f[5] = ctx.f[20] * ctx.f[4];
    ctx.r[2] = 0x08c00000u;
    ctx.f[25] = ctx.f[21] * ctx.f[4];
    ctx.f[26] = ctx.f[22] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[23];
    ctx.f[1] = ctx.f[1] * ctx.f[23];
    ctx.f[24] = ctx.f[20] * ctx.f[2];
    ctx.f[2] = ctx.f[2] * ctx.f[23];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8332));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.f[25] = ctx.f[25] - ctx.f[6];
    ctx.f[26] = ctx.f[26] - ctx.f[5];
    ctx.f[24] = ctx.f[24] - ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[24] = ctx.f[24] * ctx.f[23];
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[4]); ctx.r[31] = 0x08873dd4u; sub_0890aacc(ctx); }
    ctx.r[5] = 0u + uint32_t(12);
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08873de0u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08873de8u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08873df0u; sub_0890aacc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.f[25] = ctx.f[25] * ctx.f[23];
    { ctx.f[26] = ctx.f[26] * ctx.f[23]; ctx.r[31] = 0x08873e00u; sub_0890ceb0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(8328));
    ctx.f[20] = ctx.f[27] + ctx.f[20];
    ctx.f[21] = ctx.f[28] + ctx.f[21];
    ctx.f[14] = ctx.f[23];
    ctx.f[12] = ctx.f[23];
    ctx.f[13] = ctx.f[23];
    { ctx.f[22] = ctx.f[29] + ctx.f[22]; ctx.r[31] = 0x08873e24u; sub_0890b418(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08873e2cu; sub_0890aee4(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x08873e38u; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[12] = ctx.f[20] - ctx.f[12];
    ctx.f[13] = ctx.f[21] - ctx.f[13];
    ctx.f[14] = ctx.f[22] - ctx.f[14];
    ctx.f[12] = ctx.f[12] - ctx.f[25];
    ctx.f[13] = ctx.f[13] - ctx.f[26];
    { ctx.f[14] = ctx.f[14] - ctx.f[24]; ctx.r[31] = 0x08873e60u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x08873e6cu; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[12] = ctx.f[20] + ctx.f[12];
    ctx.f[13] = ctx.f[21] + ctx.f[13];
    ctx.f[14] = ctx.f[22] + ctx.f[14];
    ctx.f[12] = ctx.f[12] - ctx.f[25];
    ctx.f[13] = ctx.f[13] - ctx.f[26];
    { ctx.f[14] = ctx.f[14] - ctx.f[24]; ctx.r[31] = 0x08873e94u; sub_0890c340(ctx); }
    ctx.f[13] = ctx.f[23];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08873ea0u; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[12] = ctx.f[20] - ctx.f[12];
    ctx.f[13] = ctx.f[21] - ctx.f[13];
    ctx.f[14] = ctx.f[22] - ctx.f[14];
    ctx.f[12] = ctx.f[12] + ctx.f[25];
    ctx.f[13] = ctx.f[13] + ctx.f[26];
    { ctx.f[14] = ctx.f[14] + ctx.f[24]; ctx.r[31] = 0x08873ec8u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x08873ed4u; sub_0890c0f8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[12] = ctx.f[20] + ctx.f[25];
    ctx.f[22] = ctx.f[22] + ctx.f[0];
    ctx.f[13] = ctx.f[21] + ctx.f[26];
    { ctx.f[14] = ctx.f[22] + ctx.f[24]; ctx.r[31] = 0x08873efcu; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x08873f04u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08873f0cu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08873f14u; sub_0890ab0c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x08873f20u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08873f28u; sub_0890b734(ctx); }
L_08873f28:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104)); if (_take) { goto L_08873f3c; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08873f38u; sub_0890aacc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
L_08873f3c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
}

void sub_08873f74(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(96));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(100)); goto L_08873f90; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_08873f90:;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08873fa4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
L_08873fa4:;
    { /* nop */ return; }
}

void sub_08873fac(PspCpuContext& ctx) {
L_08873fac:;
    ctx.r[29] = ctx.r[29] + uint32_t(-208);
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(192), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(196), ctx.f[21]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[3] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[2] & ~0x6u) | ((0u & 0x3u) << 1);
    ctx.f[21] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); if (_take) { goto L_08874128; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    if (ctx.r[2] != 0u) { ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0)); goto L_0887402c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_0887412c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0));
L_0887402c:;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[3];
    ctx.r[16] = ctx.r[29] + uint32_t(20);
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = 0u + uint32_t(41);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[8] = 0u + uint32_t(5);
    ctx.r[9] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[5]); ctx.r[31] = 0x08874088u; sub_08831418(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_088740c0; }
L_08874098:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(76));
    ctx.r[5] = ctx.r[5] + uint32_t(28);
    ctx.r[4] = ctx.r[2] | ctx.r[16];
    { bool _take = (ctx.r[4] == ctx.r[3]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]); if (_take) { goto L_088740bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = ctx.r[6] << 2; if (_take) { goto L_088740d4; } }
L_088740bc:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_088740c0:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(4)); goto L_08874098; }
    { ctx.r[16] = 0u + 0u; goto L_08874130; }
L_088740d4:;
    ctx.r[3] = ctx.r[6] << 5;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = ctx.r[3] + ctx.r[29];
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = ctx.r[29] + uint32_t(20);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[17] + uint32_t(36);
    g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(36), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]); goto L_08874130; }
L_08874128:;
    ctx.r[16] = 0u + 0u;
L_0887412c:;
    ctx.r[6] = 0u + 0u;
L_08874130:;
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[16] = 0u + 0u; goto L_088742f8; }
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = ctx.r[6] << 5; if (_take) { goto L_08874250; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(68));
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = ctx.r[3] | 0x0004u; if (_take) { goto L_08874300; } }
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(64));
    if (ctx.r[16] == ctx.r[2]) { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(144)); goto L_08874188; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(152));
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[17] + uint32_t(64), ctx.r[16]); if (_take) { goto L_08874184; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    if (ctx.r[4] == 0u) { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(144)); goto L_08874188; }
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08874184u; sub_088cbbc0(ctx); }
L_08874184:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(144));
L_08874188:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(72));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(156));
    ctx.f[12] = ctx.f[12] * ctx.f[20];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[8] = 0u + uint32_t(44);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088741a8u; sub_0882c7e0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_088741c4; } }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = 0u + 0u; goto L_08874304; }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08874244; }
L_088741c4:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[5] = ctx.f[21] - ctx.f[5];
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    ctx.r[7] = ctx.r[29] + uint32_t(4);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[6]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]); ctx.r[31] = 0x0887422cu; goto L_08873fac; }
L_0887422c:;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[0]); goto L_08874304; }
L_08874244:;
    ctx.r[16] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]); goto L_08874304; }
L_08874250:;
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { ctx.r[16] = 0u + 0u; ctx.r[31] = 0x08874268u; sub_088a6a38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0xf2c10000u; if (_take) { goto L_088742f8; } }
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[5] = ctx.r[5] | 0x8a3au;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08874280u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088742a8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8336));
    ctx.r[5] = 0xf4670000u;
    ctx.r[6] = 0x8e840000u;
    ctx.r[5] = ctx.r[5] | 0x69ceu;
    { ctx.r[6] = ctx.r[6] | 0xce49u; ctx.r[31] = 0x088742a4u; sub_088b3314(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
L_088742a8:;
    ctx.r[5] = 0x186a0000u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xb9b8u; ctx.r[31] = 0x088742b8u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_088742f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(68));
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_088742d0; } }
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(1124));
L_088742d0:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(156)); ctx.r[31] = 0x088742d8u; sub_0886a620(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(144));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[12] * ctx.f[20];
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x088742f0u; sub_0886a9a0(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(64), 0u); goto L_08874304; }
L_088742f8:;
    { g_mem->write32(ctx.r[17] + uint32_t(64), 0u); goto L_08874304; }
L_08874300:;
    ctx.r[16] = 0u + 0u;
L_08874304:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(196));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(208); switch (ctx.r[31]) { case 0x0887422cu: goto L_0887422c; default: return; } }
}

void sub_08874338(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0887435cu; sub_08b580c4(ctx); }
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[16] + uint32_t(36);
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    ctx.r[3] = ctx.r[3] + uint32_t(-24616);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(84), uint8_t(0u));
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(68), 0u); if (_take) { goto L_088743bc; } }
    ctx.r[2] = ctx.r[17] + uint32_t(80);
    { g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]); goto L_088743d0; }
L_088743bc:;
    { ctx.r[4] = 0u + uint32_t(64); ctx.r[31] = 0x088743c4u; sub_08920a10(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088743d0u; sub_08919cac(ctx); }
L_088743d0:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(92); if (_take) { goto L_08874484; } }
    ctx.r[2] = ctx.r[18] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[18] + uint32_t(64); if (_take) { goto L_08874438; } }
L_088743f0:;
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
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088743f0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_08874468; }
L_08874438:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08874438; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_08874468:;
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08874484:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(68);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088744a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(160);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088744d0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x088744e8u; sub_08874338(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08874508(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[24]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.f[24] = ctx.f[12]; if (_take) { goto L_08874558; } }
    { /* nop */ ctx.r[31] = 0x08874558u; sub_08b58178(ctx); }
L_08874558:;
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(88));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(140));
    ctx.f[12] = ctx.f[24];
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(24));
    g_mem->writef32(ctx.r[20] + uint32_t(32), ctx.f[0]);
    ctx.r[6] = ctx.r[5] + uint32_t(32);
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(48);
    ctx.r[7] = ctx.r[20] + uint32_t(32);
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[22] = ctx.r[2] & 0x0002u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x0887458cu; sub_08873fac(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = ctx.r[20] + uint32_t(24); if (_take) { goto L_08874a94; } }
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(80)); goto L_08874a98; }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(80));
    if (ctx.r[5] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(88)); goto L_08874628; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(84)))));
    ctx.r[2] = (int32_t(ctx.r[2]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0887461c; } }
    { ctx.r[4] = 0u + uint32_t(160); ctx.r[31] = 0x088745ccu; sub_08920a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[20] + uint32_t(92); ctx.r[31] = 0x088745e4u; sub_08874338(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[20] + uint32_t(80), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088745f8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(80));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[20] + uint32_t(84)));
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(80));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(84), uint8_t(ctx.r[2]));
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(80));
L_0887461c:;
    if (ctx.r[5] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_088747a8; }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(88));
L_08874628:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[20] + uint32_t(36));
    ctx.r[4] = ctx.r[3] + uint32_t(32);
    g_mem->write32(ctx.r[5] + uint32_t(76), ctx.r[2]);
    ctx.r[2] = ctx.r[20] + uint32_t(36);
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(40));
    ctx.f[0] = ctx.f[6] * ctx.f[8];
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = ctx.f[7] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(44));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(80));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(88));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    ctx.r[17] = ctx.r[16] + uint32_t(32);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[18] = ctx.r[16] + uint32_t(16);
    ctx.f[8] = ctx.f[8] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.r[19] = ctx.r[16] + uint32_t(48);
    ctx.f[6] = ctx.f[6] - ctx.f[8];
    ctx.f[5] = ctx.f[5] - ctx.f[3];
    ctx.f[7] = ctx.f[7] - ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[6]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[7]);
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[5]); ctx.r[31] = 0x088746b0u; sub_0891b584(ctx); }
    ctx.f[3] = u32_to_f32(0u);
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[4] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[5] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = ctx.f[1] - ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[2]);
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088746ecu; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[2] * ctx.f[7];
    ctx.f[4] = ctx.f[3] * ctx.f[6];
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[1]);
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    { g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[3]); ctx.r[31] = 0x08874744u; sub_0891b584(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(88));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(32));
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.r[3] = ctx.r[2] + uint32_t(48);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[2]); goto L_088747a4; }
L_08874794:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088747a0u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[20] + uint32_t(80), 0u);
L_088747a4:;
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
L_088747a8:;
    ctx.r[2] = ctx.r[3] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(60)); goto L_088748b0; }
    ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(108));
    if (ctx.r[7] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(60)); goto L_088748b0; }
    ctx.r[2] = ctx.r[3] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(60)); goto L_088748b0; }
    ctx.r[2] = ctx.r[3] & 0x0004u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(60)); goto L_088748b0; }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(88));
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(32));
    ctx.r[16] = ctx.r[20] + uint32_t(48);
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + uint32_t(48);
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[0] = ctx.f[3] - ctx.f[0];
    ctx.f[2] = ctx.f[5] - ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[4] - ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]);
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { bool _take = (ctx.r[22] == 0u); ctx.f[1] = std::sqrt(ctx.f[0]); if (_take) { goto L_08874870; } }
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(116));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(60)); goto L_088748b0; }
L_08874870:;
    ctx.f[13] = u32_to_f32(0u);
    ctx.f[12] = g_mem->readf32(ctx.r[20] + uint32_t(112));
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.f[14] = ctx.f[13];
    ctx.f[15] = ctx.f[13];
    ctx.r[5] = ctx.r[20] + uint32_t(36);
    ctx.r[6] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08874894u; sub_08890bf4(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[20] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(60));
L_088748b0:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(80)); goto L_08874a74; }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0002u; if (_take) { goto L_08874aa8; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0xb9560000u; if (_take) { goto L_08874aac; } }
    ctx.r[5] = 0x9f790000u;
    ctx.r[5] = ctx.r[5] | 0x558fu;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088748e0u; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(88));
    ctx.r[16] = ctx.r[20] + uint32_t(36);
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[1] = ctx.f[4] * ctx.f[5];
    ctx.f[0] = ctx.f[3] * ctx.f[7];
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[9] = g_mem->readf32(ctx.r[20] + uint32_t(36));
    ctx.r[4] = ctx.r[2] + uint32_t(48);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(32));
    ctx.f[2] = ctx.f[3] * ctx.f[9];
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[7];
    ctx.f[23] = ctx.f[0] + ctx.f[3];
    ctx.r[17] = ctx.r[29] + uint32_t(4);
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[21] = ctx.f[10] + ctx.f[6];
    ctx.f[22] = ctx.f[8] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[9];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]); ctx.r[31] = 0x08874974u; sub_0891b584(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8340));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4)); goto L_088749d8; }
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x088749acu; sub_0891b584(ctx); }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4)); goto L_088749d8; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
L_088749d8:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = ctx.f[1] * ctx.f[6];
    ctx.f[3] = ctx.f[0] * ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[8];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[4] = ctx.f[2] * ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[8];
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(60));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(36));
    ctx.f[4] = ctx.f[4] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[2];
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(44));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(40));
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8344));
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[8]);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(60), 0u); ctx.r[31] = 0x08874a70u; sub_08b56530(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(80));
L_08874a74:;
    if (ctx.r[4] == 0u) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108)); goto L_08874ac0; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.f[12] = ctx.f[24]; ctx.r[31] = 0x08874a8cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108)); goto L_08874ac0; }
L_08874a94:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(80));
L_08874a98:;
    if (ctx.r[4] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08874794; }
    { ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_088747a8; }
L_08874aa8:;
    ctx.r[5] = 0xb9560000u;
L_08874aac:;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08874ab8u; sub_088cbbc0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(80)); goto L_08874a74; }
L_08874ac0:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_08874af8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08874b1cu; sub_08b580c4(ctx); }
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[16] + uint32_t(36);
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    ctx.r[3] = ctx.r[3] + uint32_t(-24616);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(84), uint8_t(0u));
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(68), 0u); if (_take) { goto L_08874b7c; } }
    ctx.r[2] = ctx.r[17] + uint32_t(80);
    { g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]); goto L_08874b90; }
L_08874b7c:;
    { ctx.r[4] = 0u + uint32_t(64); ctx.r[31] = 0x08874b84u; sub_08920a10(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]);
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08874b90u; sub_08919cac(ctx); }
L_08874b90:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(92); if (_take) { goto L_08874c44; } }
    ctx.r[2] = ctx.r[18] | ctx.r[4];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[18] + uint32_t(64); if (_take) { goto L_08874bf8; } }
L_08874bb0:;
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
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08874bb0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
    { ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_08874c28; }
L_08874bf8:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08874bf8; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_08874c28:;
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08874c44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(68);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_08874c64(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08874c78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08874cb4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08874cb4u; g_hle->dispatchCall(ctx, _tgt); }
L_08874cb4:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08874d6c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[4] = 0x00010000u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] | 0x1820u; if (_take) { goto L_08874d74; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8348));
    ctx.r[2] = ctx.r[3] + uint32_t(32);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + uint32_t(48);
    ctx.f[4] = ctx.f[4] * ctx.f[5];
    ctx.f[6] = ctx.f[6] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]); ctx.r[31] = 0x08874d34u; sub_08915540(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[6] = 0x08870000u;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(15112);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(8);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08874d74; } }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(88));
    { ctx.r[8] = ctx.r[8] + uint32_t(48); ctx.r[31] = 0x08874d64u; sub_0889a254(ctx); }
    { ctx.r[2] = ctx.r[18] + 0u; goto L_08874d78; }
L_08874d6c:;
    { ctx.r[18] = 0u + uint32_t(1); ctx.r[31] = 0x08874d74u; sub_08873b08(ctx); }
L_08874d74:;
    ctx.r[2] = ctx.r[18] + 0u;
L_08874d78:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08874d90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08874db0u; sub_08b555c4(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(4);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08b5be98(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-21256);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5beb8u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5becc(PspCpuContext& ctx) {
    ctx.r[2] = 0x8b5b0000u;
    { ctx.r[2] = ctx.r[2] | 0x322du; return; }
}

void sub_08b5bed8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21160);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5bee8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-21160);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5bf08u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5bf1c(PspCpuContext& ctx) {
    ctx.r[2] = 0xd5da0000u;
    { ctx.r[2] = ctx.r[2] | 0xb379u; return; }
}

void sub_08b5bf28(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5bf30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20960);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5bf40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20960);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5bf60u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5bf74(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = ctx.r[3] >> 4;
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_08b5bf84(PspCpuContext& ctx) {
    ctx.r[2] = 0xf1e40000u;
    { ctx.r[2] = ctx.r[2] | 0x6891u; return; }
}

void sub_08b5bf90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20736);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5bfa0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20736);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5bfc0u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5bfd4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20840);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a25c(ctx); return; }
}

void sub_08b5bfe4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20840);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5c004u; sub_08b5a25c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5c018(PspCpuContext& ctx) {
    ctx.r[2] = 0x8a520000u;
    { ctx.r[2] = ctx.r[2] | 0xd2b3u; return; }
}

void sub_08b5c024(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b5c038; } }
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); sub_088805dc(ctx); return; }
L_08b5c038:;
    { /* nop */ return; }
}

void sub_08b5c040(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5c050(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20520);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5c070u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5c084(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[4] + uint32_t(48);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[4] + uint32_t(28); if (_take) { goto L_08b5c0cc; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x08b5c0b0u; sub_08919cc8(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088806cc(ctx); return; }
L_08b5c0cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5c0dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x8e780000u;
    { ctx.r[2] = ctx.r[2] | 0x9ea9u; return; }
}

void sub_08b5c0e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20320);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5c0f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20320);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5c118u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5c12c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x19b0u;
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]); return; }
}

void sub_08b5c148(PspCpuContext& ctx) {
    ctx.r[2] = 0x8be40000u;
    { ctx.r[2] = ctx.r[2] | 0xf9ddu; return; }
}

void sub_08b5c154(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20120);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5c164(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20120);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5c184u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5c198(PspCpuContext& ctx) {
    ctx.r[2] = 0x027a0000u;
    { ctx.r[2] = ctx.r[2] | 0xee6au; return; }
}

void sub_08b5c1a4(PspCpuContext& ctx) {
    { /* nop */ sub_088c7a50(ctx); return; }
}

void sub_08b5c1ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19912);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5c1bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-19912);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5c1dcu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5c1f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20016);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5a25c(ctx); return; }
}

void sub_08b5c200(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20016);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5c220u; sub_08b5a25c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5c234(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(188)); return; }
}

void sub_08b5c23c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b5c244(PspCpuContext& ctx) {
    ctx.r[5] = 0xb2740000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] | 0xecd4u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5c260u; sub_088c9844(ctx); }
    ctx.r[5] = 0x4a000000u;
    g_mem->write32(ctx.r[16] + uint32_t(196), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x2006u; ctx.r[31] = 0x08b5c274u; sub_088c9844(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(200), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5c288(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19768);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0x03590000u;
    { ctx.r[4] = ctx.r[4] | 0x1e8cu; sub_088ca874(ctx); return; }
}

void sub_08b5c2a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[4] = 0u + uint32_t(208);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b5c2f0u; sub_08920a10(ctx); }
    ctx.r[23] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[9] = ctx.r[20] + 0u;
    ctx.r[10] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[11] = ctx.r[22] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(72));
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08b5c330u; sub_088837c8(ctx); }
    ctx.r[2] = ctx.r[23] + 0u;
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

void sub_08b5c360(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19832);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088ca460(ctx); return; }
}

void sub_08b5c370(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-19832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5c390u; sub_088ca460(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5c3a4(PspCpuContext& ctx) {
    ctx.r[5] = 0x4a000000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] | 0x2006u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5c3c0u; sub_088c9844(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(196), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5c3d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19536);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0x9d1c0000u;
    { ctx.r[4] = ctx.r[4] | 0x3f8au; sub_088ca874(ctx); return; }
}

void sub_08b5c3f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[4] = 0u + uint32_t(208);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b5c43cu; sub_08920a10(ctx); }
    ctx.r[23] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[9] = ctx.r[20] + 0u;
    ctx.r[10] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[11] = ctx.r[22] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(72));
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08b5c47cu; sub_088838dc(ctx); }
    ctx.r[2] = ctx.r[23] + 0u;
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

void sub_08b5c4ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19600);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088ca460(ctx); return; }
}

void sub_08b5c4bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-19600);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5c4dcu; sub_088ca460(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5c4f0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + uint32_t(12);
    if (ctx.r[5] == 0) { ctx.r[2] = 0u; }
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]); return; }
}

void sub_08b5c504(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19176);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5c4f0(ctx); return; }
}

void sub_08b5c514(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19176);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5c524(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19176);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b5c534(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8)); return; }
}

void sub_08b5c550(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5c558(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5c560(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19256);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5c570(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19256);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5c580(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19256);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b5c590(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b5c598(PspCpuContext& ctx) {
    { /* nop */ sub_0890e0c8(ctx); return; }
}

void sub_08b5c5a0(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = ctx.r[6] + uint32_t(16); if (_take) { goto L_08b5c5c0; } }
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[6]); goto L_08b5c5d8; }
L_08b5c5c0:;
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
L_08b5c5d8:;
    { g_mem->write32(ctx.r[4] + uint32_t(28), 0u); return; }
}

void sub_08b5c5e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19296);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { ctx.r[7] = 0u + 0u; sub_08b5c5a0(ctx); return; }
}

void sub_08b5c600(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19296);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5c610(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19296);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b5c620(PspCpuContext& ctx) {
    ctx.r[7] = uint32_t(int32_t(ctx.r[6]) >> 2);
    { ctx.r[3] = 0u + 0u; goto L_08b5c63c; }
L_08b5c62c:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
L_08b5c63c:;
    ctx.r[2] = (ctx.r[3] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b5c62c; } }
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_08b5c650(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4)); return; }
}

void sub_08b5c66c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); return; }
}

void sub_08b5c688(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08b5c6e0; } }
    { ctx.r[19] = 0u + uint32_t(-1); goto L_08b5c708; }
L_08b5c6c8:;
    { /* nop */ ctx.r[31] = 0x08b5c6d0u; sub_08b5c534(ctx); }
    ctx.r[2] = (ctx.r[2] < ctx.r[20]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[19] = ctx.r[16] + uint32_t(1); goto L_08b5c6e0; }
    ctx.r[17] = ctx.r[16] + 0u;
L_08b5c6e0:;
    ctx.r[2] = ctx.r[19] + ctx.r[17];
    ctx.r[16] = ctx.r[2] >> 1;
    ctx.r[2] = (ctx.r[19] < ctx.r[17]) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b5c6c8; } }
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b5c700u; sub_08b5c534(ctx); }
    if (ctx.r[2] != ctx.r[20]) { ctx.r[19] = 0u + uint32_t(-1); goto L_08b5c708; }
L_08b5c708:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5c72c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08b5c748u; sub_0888518c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5c688(ctx); return; }
}

void sub_08b5c760(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21184)); ctx.r[31] = 0x08b5c780u; g_hle->callNid(ctx, "ThreadManForUser", 0x6d212bacu); }
    ctx.r[3] = 0x08c80000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-21184));
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(-29388));
    { bool _take = (ctx.r[16] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08b5c79c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(356));
    g_mem->write32(ctx.r[3] + uint32_t(-29388), ctx.r[2]);
L_08b5c79c:;
    { /* nop */ ctx.r[31] = 0x08b5c7a4u; g_hle->callNid(ctx, "ThreadManForUser", 0x3f53e640u); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5c7b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-21184)); ctx.r[31] = 0x08b5c7dcu; g_hle->callNid(ctx, "ThreadManForUser", 0x6d212bacu); }
    ctx.r[2] = 0x08c80000u;
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-29388)); goto L_08b5c7f8; }
L_08b5c7e8:;
    if (ctx.r[2] != ctx.r[16]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(356)); goto L_08b5c7f8; }
    { ctx.r[16] = ctx.r[3] + 0u; goto L_08b5c804; }
L_08b5c7f8:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08b5c7e8; }
    ctx.r[16] = 0u + 0u;
L_08b5c804:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-21184));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08b5c814u; g_hle->callNid(ctx, "ThreadManForUser", 0x3f53e640u); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5c828(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[17] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-21184)); ctx.r[31] = 0x08b5c854u; g_hle->callNid(ctx, "ThreadManForUser", 0x6d212bacu); }
    ctx.r[3] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-29388));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[3] + uint32_t(-29388), ctx.r[16]); goto L_08b5c884; }
    if (ctx.r[17] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(356), ctx.r[2]); goto L_08b5c880; }
L_08b5c86c:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(356));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[2] + uint32_t(356), ctx.r[16]); goto L_08b5c884; }
    { ctx.r[2] = ctx.r[3] + 0u; goto L_08b5c86c; }
L_08b5c880:;
    g_mem->write32(ctx.r[3] + uint32_t(-29388), ctx.r[16]);
L_08b5c884:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-21184));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x3f53e640u); return; }
}

void sub_08b5c8a4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[5] << 5;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); return; }
}

void sub_08b5c8c0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b5c8d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) >= 0); /* nop */ if (_take) { goto L_08b5c8dc; } }
L_08b5c8d8:;
    ctx.r[3] = 0u + 0u;
L_08b5c8dc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08b5c8e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08b5c93c; } }
    { ctx.r[19] = 0u + uint32_t(-1); goto L_08b5c964; }
L_08b5c924:;
    { /* nop */ ctx.r[31] = 0x08b5c92cu; sub_08b5c8a4(ctx); }
    ctx.r[2] = (ctx.r[2] < ctx.r[20]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[19] = ctx.r[16] + uint32_t(1); goto L_08b5c93c; }
    ctx.r[17] = ctx.r[16] + 0u;
L_08b5c93c:;
    ctx.r[2] = ctx.r[19] + ctx.r[17];
    ctx.r[16] = ctx.r[2] >> 1;
    ctx.r[2] = (ctx.r[19] < ctx.r[17]) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b5c924; } }
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b5c95cu; sub_08b5c8a4(ctx); }
    if (ctx.r[2] != ctx.r[20]) { ctx.r[19] = 0u + uint32_t(-1); goto L_08b5c964; }
L_08b5c964:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5c988(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5c99cu; sub_08b5c8e4(ctx); }
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[2] << 3;
    ctx.r[5] = ctx.r[4] - ctx.r[3];
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08b5c9bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[4] = ctx.r[2] + ctx.r[5];
L_08b5c9bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5c9d0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5c9d8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5c9e0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5c9e8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5c9f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19104);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088a115c(ctx); return; }
}

void sub_08b5ca00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-19104);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ca20u; sub_088a115c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5ca34(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    { ctx.r[2] = ctx.r[2] & 0x0080u; return; }
}

void sub_08b5ca40(PspCpuContext& ctx) {
    { /* nop */ sub_088cb9ec(ctx); return; }
}

void sub_08b5ca48(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08b5ca50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(9999);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08b5caac; } }
    ctx.r[2] = 0u + uint32_t(19);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[16] = 0u + 0u; if (_take) { goto L_08b5cac0; } }
    { /* nop */ ctx.r[31] = 0x08b5ca80u; sub_08927408(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08b5cac0; } }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08b5cac0; } }
    { /* nop */ ctx.r[31] = 0x08b5ca9cu; sub_08920704(ctx); }
    ctx.r[3] = ctx.r[17] + uint32_t(1024);
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b5cac4; } }
L_08b5caac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089273fc(ctx); return; }
L_08b5cac0:;
    ctx.r[2] = ctx.r[16] + 0u;
L_08b5cac4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5cad8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0u + uint32_t(97);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(7)))));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_08b5cafc; } }
    ctx.r[2] = 0u + uint32_t(101);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b5cb24; } }
L_08b5cafc:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(8)))));
    ctx.r[3] = 0u + uint32_t(95);
    ctx.r[5] = 0x08bf0000u;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[5] = ctx.r[5] + uint32_t(-22288); if (_take) { goto L_08b5cb20; } }
    { /* nop */ ctx.r[31] = 0x08b5cb18u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b5cb24; } }
L_08b5cb20:;
    ctx.r[3] = 0u + 0u;
L_08b5cb24:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5cb34(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8992));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8988));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_08b5cb68; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); goto L_08b5cb78; }
L_08b5cb68:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = ctx.r[4] | ctx.r[2];
L_08b5cb78:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8992));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8988));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_08b5cbac; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_08b5cbbc; }
L_08b5cbac:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_08b5cbbc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8992));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8988));
    ctx.r[3] = ctx.r[3] << 8;
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[4] | ctx.r[3]; if (_take) { goto L_08b5cbf4; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); goto L_08b5cc08; }
L_08b5cbf4:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = ctx.r[4] | ctx.r[2];
L_08b5cc08:;
    ctx.r[4] = ctx.r[4] << 16;
    ctx.r[4] = ctx.r[3] | ctx.r[4];
    ctx.r[2] = 0xff000000u;
    { ctx.r[4] = ctx.r[4] | ctx.r[2]; sub_08b30880(ctx); return; }
}

void sub_08b5cc1c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5cc24(PspCpuContext& ctx) {
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[13]);
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[12]); return; }
}

void sub_08b5cc30(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); return; }
}

void sub_08b5cc38(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); sub_08b550e0(ctx); return; }
}

void sub_08b5cc44(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18768);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5cc5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-20804));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b5cc8c; } }
    { /* nop */ ctx.r[31] = 0x08b5cc84u; sub_088963c8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5cc8cu; sub_08921044(ctx); }
L_08b5cc8c:;
    g_mem->write32(ctx.r[17] + uint32_t(-20804), 0u);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08ca0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write8(ctx.r[2] + uint32_t(-20800), uint8_t(ctx.r[3])); return; }
}

void sub_08b5ccb0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18768);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ccd0u; sub_08b5cc5c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5ccd8u; sub_08b54790(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5ccec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18768);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5cd0cu; sub_08b5cc5c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b54790(ctx); return; }
}

void sub_08b5cd20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08b5cd3cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08ca0000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-20804));
    ctx.r[6] = 0u + uint32_t(12);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5cd54u; sub_08b5cc44(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(-23944);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b5cd60u; sub_08b547b8(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(-23944);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5cd6cu; sub_08b54b0c(ctx); }
    ctx.r[7] = 0x08b50000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(18304);
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5cd84u; sub_08b54e28(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + uint32_t(-23944);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08b5cd94u; sub_08b54d48(ctx); }
    ctx.r[4] = 0x08910000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(1600); ctx.r[31] = 0x08b5cda0u; sub_08b44598(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5cdb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08ca0000u;
    ctx.r[4] = 0u + uint32_t(2436);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-20804));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08b5cdf0; } }
    { /* nop */ ctx.r[31] = 0x08b5cddcu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5cde8u; sub_08896284(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(-20804), ctx.r[16]); ctx.r[31] = 0x08b5cdf0u; sub_08b5cd20(ctx); }
L_08b5cdf0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-20804));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5ce08(PspCpuContext& ctx) {
    { /* nop */ sub_0890d9d0(ctx); return; }
}

void sub_08b5ce10(PspCpuContext& ctx) {
    { /* nop */ sub_088a06ec(ctx); return; }
}

void sub_08b5ce18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(4028));
    { bool _take = (ctx.r[7] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08b5ce8c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4040));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[5] + uint32_t(127); if (_take) { goto L_08b5ce8c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4036));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = (ctx.r[5] & ~0x7fu) | ((0u & 0x7fu) << 0); if (_take) { goto L_08b5ce64; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fed4(ctx); return; }
L_08b5ce64:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4024));
    ctx.r[2] = (ctx.r[3] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = ctx.r[3] - ctx.r[5]; goto L_08b5ce7c; }
    { ctx.r[7] = 0u + 0u; goto L_08b5cee4; }
L_08b5ce7c:;
    ctx.r[2] = ctx.r[7] + ctx.r[5];
    g_mem->write32(ctx.r[4] + uint32_t(4028), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4024), ctx.r[3]); goto L_08b5cee4; }
L_08b5ce8c:;
    if (ctx.r[6] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08b5ced4; }
    ctx.r[16] = ctx.r[16] + uint32_t(127);
    ctx.r[16] = (ctx.r[16] & ~0x7fu) | ((0u & 0x7fu) << 0);
    ctx.r[3] = ctx.r[16] >> 7;
    ctx.r[2] = (int32_t(ctx.r[3]) < 1000) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08b5ced4; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b5ced0; } }
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08b5cec8u; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08b5cee4; } }
L_08b5ced0:;
    ctx.r[4] = ctx.r[16] + 0u;
L_08b5ced4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888b4d4(ctx); return; }
L_08b5cee4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5cef8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); if (_take) { goto L_08b5cf10; } }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(580)); return; }
L_08b5cf10:;
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168)); return; }
}

void sub_08b5cf18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5cf2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b5cf4cu; sub_08b384cc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5cf68(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5cf70(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5cf78(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5cf80(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08921044(ctx); return; }
}

void sub_08b5cf88(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + uint32_t(1); sub_08b5cf80(ctx); return; }
}

void sub_08b5cf90(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b5cfa8; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
L_08b5cfa8:;
    { /* nop */ return; }
}

void sub_08b5cfb0(PspCpuContext& ctx) {
    ctx.r[2] = 0x0aaa0000u;
    ctx.r[2] = ctx.r[2] | 0xaaaau;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b5cfd0; } }
    { /* nop */ ctx.r[31] = 0x08b5cfd0u; sub_08b33d94(ctx); }
L_08b5cfd0:;
    ctx.r[2] = ctx.r[5] << 5;
    ctx.r[4] = ctx.r[5] << 3;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] - ctx.r[4];
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a10(ctx); return; }
}

void sub_08b5cfe8(PspCpuContext& ctx) {
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; sub_08b5cfb0(ctx); return; }
}

void sub_08b5cff4(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(16); return; }
}

void sub_08b5cffc(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(16); return; }
}

void sub_08b5d004(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5d00c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5d014(PspCpuContext& ctx) {
    { /* nop */ sub_08b5d00c(ctx); return; }
}

void sub_08b5d01c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5d024(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5d040u; sub_08b5d01c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(16); ctx.r[31] = 0x08b5d050u; sub_08b47578(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5d078(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b5d09cu; sub_08b5cf70(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08b5d0acu; sub_08b5d024(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b5d0b4u; sub_08b5d004(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5d0c8(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(4); return; }
}

void sub_08b5d0d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b5d0e0u; sub_08b5d0c8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5d0ec(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); return; }
}

void sub_08b5d0f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b5d104u; sub_08b5d0ec(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5d110(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5d118(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5d120(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5d134u; sub_08b5d118(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5d148(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5d16cu; sub_08b5d120(ctx); }
    ctx.r[5] = ctx.r[17] + uint32_t(16);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b5d178u; sub_08b5cf78(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b5d180u; sub_08b5d110(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b5d18cu; sub_08b5cf88(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5d1a0(PspCpuContext& ctx) {
L_08b5d1a0:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_08b5d1dc; }
L_08b5d1c0:;
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12)); ctx.r[31] = 0x08b5d1c8u; goto L_08b5d1a0; }
L_08b5d1c8:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b5d1d8u; sub_08b5d148(ctx); }
    ctx.r[17] = ctx.r[16] + 0u;
L_08b5d1dc:;
    { bool _take = (ctx.r[17] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08b5d1c0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x08b5d1c8u: goto L_08b5d1c8; default: return; } }
}

void sub_08b5d1fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x08b5d214u; sub_08b5d1a0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5d014(ctx); return; }
}

void sub_08b5d228(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b5d240u; sub_08b5cf68(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(1);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08b5d250u; sub_08b5d078(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b5d258u; sub_08b5d110(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5d268(PspCpuContext& ctx) {
    { /* nop */ sub_08b5d1fc(ctx); return; }
}

void sub_08b5d270(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5d290u; sub_08b5cfe8(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5d2a0u; sub_08b5d120(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(16); ctx.r[31] = 0x08b5d2b0u; sub_08b5cf90(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b5d2b8u; sub_08b5d110(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5d2d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]); if (_take) { goto L_08b5d324; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_08b5d324; } }
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x08b5d310u; sub_08b5cff4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b5d32c; } }
L_08b5d324:;
    ctx.r[19] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[16] + 0u;
L_08b5d32c:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b5d334u; sub_08b5d270(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[17] + uint32_t(4);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5d34cu; sub_08b38680(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5d378(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[6] = ctx.r[4] + uint32_t(4);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08b5d3c8; }
L_08b5d3a0:;
    { /* nop */ ctx.r[31] = 0x08b5d3a8u; sub_08b5cffc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_08b5d3c0; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08b5d3c0:;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
L_08b5d3c8:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b5d3a0; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b5d3e0u; sub_08b5d2d4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5d3f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b5d408u; sub_08b5d378(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5d414(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[7] = ctx.r[4] + 0u; if (_take) { goto L_08b5d490; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4028));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08b5d450; } }
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4040));
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4000)); goto L_08b5d454; }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4036));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b5d490; } }
    { /* nop */ goto L_08b5d480; }
L_08b5d450:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4000));
L_08b5d454:;
    ctx.r[2] = (ctx.r[8] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[6] + uint32_t(127); if (_take) { goto L_08b5d488; } }
    ctx.r[2] = ctx.r[2] >> 7;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[2] + ctx.r[7];
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4004));
    ctx.r[2] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[8] + 0u; if (_take) { goto L_08b5d488; } }
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(0));
L_08b5d480:;
    { /* nop */ sub_0891fcc8(ctx); return; }
L_08b5d488:;
    { /* nop */ sub_0888b4e8(ctx); return; }
L_08b5d490:;
    { /* nop */ return; }
}

void sub_08b5d498(PspCpuContext& ctx) {
    ctx.r[2] = 0x2f8e0000u;
    { ctx.r[2] = ctx.r[2] | 0xb5f4u; return; }
}

void sub_08b5d4a4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5d4ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18368);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5d4bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18368);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5d4dcu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5d4f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18464);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b5d500(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18464);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5d520u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5d534(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(18756));
    { uint32_t _tgt = ctx.r[25]; ctx.r[5] = 0u + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b5d544(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[4] = ctx.r[4] + ctx.r[6];
    ctx.r[2] = ctx.r[5] << 2;
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
}

void sub_08b5d558(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    ctx.r[5] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.r[6] = 0u + 0u;
    ctx.f[21] = ctx.f[13];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    psp_vfpu_exec(ctx, *g_mem, 0xf38680a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820020u);
    { /* nop */ ctx.r[31] = 0x08b5d5a0u; sub_08b5d544(ctx); }
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[20]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08b5d5b4u; sub_08b5d544(ctx); }
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[21]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(2);
    { ctx.r[6] = 0u + uint32_t(2); ctx.r[31] = 0x08b5d5c8u; sub_08b5d544(ctx); }
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[22]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5d5e8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); return; }
}

void sub_08b5d5f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17720);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5d600(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17720);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5d610(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17720);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b5d620(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17920);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5d630(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17920);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5d640(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17920);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b5d650(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5d660(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5d670(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b5d680(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17856);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5d690(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17856);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5d6a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17856);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b5d6b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5d6c4u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(40); ctx.r[31] = 0x08b5d6d4u; sub_08a5dff8(ctx); }
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[16]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5d6e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5d6fcu; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b5d71c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08b5d73c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08b5d73c:;
    { /* nop */ return; }
}

void sub_08b5d744(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(18768);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18816);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18836);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18864);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18884);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(20); ctx.r[31] = 0x08b5d798u; sub_08b5d620(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(16); ctx.r[31] = 0x08b5d7a0u; sub_08b5d680(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(12); ctx.r[31] = 0x08b5d7a8u; sub_08b5d650(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(8); ctx.r[31] = 0x08b5d7b0u; sub_08b5d5f0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55d48(ctx); return; }
}

void sub_08b5d7c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b5d7e8; } }
    { /* nop */ ctx.r[31] = 0x08b5d7e8u; sub_08a62084(ctx); }
L_08b5d7e8:;
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5d7fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b5d820; } }
    { /* nop */ ctx.r[31] = 0x08b5d820u; sub_08a62084(ctx); }
L_08b5d820:;
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5d834(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b5d858; } }
    { /* nop */ ctx.r[31] = 0x08b5d858u; sub_08a62084(ctx); }
L_08b5d858:;
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5d86c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17584);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(108); ctx.r[31] = 0x08b5d890u; sub_08b5d834(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(92); ctx.r[31] = 0x08b5d898u; sub_08b5d7fc(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(88); ctx.r[31] = 0x08b5d8a0u; sub_08b5d7c4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55d48(ctx); return; }
}

void sub_08b5d8b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17584);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(108); ctx.r[31] = 0x08b5d8d8u; sub_08b5d834(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(92); ctx.r[31] = 0x08b5d8e0u; sub_08b5d7fc(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(88); ctx.r[31] = 0x08b5d8e8u; sub_08b5d7c4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5d8f0u; sub_08b55d48(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55d14(ctx); return; }
}

void sub_08b5d904(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5d918u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(48); ctx.r[31] = 0x08b5d928u; sub_08a5dff8(ctx); }
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[16]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5d93c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18128);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5d94c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18128);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5d95c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18128);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b5d96c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(18756));
    { uint32_t _tgt = ctx.r[25]; ctx.r[5] = 0u + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b5d97c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5d994u; sub_08999ae4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18336);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5d9b0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b5d9b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5d9ccu; sub_08a19a8c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18104);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18056);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18036);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18008);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17988);
    ctx.r[3] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(-1);
    ctx.r[7] = 0u + uint32_t(-1);
    ctx.r[5] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
L_08b5da1c:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(56), ctx.r[6]);
    g_mem->write32(ctx.r[3] + uint32_t(60), ctx.r[7]);
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(8); if (_take) { goto L_08b5da1c; } }
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5da44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] << 3;
    ctx.r[16] = ctx.r[16] + ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08b5da7cu; sub_08b2217c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[17] = ctx.r[17] << 3;
    ctx.r[4] = ctx.r[4] | ctx.r[2];
    ctx.r[5] = ctx.r[5] | ctx.r[3];
    ctx.r[17] = ctx.r[17] + ctx.r[18];
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[4]);
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[5]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b5daacu; sub_08b2217c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[4] = ctx.r[4] | ctx.r[2];
    ctx.r[5] = ctx.r[5] | ctx.r[3];
    g_mem->write32(ctx.r[17] + uint32_t(56), ctx.r[4]);
    g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5dae0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] << 3;
    ctx.r[16] = ctx.r[16] + ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08b5db18u; sub_08b2217c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[2] = ~(0u | ctx.r[2]);
    ctx.r[3] = ~(0u | ctx.r[3]);
    ctx.r[4] = ctx.r[4] & ctx.r[2];
    ctx.r[5] = ctx.r[5] & ctx.r[3];
    ctx.r[17] = ctx.r[17] << 3;
    ctx.r[17] = ctx.r[17] + ctx.r[18];
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[4]);
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[5]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b5db50u; sub_08b2217c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.r[2] = ~(0u | ctx.r[2]);
    ctx.r[3] = ~(0u | ctx.r[3]);
    ctx.r[4] = ctx.r[4] & ctx.r[2];
    ctx.r[5] = ctx.r[5] & ctx.r[3];
    g_mem->write32(ctx.r[17] + uint32_t(56), ctx.r[4]);
    g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5db8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
L_08b5dbc4:;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b5dbd4u; sub_08b2217c(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] & ctx.r[18];
    ctx.r[3] = ctx.r[3] & ctx.r[19];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_08b5dc08; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(60));
    ctx.r[2] = ctx.r[2] | ctx.r[16];
    ctx.r[3] = ctx.r[3] | ctx.r[17];
    g_mem->write32(ctx.r[20] + uint32_t(56), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(60), ctx.r[3]);
L_08b5dc08:;
    ctx.r[4] = ctx.r[6] & ctx.r[16];
    ctx.r[5] = ctx.r[7] & ctx.r[17];
    ctx.r[2] = ctx.r[4] | ctx.r[5];
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(64); if (_take) { goto L_08b5dc38; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(60));
    ctx.r[2] = ctx.r[2] | ctx.r[18];
    ctx.r[3] = ctx.r[3] | ctx.r[19];
    g_mem->write32(ctx.r[20] + uint32_t(56), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(60), ctx.r[3]);
    ctx.r[2] = 0u + uint32_t(64);
L_08b5dc38:;
    { bool _take = (ctx.r[21] != ctx.r[2]); ctx.r[20] = ctx.r[20] + uint32_t(8); if (_take) { goto L_08b5dbc4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5dc64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
L_08b5dc9c:;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b5dcacu; sub_08b2217c(ctx); }
    ctx.r[10] = ctx.r[2] + 0u;
    ctx.r[11] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] & ctx.r[18];
    ctx.r[3] = ctx.r[3] & ctx.r[19];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_08b5dce8; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(60));
    ctx.r[4] = ~(0u | ctx.r[16]);
    ctx.r[5] = ~(0u | ctx.r[17]);
    ctx.r[2] = ctx.r[2] & ctx.r[4];
    ctx.r[3] = ctx.r[3] & ctx.r[5];
    g_mem->write32(ctx.r[20] + uint32_t(56), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(60), ctx.r[3]);
L_08b5dce8:;
    ctx.r[6] = ctx.r[10] & ctx.r[16];
    ctx.r[7] = ctx.r[11] & ctx.r[17];
    ctx.r[2] = ctx.r[6] | ctx.r[7];
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(64); if (_take) { goto L_08b5dd20; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(60));
    ctx.r[8] = ~(0u | ctx.r[18]);
    ctx.r[9] = ~(0u | ctx.r[19]);
    ctx.r[2] = ctx.r[2] & ctx.r[8];
    ctx.r[3] = ctx.r[3] & ctx.r[9];
    g_mem->write32(ctx.r[20] + uint32_t(56), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(60), ctx.r[3]);
    ctx.r[2] = 0u + uint32_t(64);
L_08b5dd20:;
    { bool _take = (ctx.r[21] != ctx.r[2]); ctx.r[20] = ctx.r[20] + uint32_t(8); if (_take) { goto L_08b5dc9c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5dd4c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9148));
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[6]);
    ctx.r[3] = ctx.r[4] + uint32_t(20);
    ctx.r[2] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); return; }
}

void sub_08b5dda0(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[7] = 0x08b60000u;
    ctx.r[7] = ctx.r[7] + uint32_t(-8776);
    { ctx.r[6] = 0u + uint32_t(20); sub_08b4873c(ctx); return; }
}

void sub_08b5ddb8(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08b5dde4; } }
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b5dde4; } }
    ctx.r[2] = 0u + 0u;
L_08b5dde4:;
    { /* nop */ return; }
}

void sub_08b5ddec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18240);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
}

void sub_08b5de00(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08b5de10(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08b5de20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5de3cu; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5e174(ctx); return; }
}

void sub_08b5de5c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17656);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b567d4(ctx); return; }
}

void sub_08b5de6c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17656);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5de8cu; sub_08b567d4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5dea0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5deb4u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5e814(ctx); return; }
}

void sub_08b5decc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18240);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5d93c(ctx); return; }
}

void sub_08b5dedc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18240);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5defcu; sub_08b5d93c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5df10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b5df44; } }
    { /* nop */ ctx.r[31] = 0x08b5df44u; sub_08a524cc(ctx); }
L_08b5df44:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5df78(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-20);
    { /* nop */ sub_08b5dfa8(ctx); return; }
}

void sub_08b5df84(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-16);
    { /* nop */ sub_08b5dfa8(ctx); return; }
}

void sub_08b5df90(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-12);
    { /* nop */ sub_08b5dfa8(ctx); return; }
}

void sub_08b5df9c(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-8);
    { /* nop */ sub_08b5dfa8(ctx); return; }
}

void sub_08b5dfa8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17988);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18104);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18056);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18036);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18008);
    { g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]); sub_08b5d744(ctx); return; }
}

void sub_08b5dfe8(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-20);
    { /* nop */ sub_08b5e018(ctx); return; }
}

void sub_08b5dff4(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-16);
    { /* nop */ sub_08b5e018(ctx); return; }
}

void sub_08b5e000(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-12);
    { /* nop */ sub_08b5e018(ctx); return; }
}

void sub_08b5e00c(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-8);
    { /* nop */ sub_08b5e018(ctx); return; }
}

void sub_08b5e018(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18104);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18056);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18036);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18008);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17988);
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x08b5e068u; sub_08b5d744(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5d6e8(ctx); return; }
}

void sub_08b5e07c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18336);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08999b6c(ctx); return; }
}

void sub_08b5e08c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-18336);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5e0acu; sub_08999b6c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b59278(ctx); return; }
}

void sub_08b5e0c0(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-12);
    { /* nop */ sub_08b5e0cc(ctx); return; }
}

void sub_08b5e0cc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b5e0d4(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-12);
    { /* nop */ sub_08b5e0e0(ctx); return; }
}

void sub_08b5e0e0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b5e0e8(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-16);
    { /* nop */ sub_08b5e0f4(ctx); return; }
}

void sub_08b5e0f4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b5e0fc(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[3] = ctx.r[5] & 0x003fu;
    ctx.r[2] = ctx.r[5] ^ ctx.r[2];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = (ctx.r[2] & ~0xffffu) | ((0u & 0xffffu) << 0);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = ctx.r[6] & 0x003fu;
    ctx.r[17] = 0u + uint32_t(0);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = (ctx.r[7] & ~0xffffu) | ((0u & 0xffffu) << 0);
    ctx.r[16] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b5e148; } }
    { bool _take = (ctx.r[7] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08b5e174; } }
L_08b5e148:;
    { /* nop */ ctx.r[31] = 0x08b5e150u; sub_08b2217c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[4] = ctx.r[4] & ctx.r[2];
    ctx.r[5] = ctx.r[5] & ctx.r[3];
    ctx.r[4] = ctx.r[4] | ctx.r[5];
    if (ctx.r[4] != 0u) { ctx.r[17] = 0u + uint32_t(1); goto L_08b5e16c; }
L_08b5e16c:;
    ctx.r[2] = ctx.r[17] & 0x00ffu;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08b5e174:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5e184(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-20);
    { /* nop */ sub_08b5e190(ctx); return; }
}

void sub_08b5e190(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = g_mem->read32(ctx.r[5] + uint32_t(36)); ctx.r[31] = 0x08b5e1b0u; sub_08b5d5e8(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b5e1c0u; sub_08b5e0fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5e1d4(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-8);
    { /* nop */ sub_08b5e1e0(ctx); return; }
}

void sub_08b5e1e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08b5e204u; sub_08b5d5e8(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5e210u; sub_08b5d5e8(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b5e220u; sub_08b5e0fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5e238(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(68));
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08b5e244(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
L_08b5e26c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b5e280; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b5e26c; }
L_08b5e280:;
    { /* nop */ ctx.r[31] = 0x08b5e288u; sub_08b56804(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08b5e334; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = g_mem->readf32(ctx.r[19] + uint32_t(16)); if (_take) { goto L_08b5e2bc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9156));
    ctx.r[7] = 0u + uint32_t(-1);
    ctx.r[3] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; goto L_08b5e300; }
L_08b5e2bc:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[16] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = ctx.r[5] + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); goto L_08b5e320; }
L_08b5e2dc:;
    ctx.r[2] = ctx.r[4] + ctx.r[6];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[6] = ctx.r[6] + uint32_t(20); if (_take) { goto L_08b5e2fc; } }
    ctx.f[1] = ctx.f[0];
    ctx.r[7] = ctx.r[3] + 0u;
L_08b5e2fc:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_08b5e300:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16)); if (_take) { goto L_08b5e2dc; } }
    ctx.r[3] = ctx.r[7] << 4;
    ctx.r[2] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[1]);
    ctx.r[16] = ctx.r[4] + ctx.r[2];
L_08b5e320:;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(8); ctx.r[31] = 0x08b5e32cu; sub_088a6704(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[18]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[20]);
L_08b5e334:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b5e354(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9164));
    { g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]); return; }
}

void sub_08b5e36c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5e380u; sub_08b5e354(ctx); }
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5e39c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5e3b0u; sub_08b5e36c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5e3c4(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(120);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[6] = 0u + 0u; goto L_08b5e3f4; }
L_08b5e3d4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? 1u : 0u; goto L_08b5e3f8; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(12)); return; }
L_08b5e3f4:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? 1u : 0u;
L_08b5e3f8:;
    ctx.r[3] = ctx.r[6] << 4;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_08b5e3d4; } }
    ctx.r[2] = 0u + 0u;
    { ctx.r[3] = 0u + 0u; return; }
}

void sub_08b5e410(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(120);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[3] = 0u + 0u; goto L_08b5e43c; }
L_08b5e420:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[7])) ? 1u : 0u; goto L_08b5e440; }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08b5e43c:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[7])) ? 1u : 0u;
L_08b5e440:;
    ctx.r[6] = ctx.r[3] << 4;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b5e420; } }
    { /* nop */ return; }
}

void sub_08b5e454(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b5e474u; sub_08b565ac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9168));
    ctx.r[4] = ctx.r[16] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), 0u); ctx.r[31] = 0x08b5e498u; sub_08b5931c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b5e4a8u; sub_08b59370(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5e4bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5e4d0u; sub_08b56b0c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17656);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5e4ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b5e530; } }
    { /* nop */ ctx.r[31] = 0x08b5e50cu; sub_08b55cd8(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[7] = 0u + uint32_t(24);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
L_08b5e530:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5e540(PspCpuContext& ctx) {
    { /* nop */ sub_08b5e4ec(ctx); return; }
}

void sub_08b5e548(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08b5e568; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
L_08b5e568:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08b5e570(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b5e594u; sub_08b56094(ctx); }
    ctx.r[4] = ctx.r[2] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    ctx.r[4] = ctx.r[4] + uint32_t(40);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5e5a8u; sub_08b5e548(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08b5e5d0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d510(ctx); return; }
L_08b5e5d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5e5e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5e5fcu; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5e570(ctx); return; }
}

void sub_08b5e618(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b5e654; } }
    { /* nop */ ctx.r[31] = 0x08b5e634u; sub_08b55cd8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(16);
    ctx.r[7] = 0u + uint32_t(40);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56164(ctx); return; }
L_08b5e654:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5e664(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
}

void sub_08b5e66c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b5e6b0; } }
    { /* nop */ ctx.r[31] = 0x08b5e68cu; sub_08b55cd8(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] << 3;
    ctx.r[7] = 0u + uint32_t(24);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
L_08b5e6b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5e6c0(PspCpuContext& ctx) {
    { /* nop */ sub_08b5e66c(ctx); return; }
}

void sub_08b5e6c8(PspCpuContext& ctx) {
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
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]); return; }
}

void sub_08b5e718(PspCpuContext& ctx) {
    ctx.r[2] = 0x117d0000u;
    { ctx.r[2] = ctx.r[2] | 0xe835u; return; }
}

void sub_08b5e724(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17344);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5e734(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17344);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5e754u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5e768(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    ctx.r[5] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[20] = std::fabs(ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(160); ctx.r[31] = 0x08b5e790u; sub_08911cc0(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(148), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5e7a8(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(180));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(164));
    { ctx.f[0] = ctx.f[0] / ctx.f[1]; return; }
}

void sub_08b5e7b8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(160); sub_08912128(ctx); return; }
}

void sub_08b5e7c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(160); ctx.r[31] = 0x08b5e7d8u; sub_08912184(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5e7f0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(80); sub_08919f5c(ctx); return; }
}

void sub_08b5e7f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x60bf0000u;
    { ctx.r[2] = ctx.r[2] | 0x9208u; return; }
}

void sub_08b5e804(PspCpuContext& ctx) {
    ctx.r[2] = 0x414a0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x80d0u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b5e828; } }
    { /* nop */ ctx.r[31] = 0x08b5e820u; sub_08b581d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b5e82c; } }
L_08b5e828:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b5e82c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5e83c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b5e844(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(20); return; }
}

void sub_08b5e84c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17144);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5e85c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17144);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5e87cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5e890(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08b5e8acu; sub_08b58178(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b5e968; } }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08b5e8c0u; sub_08903630(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(34))))); goto L_08b5e8f8; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (ctx.r[6] == 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24)); if (_take) { goto L_08b5e8e8; } }
    ctx.r[5] = ctx.r[5] + uint32_t(80);
    { ctx.r[6] = ctx.r[6] + uint32_t(80); goto L_08b5e910; }
L_08b5e8e8:;
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x08b5e8f0u; sub_08b5659c(ctx); }
    { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(32))))); goto L_08b5e91c; }
L_08b5e8f8:;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(32))))); goto L_08b5e91c; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[6] = ctx.r[4] + uint32_t(80);
    ctx.r[5] = ctx.r[5] + uint32_t(80);
L_08b5e910:;
    { /* nop */ ctx.r[31] = 0x08b5e918u; sub_08b5e7f0(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(32)))));
L_08b5e91c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b5e968; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(36));
    if (ctx.r[5] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08b5e96c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08b5e96c; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(ctx.r[2]));
    ctx.r[6] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088cbbc0(ctx); return; }
L_08b5e968:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08b5e96c:;
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5e978(PspCpuContext& ctx) {
    ctx.r[2] = 0xbdd70000u;
    { ctx.r[2] = ctx.r[2] | 0xd5b6u; return; }
}

void sub_08b5e984(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(19); return; }
}

void sub_08b5e98c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16944);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5e99c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-16944);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5e9bcu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5e9d0(PspCpuContext& ctx) {
    ctx.r[2] = 0xf66c0000u;
    { ctx.r[2] = ctx.r[2] | 0x33f6u; return; }
}

void sub_08b5e9dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16736);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5e9ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-16736);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ea0cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5ea20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    ctx.r[17] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5ea3cu; sub_08b58178(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x08b5ea44u; sub_08919cac(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(96));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(9208)); if (_take) { goto L_08b5eba4; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x1800u;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(136));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x08b5ea88u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + uint32_t(96);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x08b5eab0u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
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
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x08b5eb00u; sub_0891b584(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[2] = ctx.f[0] * ctx.f[11];
    ctx.f[8] = ctx.f[4] * ctx.f[1];
    ctx.f[9] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = ctx.f[5] * ctx.f[1];
    ctx.f[7] = ctx.f[5] * ctx.f[11];
    ctx.f[10] = ctx.f[4] * ctx.f[6];
    ctx.f[8] = ctx.f[8] - ctx.f[2];
    ctx.f[9] = ctx.f[9] - ctx.f[3];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[7] = ctx.f[7] - ctx.f[10];
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[1]);
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[9]);
    g_mem->write32(ctx.r[29] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(92), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[7]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(9208));
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[1]); goto L_08b5ed78; }
L_08b5eba4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); if (_take) { goto L_08b5ebf8; } }
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    ctx.r[2] = ctx.r[4] + uint32_t(128);
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]); goto L_08b5ec34; }
L_08b5ebf8:;
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x1800u;
    ctx.r[3] = ctx.r[4] + uint32_t(128);
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
L_08b5ec34:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b5ec3cu; sub_0891b584(ctx); }
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[5] = ctx.f[3] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[0] * ctx.f[6];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]); ctx.r[31] = 0x08b5ec8cu; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(24));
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
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]); ctx.r[31] = 0x08b5ecdcu; sub_0891b584(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(100));
    g_mem->write32(ctx.r[29] + uint32_t(60), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    g_mem->write32(ctx.r[29] + uint32_t(76), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(92), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[0]); if (_take) { goto L_08b5ed4c; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + uint32_t(48);
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(80); ctx.r[31] = 0x08b5ed4cu; sub_08919f5c(ctx); }
L_08b5ed4c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.r[2] = ctx.r[2] + uint32_t(128);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9208));
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[0]);
L_08b5ed78:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x08b5ed84u; sub_08b5659c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_08b5ed98(PspCpuContext& ctx) {
    ctx.r[2] = 0x823c0000u;
    { ctx.r[2] = ctx.r[2] | 0xf459u; return; }
}

void sub_08b5eda4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(20); return; }
}

void sub_08b5edac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16536);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5edbc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-16536);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5eddcu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5edf0(PspCpuContext& ctx) {
    ctx.r[2] = 0xb7050000u;
    { ctx.r[2] = ctx.r[2] | 0xc873u; return; }
}

void sub_08b5edfc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16328);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5ee0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-16328);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ee2cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5ee40(PspCpuContext& ctx) {
    ctx.r[2] = 0xa3c80000u;
    { ctx.r[2] = ctx.r[2] | 0x3815u; return; }
}

void sub_08b5ee4c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16120);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5ee5c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-16120);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ee7cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5ee90(PspCpuContext& ctx) {
    ctx.r[2] = 0x4a000000u;
    { ctx.r[2] = ctx.r[2] | 0x2006u; return; }
}

void sub_08b5ee9c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15864);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5eeb0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5eeb8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5eec0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15896);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5eed0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-15896);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5eef0u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5ef04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15864);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b56cb4(ctx); return; }
}

void sub_08b5ef14(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-15864);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ef34u; sub_08b56cb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5ef48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08b5ef70:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(16))))); goto L_08b5ef84; }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b5ef70; }
L_08b5ef84:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[5] = ctx.r[3] + ctx.r[2];
L_08b5ef8c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08b5efa0; }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b5ef8c; }
L_08b5efa0:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(16)))));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[20] = ctx.r[4] + ctx.r[3];
    ctx.r[16] = ctx.r[20] + 0u;
    ctx.r[2] = ctx.r[5] ^ ctx.r[2];
    if (ctx.r[2] != 0) { ctx.r[16] = ctx.r[5]; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5efc0u; sub_088a6a80(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5efccu; sub_08b5d5e8(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5efd4u; sub_088a6468(ctx); }
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = std::fabs(ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(72));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08b5f0c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(68));
    ctx.r[4] = 0u + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b5f0b8; }
L_08b5f008:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] == ctx.r[19]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b5f01c; } }
    { bool _take = (ctx.r[2] != ctx.r[7]); ctx.r[2] = (ctx.r[4] < ctx.r[6]) ? 1u : 0u; if (_take) { goto L_08b5f0bc; } }
L_08b5f01c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(28));
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    { bool _take = (ctx.r[20] != ctx.r[4]); ctx.f[1] = ctx.f[2] * ctx.f[4]; if (_take) { goto L_08b5f050; } }
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[3] = -ctx.f[3];
L_08b5f050:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[5] + uint32_t(41), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(56);
    g_mem->writef32(ctx.r[2] + uint32_t(56), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(84));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b5f0c8; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[5] = 0x0b6c0000u;
    { ctx.r[5] = ctx.r[5] | 0x8f2bu; ctx.r[31] = 0x08b5f08cu; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b5f0c4; } }
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088ba2c4(ctx); return; }
L_08b5f0b8:;
    ctx.r[2] = (ctx.r[4] < ctx.r[6]) ? 1u : 0u;
L_08b5f0bc:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08b5f008; } }
L_08b5f0c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08b5f0c8:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b5f0e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x99190000u;
    { ctx.r[2] = ctx.r[2] | 0x4c8eu; return; }
}

void sub_08b5f0f0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5f0f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15624);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5f108(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-15624);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5f128u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5f13c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15720);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b5f14c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-15720);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5f16cu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5f180(PspCpuContext& ctx) {
    ctx.r[2] = 0x71970000u;
    { ctx.r[2] = ctx.r[2] | 0x611cu; return; }
}

void sub_08b5f18c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15384);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b56264(ctx); return; }
}

void sub_08b5f19c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-15384);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5f1bcu; sub_08b56264(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56208(ctx); return; }
}

void sub_08b5f1d0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { g_mem->write32(ctx.r[2] + uint32_t(52), 0u); sub_088c3fe4(ctx); return; }
}

void sub_08b5f1e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15416);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5f1f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-15416);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5f210u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5f224(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15512);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b5f234(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-15512);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5f254u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5f268(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9244));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_08b5f284(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(36));
L_08b5f2b0:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08b5f2c4; } }
    { ctx.r[2] = ctx.r[3] + 0u; goto L_08b5f2b0; }
L_08b5f2c4:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5f2ccu; sub_08b56804(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08b5f2fc; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
L_08b5f2d8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b5f2ec; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b5f2d8; }
L_08b5f2ec:;
    { /* nop */ ctx.r[31] = 0x08b5f2f4u; sub_08b56804(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08b5f470; } }
L_08b5f2fc:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b5f304u; sub_088a6a38(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(8)); goto L_08b5f338; }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0xceda0000u; if (_take) { goto L_08b5f334; } }
    { ctx.r[5] = ctx.r[5] | 0x2313u; ctx.r[31] = 0x08b5f320u; sub_088c9844(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(8)); goto L_08b5f338; }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(8));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5f334u; sub_088af18c(ctx); }
L_08b5f334:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(8));
L_08b5f338:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68)); if (_take) { goto L_08b5f474; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b5f34cu; sub_08b5999c(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[5] = 0x6ae00000u; if (_take) { goto L_08b5f384; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b5f360u; sub_08b5999c(ctx); }
    ctx.r[3] = 0u + uint32_t(4);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[5] = 0x6ae00000u; if (_take) { goto L_08b5f384; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b5f374u; sub_08b5999c(ctx); }
    ctx.r[3] = 0u + uint32_t(2);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68)); if (_take) { goto L_08b5f474; } }
    ctx.r[5] = 0x6ae00000u;
L_08b5f384:;
    ctx.r[5] = ctx.r[5] | 0xe3b1u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b5f390u; sub_088a6aa4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68)); if (_take) { goto L_08b5f474; } }
    ctx.r[5] = 0x836d0000u;
    ctx.r[5] = ctx.r[5] | 0x8bd9u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b5f3a8u; sub_088a6aa4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68)); if (_take) { goto L_08b5f474; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[18] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[5] + uint32_t(64); ctx.r[31] = 0x08b5f3ccu; sub_088addd4(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b5f3d4u; sub_08b575e0(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(64);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(64));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[12] = ctx.f[0] * ctx.f[0];
    ctx.f[3] = ctx.f[1] * ctx.f[1];
    ctx.f[4] = ctx.f[2] * ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    ctx.f[12] = ctx.f[12] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.f[12] = ctx.f[12] + ctx.f[4];
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x08b5f42cu; sub_088ae208(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9248));
    ctx.f[20] = ctx.f[0] / ctx.f[1];
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[12] = ctx.f[20] * ctx.f[12];
    { ctx.f[20] = ctx.f[20] + ctx.f[20]; ctx.r[31] = 0x08b5f450u; sub_0891b5f8(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[20]); ctx.r[31] = 0x08b5f460u; sub_088addd4(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08b5f470u; sub_08b56730(ctx); }
L_08b5f470:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
L_08b5f474:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_08b5f494(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b5f4b0u; sub_08b56470(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15384);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5f4d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-208);
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[31]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[22]);
    ctx.r[22] = ctx.r[29] + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[20]);
    ctx.r[20] = ctx.r[29] + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(192), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { g_mem->write32(ctx.r[21] + uint32_t(52), ctx.r[2]); ctx.r[31] = 0x08b5f524u; sub_088c4138(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9256));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(48));
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->writef32(ctx.r[21] + uint32_t(56), ctx.f[0]);
    { ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(56)); ctx.r[31] = 0x08b5f540u; sub_08b55d70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[20];
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.f[20] = u32_to_f32(0u); ctx.r[31] = 0x08b5f554u; sub_08a27ec8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(12));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x08b5f564u; sub_088addd4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5f56cu; sub_08b5a758(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5f574u; sub_08b5f268(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b5f584u; sub_08b5708c(ctx); }
    { ctx.r[4] = 0u + uint32_t(352); ctx.r[31] = 0x08b5f58cu; sub_08b562ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = 0u + uint32_t(11);
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5f5a4u; sub_089b389c(ctx); }
    { /* nop */ ctx.r[31] = 0x08b5f5acu; sub_088a6354(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5f5b8u; sub_089ba520(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08b5f5c4u; sub_08b5f494(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5f5dcu; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x08b5f5e4u; sub_088a6354(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5f5f0u; sub_089ba3a0(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b5f5f8u; sub_08a62084(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b5f600u; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    ctx.r[6] = 0u + uint32_t(46);
    ctx.r[4] = ctx.r[2] + uint32_t(128);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9260));
    ctx.f[1] = ctx.f[1] + ctx.f[20];
    ctx.f[3] = ctx.f[3] + ctx.f[20];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.r[7] = ctx.r[29] + uint32_t(4);
    ctx.r[8] = ctx.r[22] + 0u;
    ctx.r[9] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[3]); ctx.r[31] = 0x08b5f64cu; sub_088a6c74(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b5f6e4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08b5f65cu; sub_088a69c4(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b5f6e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(64));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b5f6e4; } }
    ctx.r[7] = g_mem->read32(ctx.r[21] + uint32_t(44));
    { bool _take = (ctx.r[7] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08b5f6e4; } }
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(9264));
    ctx.r[3] = ctx.r[4] + uint32_t(128);
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[13] = ctx.f[20];
    ctx.f[14] = ctx.f[20];
    ctx.f[15] = ctx.f[20];
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(9268));
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]); ctx.r[31] = 0x08b5f6e4u; sub_08890bf4(ctx); }
L_08b5f6e4:;
    { ctx.r[4] = ctx.r[29] + uint32_t(20); ctx.r[31] = 0x08b5f6ecu; sub_08b5f18c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(208); return; }
}

void sub_08b5f718(PspCpuContext& ctx) {
    ctx.r[2] = 0x82860000u;
    { ctx.r[2] = ctx.r[2] | 0xf985u; return; }
}

void sub_08b5f724(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15160);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5f734(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-15160);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5f754u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5f768(PspCpuContext& ctx) {
    ctx.r[2] = 0xceda0000u;
    { ctx.r[2] = ctx.r[2] | 0x2313u; return; }
}

void sub_08b5f774(PspCpuContext& ctx) {
    ctx.r[2] = 0xceda0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x2313u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b5f798; } }
    { /* nop */ ctx.r[31] = 0x08b5f790u; sub_08b581d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b5f79c; } }
L_08b5f798:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b5f79c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5f7ac(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b5f7b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14960);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5f7c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-14960);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5f7e4u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5f7f8(PspCpuContext& ctx) {
    ctx.r[2] = 0xba440000u;
    { ctx.r[2] = ctx.r[2] | 0xe6f8u; return; }
}

void sub_08b5f804(PspCpuContext& ctx) {
    ctx.r[2] = 0xba440000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xe6f8u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b5f828; } }
    { /* nop */ ctx.r[31] = 0x08b5f820u; sub_08b581d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b5f82c; } }
L_08b5f828:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b5f82c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5f83c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b5f844(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14768);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5f854(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-14768);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5f874u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5f888(PspCpuContext& ctx) {
    ctx.r[2] = 0x027e0000u;
    { ctx.r[2] = ctx.r[2] | 0xb3b3u; return; }
}

void sub_08b5f894(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14568);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5f8a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-14568);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5f8c4u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5f8d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08b5f8f4u; sub_089a5ee0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224));
    ctx.r[4] = ctx.r[16] + uint32_t(224);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b5f918(PspCpuContext& ctx) {
    ctx.r[2] = 0xea1c0000u;
    { ctx.r[2] = ctx.r[2] | 0xf70bu; return; }
}

void sub_08b5f924(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5f92c(PspCpuContext& ctx) {
    ctx.r[2] = 0x414a0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x80dfu;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b5f950; } }
    { /* nop */ ctx.r[31] = 0x08b5f948u; sub_08b581d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b5f954; } }
L_08b5f950:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b5f954:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5f964(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b5f96c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14368);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5f97c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-14368);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5f99cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5f9b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08b5f9ccu; sub_089a5ee0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224));
    ctx.r[4] = ctx.r[16] + uint32_t(224);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(88));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b5f9f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x6b1a0000u;
    { ctx.r[2] = ctx.r[2] | 0x5cf7u; return; }
}

void sub_08b5f9fc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5fa04(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5fa0c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5fa14(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5fa1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-14168);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5fa2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-14168);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5fa4cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5fa60(PspCpuContext& ctx) {
    ctx.r[2] = 0x81490000u;
    { ctx.r[2] = ctx.r[2] | 0xa690u; return; }
}

void sub_08b5fa6c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(178)))));
    { bool _take = (ctx.r[2] != 0u); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_08b5faac; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(132));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write8(ctx.r[4] + uint32_t(178), uint8_t(ctx.r[2])); if (_take) { goto L_08b5fa9c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(176)));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write8(ctx.r[4] + uint32_t(176), uint8_t(ctx.r[2]));
L_08b5fa9c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(176)));
    g_mem->write8(ctx.r[4] + uint32_t(177), uint8_t(0u));
    ctx.r[2] = (ctx.r[2] & ~0x6u) | ((0u & 0x3u) << 1);
    g_mem->write8(ctx.r[4] + uint32_t(176), uint8_t(ctx.r[2]));
L_08b5faac:;
    { /* nop */ return; }
}

void sub_08b5fab4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13960);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5fac4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-13960);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5fae4u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5faf8(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(178)))));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08b5fb24; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(132));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write8(ctx.r[4] + uint32_t(178), uint8_t(0u)); if (_take) { goto L_08b5fb24; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(176)));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    g_mem->write8(ctx.r[4] + uint32_t(176), uint8_t(ctx.r[2]));
L_08b5fb24:;
    { /* nop */ return; }
}

void sub_08b5fb2c(PspCpuContext& ctx) {
    ctx.r[2] = 0xf2c10000u;
    { ctx.r[2] = ctx.r[2] | 0x8a3au; return; }
}

void sub_08b5fb38(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5fb40(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5fb48(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13736);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5fb58(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-13736);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5fb78u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5fb8c(PspCpuContext& ctx) {
    ctx.r[2] = 0xe16f0000u;
    { ctx.r[2] = ctx.r[2] | 0x3a56u; return; }
}

void sub_08b5fb98(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(34)));
    ctx.r[2] = (ctx.r[2] >> 2) & 0x1u;
    { ctx.r[2] = ctx.r[2] ^ 0x0001u; return; }
}

void sub_08b5fba8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13544);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5fbb8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-13544);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5fbd8u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5fbec(PspCpuContext& ctx) {
    ctx.r[2] = 0x7fb60000u;
    { ctx.r[2] = ctx.r[2] | 0xa6e3u; return; }
}

void sub_08b5fbf8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b5fc04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13328);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5fc14(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-13328);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5fc34u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5fc48(PspCpuContext& ctx) {
    ctx.r[2] = 0x1ca90000u;
    { ctx.r[2] = ctx.r[2] | 0xfa50u; return; }
}

void sub_08b5fc54(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13104);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5fc64(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-13104);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5fc84u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5fc98(PspCpuContext& ctx) {
    ctx.r[2] = 0x1a790000u;
    { ctx.r[2] = ctx.r[2] | 0xbb23u; return; }
}

void sub_08b5fca4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5fcac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12896);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5fcbc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-12896);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5fcdcu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5fcf0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12992);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b5fd00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-12992);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5fd20u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5fd34(PspCpuContext& ctx) {
    ctx.r[2] = 0xac050000u;
    { ctx.r[2] = ctx.r[2] | 0x2e00u; return; }
}

void sub_08b5fd40(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b5fd48(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12696);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5fd58(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-12696);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5fd78u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5fd8c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b5fd9c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-12792);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5fdbcu; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5fdd0(PspCpuContext& ctx) {
    ctx.r[2] = 0xbfdf0000u;
    { ctx.r[2] = ctx.r[2] | 0x3ddeu; return; }
}

void sub_08b5fddc(PspCpuContext& ctx) {
    ctx.r[2] = 0xbfdf0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x3ddeu;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b5fe00; } }
    { /* nop */ ctx.r[31] = 0x08b5fdf8u; sub_08b581d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b5fe04; } }
L_08b5fe00:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b5fe04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5fe14(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b5fe1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12480);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b5fe2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-12480);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5fe4cu; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5fe60(PspCpuContext& ctx) {
    ctx.r[2] = 0x49c90000u;
    { ctx.r[2] = ctx.r[2] | 0x3775u; return; }
}

void sub_08b5fe6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b5fe80u; sub_08b55e40(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12232);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5fe9c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12136);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b5feac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12136);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5d93c(ctx); return; }
}

void sub_08b5febc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-12136);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5fedcu; sub_08b5d93c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b5fef0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-12232);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b55eb4(ctx); return; }
}

void sub_08b5ff00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-12232);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b5ff20u; sub_08b55eb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55da8(ctx); return; }
}

void sub_08b5ff34(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08b5ffc4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72)); goto L_08b5ff6c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_08b5ff84; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
L_08b5ff6c:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]); if (_take) { goto L_08b5ffc4; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76)); goto L_08b5ffbc; }
L_08b5ff80:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
L_08b5ff84:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b5ff94; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b5ff80; }
L_08b5ff94:;
    { /* nop */ ctx.r[31] = 0x08b5ff9cu; sub_08b56804(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b5ffc8; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b5ffacu; sub_088a6a80(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b5ffc8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
L_08b5ffbc:;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]);
L_08b5ffc4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b5ffc8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b5ffd4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08b60060; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72)); goto L_08b6000c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_08b60020; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
L_08b6000c:;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]); goto L_08b6004c; }
L_08b6001c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
L_08b60020:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b60030; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b6001c; }
L_08b60030:;
    { /* nop */ ctx.r[31] = 0x08b60038u; sub_08b56804(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b60064; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b60048u; sub_088a6a80(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(48));
L_08b6004c:;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b60064; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]);
L_08b60060:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b60064:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b60070(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(8)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_08b6011c; } }
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[5] = 0x0d100000u;
    ctx.r[5] = ctx.r[5] | 0xfc55u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b600a0u; sub_08b5e3c4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08b6011c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72)); goto L_08b600c4; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08b600d8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
L_08b600c4:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]); if (_take) { goto L_08b6011c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76)); goto L_08b60114; }
L_08b600d8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b600ec; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b600d8; }
L_08b600ec:;
    { /* nop */ ctx.r[31] = 0x08b600f4u; sub_08b56804(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08b60120; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b60104u; sub_088a6a80(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08b60120; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
L_08b60114:;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]);
L_08b6011c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08b60120:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b60130(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[5] = 0x0d100000u;
    { ctx.r[5] = ctx.r[5] | 0xfc55u; ctx.r[31] = 0x08b60158u; sub_08b5e3c4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08b601d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72)); goto L_08b6017c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08b6018c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
L_08b6017c:;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]); goto L_08b601bc; }
L_08b6018c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b601a0; } }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b6018c; }
L_08b601a0:;
    { /* nop */ ctx.r[31] = 0x08b601a8u; sub_08b56804(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08b601d4; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b601b8u; sub_088a6a80(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(48));
L_08b601bc:;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08b601d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]);
L_08b601d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08b601d4:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b601e4(PspCpuContext& ctx) {
    ctx.r[2] = 0xd7290000u;
    { ctx.r[2] = ctx.r[2] | 0x3008u; return; }
}

void sub_08b601f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b60228; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b60224; } }
    { /* nop */ ctx.r[31] = 0x08b6021cu; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b60228; } }
L_08b60224:;
    ctx.r[2] = 0u + 0u;
L_08b60228:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b60234(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); return; }
}

void sub_08b6023c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(10); return; }
}

void sub_08b60244(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11864);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60254(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-11864);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60274u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60288(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11832);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b60298(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-11832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b602b8u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b602cc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11832);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b5811c(ctx); return; }
}

void sub_08b602dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b602f0u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11832);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6030c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08b60328u; sub_089a5ee0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224));
    ctx.r[4] = ctx.r[16] + uint32_t(224);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b6034c(PspCpuContext& ctx) {
    ctx.r[2] = 0x0b6c0000u;
    { ctx.r[2] = ctx.r[2] | 0x8f2bu; return; }
}

void sub_08b60358(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80)); return; }
}

void sub_08b60360(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(10); return; }
}

void sub_08b60368(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11552);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b60378(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-11552);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b60398u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b603ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x7c220000u;
    { ctx.r[2] = ctx.r[2] | 0xac2fu; return; }
}

void sub_08b603b8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80)); return; }
}

void sub_08b603c0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(10); return; }
}

void sub_08b603c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11328);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b603d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-11328);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b603f8u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b6040c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    { g_mem->write32(ctx.r[16] + uint32_t(4), 0u); ctx.r[31] = 0x08b6042cu; sub_08b5b58c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38680a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000020u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa010030u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa020040u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b60460(PspCpuContext& ctx) {
    ctx.r[2] = 0xe48e0000u;
    { ctx.r[2] = ctx.r[2] | 0x620fu; return; }
}

void sub_08b6046c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b604a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b604a0; } }
    { /* nop */ ctx.r[31] = 0x08b60498u; sub_088c9a4c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b604a4; } }
L_08b604a0:;
    ctx.r[2] = 0u + 0u;
L_08b604a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b604b0(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); return; }
}

void sub_08b604b8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(10); return; }
}

void sub_08b604c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-11112);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088c90dc(ctx); return; }
}

void sub_08b604d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-11112);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b604f0u; sub_088c90dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b60504(PspCpuContext& ctx) {
    ctx.r[2] = 0x0bb10000u;
    { ctx.r[2] = ctx.r[2] | 0xce98u; return; }
}

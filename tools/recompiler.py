"""
Static Recompiler (Allegrex MIPS + COP1 FPU + VFPU hook -> C++) for Ben 10: Vilgax Attacks.
Loads EBOOT.BIN.dec, applies Sony PSP PRX relocations at LOAD_BASE = 0x08804000,
discovers functions, and emits sharded C++ source files under Ben10Port/recomp/.
"""

from __future__ import annotations

import argparse
import json
import struct
from collections import deque
from pathlib import Path

LOAD_BASE = 0x08804000

VFPU_OPCODES = {0x12, 0x18, 0x19, 0x1B, 0x32, 0x34, 0x36, 0x37, 0x3A, 0x3C, 0x3E, 0x3F}


def s16(x: int) -> int:
    x &= 0xFFFF
    return x - 0x10000 if (x & 0x8000) else x


def u32(x: int) -> int:
    return x & 0xFFFFFFFF


class RelocatedImage:
    def __init__(self, elf_path: Path) -> None:
        raw = elf_path.read_bytes()
        if raw[:4] != b"\x7fELF":
            raise ValueError(f"Not an ELF file: {elf_path}")

        (
            self.e_type,
            self.e_machine,
            self.e_version,
            self.e_entry,
            e_phoff,
            e_shoff,
            e_flags,
            e_ehsize,
            e_phentsize,
            e_phnum,
            e_shentsize,
            e_shnum,
            e_shstrndx,
        ) = struct.unpack("<HHIIIIIHHHHHH", raw[16:52])

        self.seg_bases: list[int] = []
        max_end = LOAD_BASE
        phdrs = []
        for i in range(e_phnum):
            off = e_phoff + i * e_phentsize
            ph = struct.unpack("<8I", raw[off : off + 32])
            phdrs.append(ph)
            if ph[0] == 1:
                self.seg_bases.append(LOAD_BASE + ph[2])
                max_end = max(max_end, LOAD_BASE + ph[2] + ph[5])

        self.mem = bytearray(max_end - LOAD_BASE)
        for ph in phdrs:
            if ph[0] == 1:
                p_type, p_offset, p_vaddr, p_paddr, p_filesz, p_memsz, p_flags, p_align = ph
                dst_off = p_vaddr
                if p_filesz > 0:
                    self.mem[dst_off : dst_off + p_filesz] = raw[p_offset : p_offset + p_filesz]

        # Parse sections
        sh_str_off = e_shoff + e_shstrndx * e_shentsize
        so, ss = struct.unpack("<II", raw[sh_str_off + 16 : sh_str_off + 24])
        shstr = raw[so : so + ss]

        self.sections: dict[str, tuple[int, int, int, int]] = {}
        reloc_sections: list[tuple[int, int]] = []
        for i in range(e_shnum):
            off = e_shoff + i * e_shentsize
            sh_name, sh_type, sh_flags, sh_addr, sh_offset, sh_size, sh_link, sh_info, sh_align, sh_entsz = (
                struct.unpack("<10I", raw[off : off + 40])
            )
            name = shstr[sh_name : shstr.find(b"\x00", sh_name)].decode("ascii", "replace")
            self.sections[name] = (sh_type, sh_addr, sh_offset, sh_size)
            if sh_type == 0x700000A0:
                reloc_sections.append((sh_offset, sh_size))

        # Apply relocations into self.mem
        for r_off_sec, r_sz_sec in reloc_sections:
            hi_queue: list[tuple[int, int, int]] = []
            for j in range(0, r_sz_sec, 8):
                r_off, r_info = struct.unpack("<II", raw[r_off_sec + j : r_off_sec + j + 8])
                rtype = r_info & 0xFF
                ofs_b = (r_info >> 8) & 0xFF
                addr_b = (r_info >> 16) & 0xFF
                if ofs_b >= len(self.seg_bases) or addr_b >= len(self.seg_bases):
                    continue
                loc = self.seg_bases[ofs_b] + r_off
                addend_base = self.seg_bases[addr_b]
                insn = self.read32(loc)

                if rtype == 2:
                    self.write32(loc, u32(insn + addend_base))
                elif rtype == 4:
                    tgt = ((insn & 0x03FFFFFF) << 2) + addend_base
                    self.write32(loc, (insn & 0xFC000000) | ((tgt >> 2) & 0x03FFFFFF))
                elif rtype == 5:
                    hi_queue.append((loc, insn, addend_base))
                elif rtype == 6:
                    lo_s = s16(insn)
                    if hi_queue:
                        for h_loc, h_insn, h_base in hi_queue:
                            hi_s = (h_insn & 0xFFFF) << 16
                            full = u32(hi_s + lo_s + h_base)
                            new_hi = ((full + 0x8000) >> 16) & 0xFFFF
                            self.write32(h_loc, (h_insn & 0xFFFF0000) | new_hi)
                        last_h = hi_queue[-1]
                        full_lo = u32(((last_h[1] & 0xFFFF) << 16) + lo_s + last_h[2])
                        self.write32(loc, (insn & 0xFFFF0000) | (full_lo & 0xFFFF))
                        hi_queue.clear()
                    else:
                        full = u32(lo_s + addend_base)
                        self.write32(loc, (insn & 0xFFFF0000) | (full & 0xFFFF))

        # Build stub map (stub_vaddr -> (libname, nid))
        self.stub_map: dict[int, tuple[str, int]] = {}
        mod_addr = LOAD_BASE + self.sections[".rodata.sceModuleInfo"][1]
        stub_top = self.read32(mod_addr + 44)
        stub_end = self.read32(mod_addr + 48)
        cur = stub_top if stub_top >= LOAD_BASE else LOAD_BASE + stub_top
        end = stub_end if stub_end >= LOAD_BASE else LOAD_BASE + stub_end
        while cur < end:
            name_ptr = self.read32(cur)
            if name_ptr == 0:
                break
            elen = self.mem[cur - LOAD_BASE + 8]
            fcnt = struct.unpack("<H", self.mem[cur - LOAD_BASE + 10 : cur - LOAD_BASE + 12])[0]
            nid_tbl = self.read32(cur + 12)
            stub_tbl = self.read32(cur + 16)
            if name_ptr < LOAD_BASE:
                name_ptr += LOAD_BASE
            if nid_tbl < LOAD_BASE:
                nid_tbl += LOAD_BASE
            if stub_tbl < LOAD_BASE:
                stub_tbl += LOAD_BASE
            libname = self.read_cstr(name_ptr)
            for k in range(fcnt):
                nid = self.read32(nid_tbl + k * 4)
                sv = stub_tbl + k * 8
                self.stub_map[sv] = (libname, nid)
            cur += elen * 4

        _, init_addr, _, _ = self.sections[".init"]
        _, stub_addr, _, _ = self.sections[".sceStub.text"]
        self.code_start = LOAD_BASE + init_addr
        self.code_end = LOAD_BASE + stub_addr

    def read32(self, vaddr: int) -> int:
        off = vaddr - LOAD_BASE
        return struct.unpack("<I", self.mem[off : off + 4])[0]

    def write32(self, vaddr: int, val: int) -> None:
        off = vaddr - LOAD_BASE
        self.mem[off : off + 4] = struct.pack("<I", val & 0xFFFFFFFF)

    def read_cstr(self, vaddr: int) -> str:
        off = vaddr - LOAD_BASE
        end = self.mem.find(b"\x00", off)
        return bytes(self.mem[off:end]).decode("ascii", "replace")


def reg_expr(r: int) -> str:
    return "0u" if r == 0 else f"ctx.r[{r}]"


def sreg_expr(r: int) -> str:
    return "0" if r == 0 else f"int32_t(ctx.r[{r}])"


def set_reg(r: int, expr: str) -> str:
    if r == 0:
        return "(void)0;"
    return f"ctx.r[{r}] = {expr};"


def lower_plain_insn(addr: int, w: int) -> str:
    """Lowers a non-branch Allegrex MIPS / FPU instruction to a single C++ statement."""
    if w == 0:
        return "/* nop */"
    op = (w >> 26) & 0x3F
    rs = (w >> 21) & 0x1F
    rt = (w >> 16) & 0x1F
    rd = (w >> 11) & 0x1F
    sa = (w >> 6) & 0x1F
    fn = w & 0x3F
    imm = w & 0xFFFF
    simm = s16(imm)

    if op in VFPU_OPCODES:
        return f"psp_vfpu_exec(ctx, *g_mem, 0x{w:08x}u);"

    if op == 0x00:
        if fn == 0x00:
            return set_reg(rd, f"{reg_expr(rt)} << {sa}")
        if fn == 0x02:
            if rs == 1:
                return set_reg(rd, f"mips_rotr({reg_expr(rt)}, {sa})")
            return set_reg(rd, f"{reg_expr(rt)} >> {sa}")
        if fn == 0x03:
            return set_reg(rd, f"uint32_t({sreg_expr(rt)} >> {sa})")
        if fn == 0x04:
            return set_reg(rd, f"{reg_expr(rt)} << ({reg_expr(rs)} & 31u)")
        if fn == 0x06:
            if sa == 1:
                return set_reg(rd, f"mips_rotr({reg_expr(rt)}, {reg_expr(rs)})")
            return set_reg(rd, f"{reg_expr(rt)} >> ({reg_expr(rs)} & 31u)")
        if fn == 0x07:
            return set_reg(rd, f"uint32_t({sreg_expr(rt)} >> ({reg_expr(rs)} & 31u))")
        if fn in (0x0C, 0x0D):
            return f"/* syscall/break 0x{w:08x} */"
        if fn == 0x0F:
            return "/* sync */"
        if fn == 0x10:
            return set_reg(rd, "ctx.hi")
        if fn == 0x11:
            return f"ctx.hi = {reg_expr(rs)};"
        if fn == 0x12:
            return set_reg(rd, "ctx.lo")
        if fn == 0x13:
            return f"ctx.lo = {reg_expr(rs)};"
        if fn == 0x16:
            return set_reg(rd, f"mips_clz({reg_expr(rs)})")
        if fn == 0x17:
            return set_reg(rd, f"mips_clz(~{reg_expr(rs)})")
        if fn == 0x18:
            return f"{{ int64_t p = int64_t({sreg_expr(rs)}) * int64_t({sreg_expr(rt)}); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }}"
        if fn == 0x19:
            return f"{{ uint64_t p = uint64_t({reg_expr(rs)}) * uint64_t({reg_expr(rt)}); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }}"
        if fn == 0x1A:
            return f"{{ int32_t d = {sreg_expr(rt)}; if (d) {{ ctx.lo = uint32_t({sreg_expr(rs)} / d); ctx.hi = uint32_t({sreg_expr(rs)} % d); }} }}"
        if fn == 0x1B:
            return f"{{ uint32_t d = {reg_expr(rt)}; if (d) {{ ctx.lo = {reg_expr(rs)} / d; ctx.hi = {reg_expr(rs)} % d; }} }}"
        if fn == 0x1C:
            return f"{{ int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t({sreg_expr(rs)}) * int64_t({sreg_expr(rt)}); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }}"
        if fn == 0x1D:
            return f"{{ uint64_t acc = (uint64_t(ctx.hi) << 32) | ctx.lo; acc += uint64_t({reg_expr(rs)}) * uint64_t({reg_expr(rt)}); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(acc >> 32); }}"
        if fn in (0x20, 0x21):
            return set_reg(rd, f"{reg_expr(rs)} + {reg_expr(rt)}")
        if fn in (0x22, 0x23):
            return set_reg(rd, f"{reg_expr(rs)} - {reg_expr(rt)}")
        if fn == 0x24:
            return set_reg(rd, f"{reg_expr(rs)} & {reg_expr(rt)}")
        if fn == 0x25:
            return set_reg(rd, f"{reg_expr(rs)} | {reg_expr(rt)}")
        if fn == 0x26:
            return set_reg(rd, f"{reg_expr(rs)} ^ {reg_expr(rt)}")
        if fn == 0x27:
            return set_reg(rd, f"~({reg_expr(rs)} | {reg_expr(rt)})")
        if fn == 0x2A:
            return set_reg(rd, f"({sreg_expr(rs)} < {sreg_expr(rt)}) ? 1u : 0u")
        if fn == 0x2B:
            return set_reg(rd, f"({reg_expr(rs)} < {reg_expr(rt)}) ? 1u : 0u")
        if fn == 0x2C:
            return set_reg(rd, f"uint32_t(({sreg_expr(rs)} > {sreg_expr(rt)}) ? {sreg_expr(rs)} : {sreg_expr(rt)})")
        if fn == 0x2D:
            return set_reg(rd, f"uint32_t(({sreg_expr(rs)} < {sreg_expr(rt)}) ? {sreg_expr(rs)} : {sreg_expr(rt)})")
        if fn == 0x2E:
            return f"{{ int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t({sreg_expr(rs)}) * int64_t({sreg_expr(rt)}); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }}"
        if fn == 0x0A:
            return f"if ({reg_expr(rt)} == 0) {{ {set_reg(rd, reg_expr(rs))} }}"
        if fn == 0x0B:
            return f"if ({reg_expr(rt)} != 0) {{ {set_reg(rd, reg_expr(rs))} }}"

    elif op == 0x09 or op == 0x08:
        return set_reg(rt, f"{reg_expr(rs)} + uint32_t({simm})")
    elif op == 0x0A:
        return set_reg(rt, f"({sreg_expr(rs)} < {simm}) ? 1u : 0u")
    elif op == 0x0B:
        return set_reg(rt, f"({reg_expr(rs)} < uint32_t({simm})) ? 1u : 0u")
    elif op == 0x0C:
        return set_reg(rt, f"{reg_expr(rs)} & 0x{imm:04x}u")
    elif op == 0x0D:
        return set_reg(rt, f"{reg_expr(rs)} | 0x{imm:04x}u")
    elif op == 0x0E:
        return set_reg(rt, f"{reg_expr(rs)} ^ 0x{imm:04x}u")
    elif op == 0x0F:
        return set_reg(rt, f"0x{imm:04x}0000u")

    elif op == 0x1F:  # SPECIAL3 (ext, ins, bshfl)
        if fn == 0x00:  # ext
            pos = sa
            size = rd + 1
            mask = (1 << size) - 1
            return set_reg(rt, f"({reg_expr(rs)} >> {pos}) & 0x{mask:x}u")
        if fn == 0x04:  # ins
            pos = sa
            size = rd - pos + 1
            mask = (1 << size) - 1
            return set_reg(rt, f"({reg_expr(rt)} & ~0x{(mask << pos):x}u) | (({reg_expr(rs)} & 0x{mask:x}u) << {pos})")
        if fn == 0x20:  # bshfl
            if sa == 0x02:
                return set_reg(rd, f"mips_wsbh({reg_expr(rt)})")
            if sa == 0x03:
                return set_reg(rd, f"mips_wsbw({reg_expr(rt)})")
            if sa == 0x10:
                return set_reg(rd, f"uint32_t(int32_t(int8_t({reg_expr(rt)} & 0xFFu)))")
            if sa == 0x14:
                return set_reg(rd, f"mips_bitrev({reg_expr(rt)})")
            if sa == 0x18:
                return set_reg(rd, f"uint32_t(int32_t(int16_t({reg_expr(rt)} & 0xFFFFu)))")

    elif op == 0x20:
        return set_reg(rt, f"uint32_t(int32_t(int8_t(g_mem->read8({reg_expr(rs)} + uint32_t({simm})))))")
    elif op == 0x21:
        return set_reg(rt, f"uint32_t(int32_t(int16_t(g_mem->read16({reg_expr(rs)} + uint32_t({simm})))))")
    elif op == 0x22:
        return set_reg(rt, f"mips_lwl(*g_mem, {reg_expr(rs)} + uint32_t({simm}), {reg_expr(rt)})")
    elif op == 0x23:
        return set_reg(rt, f"g_mem->read32({reg_expr(rs)} + uint32_t({simm}))")
    elif op == 0x24:
        return set_reg(rt, f"uint32_t(g_mem->read8({reg_expr(rs)} + uint32_t({simm})))")
    elif op == 0x25:
        return set_reg(rt, f"uint32_t(g_mem->read16({reg_expr(rs)} + uint32_t({simm})))")
    elif op == 0x26:
        return set_reg(rt, f"mips_lwr(*g_mem, {reg_expr(rs)} + uint32_t({simm}), {reg_expr(rt)})")
    elif op == 0x28:
        return f"g_mem->write8({reg_expr(rs)} + uint32_t({simm}), uint8_t({reg_expr(rt)}));"
    elif op == 0x29:
        return f"g_mem->write16({reg_expr(rs)} + uint32_t({simm}), uint16_t({reg_expr(rt)}));"
    elif op == 0x2A:
        return f"mips_swl(*g_mem, {reg_expr(rs)} + uint32_t({simm}), {reg_expr(rt)});"
    elif op == 0x2B:
        return f"g_mem->write32({reg_expr(rs)} + uint32_t({simm}), {reg_expr(rt)});"
    elif op == 0x2E:
        return f"mips_swr(*g_mem, {reg_expr(rs)} + uint32_t({simm}), {reg_expr(rt)});"
    elif op == 0x2F:
        return "/* cache */"
    elif op == 0x31:
        return f"ctx.f[{rt}] = g_mem->readf32({reg_expr(rs)} + uint32_t({simm}));"
    elif op == 0x39:
        return f"g_mem->writef32({reg_expr(rs)} + uint32_t({simm}), ctx.f[{rt}]);"

    elif op == 0x11:  # COP1 FPU
        fs, ft, fd = rd, rt, sa
        if rs == 0x00:
            return set_reg(rt, f"f32_to_u32(ctx.f[{fs}])")
        if rs == 0x02:
            return set_reg(rt, "ctx.fcr31")
        if rs == 0x04:
            return f"ctx.f[{fs}] = u32_to_f32({reg_expr(rt)});"
        if rs == 0x06:
            return f"ctx.fcr31 = {reg_expr(rt)};"
        if rs == 0x10:
            if fn == 0x00:
                return f"ctx.f[{fd}] = ctx.f[{fs}] + ctx.f[{ft}];"
            if fn == 0x01:
                return f"ctx.f[{fd}] = ctx.f[{fs}] - ctx.f[{ft}];"
            if fn == 0x02:
                return f"ctx.f[{fd}] = ctx.f[{fs}] * ctx.f[{ft}];"
            if fn == 0x03:
                return f"ctx.f[{fd}] = ctx.f[{fs}] / ctx.f[{ft}];"
            if fn == 0x04:
                return f"ctx.f[{fd}] = std::sqrt(ctx.f[{fs}]);"
            if fn == 0x05:
                return f"ctx.f[{fd}] = std::fabs(ctx.f[{fs}]);"
            if fn == 0x06:
                return f"ctx.f[{fd}] = ctx.f[{fs}];"
            if fn == 0x07:
                return f"ctx.f[{fd}] = -ctx.f[{fs}];"
            if fn == 0x0D:
                return f"{{ int32_t t = int32_t(ctx.f[{fs}]); ctx.f[{fd}] = u32_to_f32(uint32_t(t)); }}"
            if fn == 0x24:
                return f"{{ int32_t t = int32_t(ctx.f[{fs}]); ctx.f[{fd}] = u32_to_f32(uint32_t(t)); }}"
            if fn in (0x32, 0x33):
                return f"ctx.fcr31 = (ctx.f[{fs}] == ctx.f[{ft}]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));"
            if fn == 0x3C:
                return f"ctx.fcr31 = (ctx.f[{fs}] < ctx.f[{ft}]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));"
            if fn == 0x3E:
                return f"ctx.fcr31 = (ctx.f[{fs}] <= ctx.f[{ft}]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));"
        if rs == 0x14 and fn == 0x20:  # cvt.s.w
            return f"ctx.f[{fd}] = float(int32_t(f32_to_u32(ctx.f[{fs}])));"

    return f"/* TODO unimpl op=0x{op:02x} rs=0x{rs:02x} fn=0x{fn:02x} word=0x{w:08x} @ 0x{addr:08x} */"


def branch_cond(addr: int, w: int) -> tuple[str, int, bool, bool] | None:
    """Returns (cond_cpp, target_vaddr, is_likely, is_link) or None if not a conditional branch."""
    op = (w >> 26) & 0x3F
    rs = (w >> 21) & 0x1F
    rt = (w >> 16) & 0x1F
    tgt = u32(addr + 4 + (s16(w & 0xFFFF) << 2))
    if op == 0x04:
        return (f"{reg_expr(rs)} == {reg_expr(rt)}", tgt, False, False)
    if op == 0x05:
        return (f"{reg_expr(rs)} != {reg_expr(rt)}", tgt, False, False)
    if op == 0x06:
        return (f"{sreg_expr(rs)} <= 0", tgt, False, False)
    if op == 0x07:
        return (f"{sreg_expr(rs)} > 0", tgt, False, False)
    if op == 0x14:
        return (f"{reg_expr(rs)} == {reg_expr(rt)}", tgt, True, False)
    if op == 0x15:
        return (f"{reg_expr(rs)} != {reg_expr(rt)}", tgt, True, False)
    if op == 0x16:
        return (f"{sreg_expr(rs)} <= 0", tgt, True, False)
    if op == 0x17:
        return (f"{sreg_expr(rs)} > 0", tgt, True, False)
    if op == 0x01:
        if rt == 0x00:
            return (f"{sreg_expr(rs)} < 0", tgt, False, False)
        if rt == 0x01:
            return (f"{sreg_expr(rs)} >= 0", tgt, False, False)
        if rt == 0x02:
            return (f"{sreg_expr(rs)} < 0", tgt, True, False)
        if rt == 0x03:
            return (f"{sreg_expr(rs)} >= 0", tgt, True, False)
        if rt == 0x10:
            return (f"{sreg_expr(rs)} < 0", tgt, False, True)
        if rt == 0x11:
            return (f"{sreg_expr(rs)} >= 0", tgt, False, True)
    if op == 0x11 and rs == 0x08:
        if rt == 0x00:
            return ("(ctx.fcr31 & (1u << 23)) == 0", tgt, False, False)
        if rt == 0x01:
            return ("(ctx.fcr31 & (1u << 23)) != 0", tgt, False, False)
        if rt == 0x02:
            return ("(ctx.fcr31 & (1u << 23)) == 0", tgt, True, False)
        if rt == 0x03:
            return ("(ctx.fcr31 & (1u << 23)) != 0", tgt, True, False)
    if op == 0x12 and rs == 0x08:
        cc = (w >> 18) & 7
        likely = ((w >> 17) & 1) != 0
        tf = (w >> 16) & 1
        cond = f"((ctx.vfpu_cc & (1u << {cc})) != 0)" if tf else f"((ctx.vfpu_cc & (1u << {cc})) == 0)"
        return (cond, tgt, likely, False)
    return None


def _is_sp_alloc(w: int) -> bool:
    return ((w >> 26) == 0x09 and ((w >> 21) & 31) == 29 and ((w >> 16) & 31) == 29 and s16(w) < 0)


def _is_uncond_end(w: int) -> bool:
    return ((w >> 26) == 0 and (w & 0x3F) == 8) or ((w >> 26) == 2)


def _after_uncond_end(img: RelocatedImage, ptr: int) -> bool:
    cur = ptr - 4
    nops = 0
    while cur >= img.code_start and img.read32(cur) == 0 and nops < 4:
        cur -= 4
        nops += 1
    if nops >= 1 and cur >= img.code_start and _is_uncond_end(img.read32(cur)):
        return True
    prev_insn = cur - 4
    return prev_insn >= img.code_start and _is_uncond_end(img.read32(prev_insn))


def discover_all_functions(img: RelocatedImage, elf_path: Path) -> tuple[list[int], dict[int, set[int]]]:
    """
    Discovers all true function entry points and per-function switch-table local labels.
    Guarantees no function is split across a local conditional branch.
    """
    import bisect

    raw = elf_path.read_bytes()
    guaranteed_funcs: set[int] = {
        LOAD_BASE + img.e_entry,
        LOAD_BASE + img.sections[".init"][1],
        LOAD_BASE + img.sections[".fini"][1],
        LOAD_BASE + 0x228,
        LOAD_BASE + 0x5BE5C,
    }

    # 1. .ctors / .dtors
    for sname in (".ctors", ".dtors"):
        if sname in img.sections:
            _, sa, _, ssz = img.sections[sname]
            for off in range(0, ssz, 4):
                ptr = img.read32(LOAD_BASE + sa + off)
                if img.code_start <= ptr < img.code_end and (ptr & 3) == 0:
                    guaranteed_funcs.add(ptr)

    # 1b. C++ FDE function starts in .eh_frame (catches leaf thunks / noreturn-preceded methods)
    if ".eh_frame" in img.sections:
        _, eh_sa, _, eh_sz = img.sections[".eh_frame"]
        eh_base = LOAD_BASE + eh_sa
        eh_pos = 0
        while eh_pos + 4 <= eh_sz:
            eh_len = img.read32(eh_base + eh_pos)
            if eh_len == 0:
                break
            rec_start = eh_pos + 4
            rec_end = rec_start + eh_len
            if rec_end > eh_sz:
                break
            cie_id = img.read32(eh_base + rec_start)
            if cie_id != 0 and rec_start + 12 <= rec_end:
                pc_begin = img.read32(eh_base + rec_start + 4)
                pc_range = img.read32(eh_base + rec_start + 8)
                if (
                    img.code_start <= pc_begin < img.code_end
                    and (pc_begin & 3) == 0
                    and 0 < pc_range < 0x100000
                    and pc_begin + pc_range <= img.code_end
                ):
                    guaranteed_funcs.add(pc_begin)
            eh_pos = rec_end

    # 2. All direct JALs inside code
    for vaddr in range(img.code_start, img.code_end, 4):
        w = img.read32(vaddr)
        if (w >> 26) == 3:
            tgt = (w & 0x03FFFFFF) << 2
            if img.code_start <= tgt < img.code_end:
                guaranteed_funcs.add(tgt)

    # Collect all .rel.text HI16/LO16 target references once: target_addr -> [code_lo_loc, ...]
    # Read already-relocated instructions from `img` and pair by register (LUI rt == LO16 rs)
    # so interleaved HI16 pairs and all segment bases resolve with zero addend mismatch.
    rel_text_refs: dict[int, list[int]] = {}
    if ".rel.text" in img.sections:
        _, _, r_off, r_sz = img.sections[".rel.text"]
        hi_q: list[tuple[int, int]] = []
        hi_by_reg: dict[int, int] = {}
        for j in range(0, r_sz, 8):
            ro, ri = struct.unpack("<II", raw[r_off + j : r_off + j + 8])
            rtype, ofs_b, addr_b = ri & 0xFF, (ri >> 8) & 0xFF, (ri >> 16) & 0xFF
            if ofs_b == 0 and addr_b < len(img.seg_bases):
                loc = LOAD_BASE + ro
                if not (img.code_start <= loc < img.code_end):
                    continue
                w = img.read32(loc)
                if rtype == 5:
                    hi_q.append((loc, w))
                    hi_by_reg[(w >> 16) & 31] = w
                elif rtype == 6 and (hi_q or hi_by_reg):
                    lo_s = s16(w)
                    lo_rs = (w >> 21) & 31
                    if lo_rs in hi_by_reg:
                        hw = hi_by_reg[lo_rs]
                        val = u32(((hw & 0xFFFF) << 16) + lo_s)
                        rel_text_refs.setdefault(val, []).append(loc)
                    else:
                        for _, hw in hi_q:
                            val = u32(((hw & 0xFFFF) << 16) + lo_s)
                            rel_text_refs.setdefault(val, []).append(loc)
                    hi_q.clear()

    # 3. Exact switch jump tables: match non-$ra `jr $reg` to preceding .rodata* .rel.text reference
    ro_ranges: list[tuple[int, int]] = []
    for sname, (_, sa, _, ssz) in img.sections.items():
        if sname.startswith(".rodata") and not sname.startswith(".rodata.sce"):
            ro_ranges.append((LOAD_BASE + sa, LOAD_BASE + sa + ssz))

    def _in_rodata(addr: int) -> bool:
        return any(s <= addr < e for s, e in ro_ranges)

    loc_to_ro: dict[int, list[int]] = {}
    for target_addr, locs in rel_text_refs.items():
        if _in_rodata(target_addr):
            for loc in locs:
                loc_to_ro.setdefault(loc, []).append(target_addr)

    sorted_gf = sorted(guaranteed_funcs)
    switch_targets: set[int] = set()
    switch_spans: list[tuple[int, int]] = []
    for jr_vaddr in range(img.code_start, img.code_end, 4):
        w = img.read32(jr_vaddr)
        if (w >> 26) == 0 and (w & 0x3F) == 8 and ((w >> 21) & 31) != 31:
            g_pos = bisect.bisect_right(sorted_gf, jr_vaddr) - 1
            g_lo = sorted_gf[g_pos] if g_pos >= 0 else img.code_start
            g_hi = sorted_gf[g_pos + 1] if g_pos + 1 < len(sorted_gf) else img.code_end
            matched_tbl: int | None = None
            for back in range(4, 0x84, 4):
                cand_loc = jr_vaddr - back
                if cand_loc in loc_to_ro:
                    for raddr in loc_to_ro[cand_loc]:
                        p0 = img.read32(raddr)
                        if g_lo <= p0 < g_hi and (p0 & 3) == 0 and abs(p0 - jr_vaddr) < 0x8000:
                            matched_tbl = raddr
                            break
                if matched_tbl is not None:
                    break
            if matched_tbl is not None:
                entries: list[int] = []
                cur = matched_tbl
                while _in_rodata(cur):
                    # Stop cleanly at the start of an adjacent table referenced elsewhere in .rel.text
                    if cur > matched_tbl and cur in rel_text_refs:
                        break
                    ptr = img.read32(cur)
                    if not (g_lo <= ptr < g_hi and (ptr & 3) == 0 and abs(ptr - jr_vaddr) < 0x8000):
                        break
                    if ptr == g_lo or _is_sp_alloc(img.read32(ptr)):
                        break
                    entries.append(ptr)
                    cur += 4
                if len(entries) >= 2:
                    for p in entries:
                        switch_targets.add(p)
                    switch_spans.append((min(jr_vaddr, min(entries)), max(jr_vaddr, max(entries))))

    funcs: set[int] = set(guaranteed_funcs)

    # 4. Code pointers from .rel.text HI16/LO16 (callbacks, thread entries, vtable/struct inits)
    for val in rel_text_refs:
        if img.code_start <= val < img.code_end and (val & 3) == 0 and val not in switch_targets:
            w0 = img.read32(val)
            w1 = img.read32(val + 4) if val + 4 < img.code_end else 0
            if val == img.code_start or _is_sp_alloc(w0) or _is_sp_alloc(w1) or _after_uncond_end(img, val):
                funcs.add(val)

    # 5. Vtable / callback pointers in all .rodata* / .data* / .sdata* sections (excluding SCE metadata & switch tables)
    for sname, (_, sa, _, ssz) in img.sections.items():
        if sname.startswith((".rodata", ".data", ".sdata")) and not sname.startswith(".rodata.sce"):
            for off in range(0, ssz, 4):
                ptr = img.read32(LOAD_BASE + sa + off)
                if img.code_start <= ptr < img.code_end and (ptr & 3) == 0 and ptr not in switch_targets:
                    w0 = img.read32(ptr)
                    w1 = img.read32(ptr + 4) if ptr + 4 < img.code_end else 0
                    if _is_sp_alloc(w0) or _is_sp_alloc(w1) or (w0 == 0x03E00008) or _after_uncond_end(img, ptr):
                        funcs.add(ptr)

    # 5b. Virtual methods / tail-called indirect functions: right after `jr $reg` or `j target` + delay slot
    # (+ optional alignment nops) whose 1st or 2nd instruction allocates stack (`addiu $sp, $sp, -N`).
    for vaddr in range(img.code_start, img.code_end - 12, 4):
        if _is_uncond_end(img.read32(vaddr)):
            nxt = vaddr + 8
            while nxt < img.code_end and img.read32(nxt) == 0:
                nxt += 4
            if nxt < img.code_end and nxt not in switch_targets:
                w0 = img.read32(nxt)
                w1 = img.read32(nxt + 4) if nxt + 4 < img.code_end else 0
                if _is_sp_alloc(w0) or (_is_sp_alloc(w1) and (w0 >> 26) not in (0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x14, 0x15, 0x16, 0x17)):
                    funcs.add(nxt)

    # 6. Keep switch spans intact and merge any false function splits crossed by a local conditional branch
    funcs -= (switch_targets - guaranteed_funcs)
    sorted_init = sorted(funcs)
    span_removals: set[int] = set()
    for lo, hi in switch_spans:
        pos = bisect.bisect_right(sorted_init, lo)
        while pos < len(sorted_init) and sorted_init[pos] <= hi:
            cand = sorted_init[pos]
            if cand not in guaranteed_funcs:
                span_removals.add(cand)
            pos += 1
    funcs -= span_removals

    for _ in range(8):
        sorted_now = sorted(funcs)
        to_remove: set[int] = set()
        for idx, fn_start in enumerate(sorted_now):
            fn_end = sorted_now[idx + 1] if idx + 1 < len(sorted_now) else img.code_end
            for vaddr in range(fn_start, fn_end, 4):
                w = img.read32(vaddr)
                bc = branch_cond(vaddr, w)
                if bc is not None:
                    tgt = bc[1]
                    if img.code_start <= tgt < img.code_end and not (fn_start <= tgt < fn_end):
                        lo = min(vaddr, tgt)
                        hi = max(vaddr, tgt)
                        # Any split strictly inside (lo, hi] (or [lo, hi] excluding fn_start) is a false split
                        pos = bisect.bisect_right(sorted_now, lo)
                        while pos < len(sorted_now) and sorted_now[pos] <= hi:
                            cand = sorted_now[pos]
                            if cand not in guaranteed_funcs:
                                to_remove.add(cand)
                            pos += 1
        if not to_remove:
            break
        funcs -= to_remove

    # 7. External tail-call J targets (only when NOT crossed by branches and NOT switch targets)
    for _ in range(4):
        sorted_now = sorted(funcs)
        new_funcs: set[int] = set()
        for idx, fn_start in enumerate(sorted_now):
            fn_end = sorted_now[idx + 1] if idx + 1 < len(sorted_now) else img.code_end
            for vaddr in range(fn_start, fn_end, 4):
                w = img.read32(vaddr)
                if (w >> 26) == 2:
                    tgt = (w & 0x03FFFFFF) << 2
                    if img.code_start <= tgt < img.code_end and not (fn_start <= tgt < fn_end) and tgt not in switch_targets:
                        new_funcs.add(tgt)
        if not new_funcs.issubset(funcs):
            funcs.update(new_funcs)
        else:
            break

    # Final merge pass after adding tail-call J targets (including ASM internal helper splits like zlib inflate)
    for _ in range(8):
        sorted_now = sorted(funcs)
        to_remove = set()
        for idx, fn_start in enumerate(sorted_now):
            fn_end = sorted_now[idx + 1] if idx + 1 < len(sorted_now) else img.code_end
            for vaddr in range(fn_start, fn_end, 4):
                w = img.read32(vaddr)
                bc = branch_cond(vaddr, w)
                if bc is not None:
                    tgt = bc[1]
                    if img.code_start <= tgt < img.code_end and not (fn_start <= tgt < fn_end):
                        lo, hi = min(vaddr, tgt), max(vaddr, tgt)
                        pos = bisect.bisect_right(sorted_now, lo)
                        while pos < len(sorted_now) and sorted_now[pos] <= hi:
                            cand = sorted_now[pos]
                            if cand not in guaranteed_funcs or (
                                not _is_sp_alloc(img.read32(cand)) and (cand - lo) < 0x1000
                            ):
                                to_remove.add(cand)
                            pos += 1
                        if not _is_sp_alloc(img.read32(fn_start)) and not _after_uncond_end(img, fn_start):
                            to_remove.add(fn_start)
        if not to_remove:
            break
        funcs -= to_remove

    sorted_funcs = sorted(funcs)

    switch_by_fn: dict[int, set[int]] = {}
    for pt in switch_targets:
        pos = bisect.bisect_right(sorted_funcs, pt) - 1
        if pos >= 0:
            fn_s = sorted_funcs[pos]
            if pt != fn_s:
                switch_by_fn.setdefault(fn_s, set()).add(pt)

    return sorted_funcs, switch_by_fn


def collect_reachable(img: RelocatedImage, sorted_funcs: list[int], seeds: list[int], max_funcs: int) -> list[int]:
    idx_map = {a: i for i, a in enumerate(sorted_funcs)}
    visited: set[int] = set()
    q: deque[int] = deque()
    for s in seeds:
        if s in idx_map and s not in visited:
            visited.add(s)
            q.append(s)

    while q and len(visited) < max_funcs:
        fn = q.popleft()
        i = idx_map[fn]
        fn_end = sorted_funcs[i + 1] if i + 1 < len(sorted_funcs) else img.code_end
        for vaddr in range(fn, fn_end, 4):
            w = img.read32(vaddr)
            op = (w >> 26) & 0x3F
            if op in (2, 3):  # j or jal
                tgt = (w & 0x03FFFFFF) << 2
                if tgt in idx_map and tgt not in visited:
                    visited.add(tgt)
                    q.append(tgt)
                    if len(visited) >= max_funcs:
                        break
    return sorted(visited)


def emit_function(
    img: RelocatedImage,
    fn_start: int,
    fn_end: int,
    stub_names: dict[int, tuple[str, int]],
    all_funcs_set: set[int],
    switch_labels: set[int],
) -> str:
    # First pass: collect local branch/jump/internal-jal targets within [fn_start, fn_end)
    labels: set[int] = set(t for t in switch_labels if fn_start < t < fn_end)
    internal_ra_rets: list[int] = []
    for vaddr in range(fn_start, fn_end, 4):
        w = img.read32(vaddr)
        op = (w >> 26) & 0x3F
        bc = branch_cond(vaddr, w)
        if bc is not None:
            tgt = bc[1]
            if fn_start <= tgt < fn_end:
                labels.add(tgt)
                if bc[3] and (vaddr + 8) < fn_end:
                    labels.add(vaddr + 8)
                    internal_ra_rets.append(vaddr + 8)
        elif op == 2:  # j
            tgt = (w & 0x03FFFFFF) << 2
            if fn_start <= tgt < fn_end:
                labels.add(tgt)
        elif op == 3:  # jal to internal ASM sub-helper within same function
            tgt = (w & 0x03FFFFFF) << 2
            if fn_start <= tgt < fn_end and (vaddr + 8) < fn_end:
                labels.add(tgt)
                labels.add(vaddr + 8)
                internal_ra_rets.append(vaddr + 8)

    lines = [f"void sub_{fn_start:08x}(PspCpuContext& ctx) {{"]
    vaddr = fn_start
    while vaddr < fn_end:
        if vaddr in labels:
            lines.append(f"L_{vaddr:08x}:;")
        w = img.read32(vaddr)
        op = (w >> 26) & 0x3F
        rs = (w >> 21) & 0x1F
        rd = (w >> 11) & 0x1F
        fn = w & 0x3F

        bc = branch_cond(vaddr, w)
        if bc is not None:
            cond, tgt, is_likely, is_link = bc
            delay_w = img.read32(vaddr + 4) if vaddr + 4 < fn_end else 0
            delay_cpp = lower_plain_insn(vaddr + 4, delay_w)
            jump_stmt = f"goto L_{tgt:08x};" if (fn_start <= tgt < fn_end) else f"g_hle->dispatchCall(ctx, 0x{tgt:08x}u); return;"
            link_stmt = f"ctx.r[31] = 0x{vaddr + 8:08x}u; " if is_link else ""
            if is_likely:
                lines.append(f"    if ({cond}) {{ {link_stmt}{delay_cpp} {jump_stmt} }}")
            else:
                lines.append(f"    {{ bool _take = ({cond}); {link_stmt}{delay_cpp} if (_take) {{ {jump_stmt} }} }}")
            if (vaddr + 4) in labels:
                lines.append(f"    if (false) {{ L_{vaddr + 4:08x}:; {delay_cpp} }}")
            vaddr += 8
            continue

        if op == 3:  # jal
            tgt = (w & 0x03FFFFFF) << 2
            delay_w = img.read32(vaddr + 4) if vaddr + 4 < fn_end else 0
            delay_cpp = lower_plain_insn(vaddr + 4, delay_w)
            if fn_start <= tgt < fn_end and (vaddr + 8) < fn_end:
                lines.append(f"    {{ {delay_cpp} ctx.r[31] = 0x{vaddr + 8:08x}u; goto L_{tgt:08x}; }}")
            else:
                if tgt in stub_names:
                    lib, nid = stub_names[tgt]
                    call_cpp = f'g_hle->callNid(ctx, "{lib}", 0x{nid:08x}u);'
                elif tgt in all_funcs_set:
                    call_cpp = f"sub_{tgt:08x}(ctx);"
                else:
                    call_cpp = f"g_hle->dispatchCall(ctx, 0x{tgt:08x}u);"
                lines.append(f"    {{ {delay_cpp} ctx.r[31] = 0x{vaddr + 8:08x}u; {call_cpp} }}")
            if (vaddr + 4) in labels:
                lines.append(f"    if (false) {{ L_{vaddr + 4:08x}:; {delay_cpp} }}")
            vaddr += 8
            continue

        if op == 2:  # j
            tgt = (w & 0x03FFFFFF) << 2
            delay_w = img.read32(vaddr + 4) if vaddr + 4 < fn_end else 0
            delay_cpp = lower_plain_insn(vaddr + 4, delay_w)
            if fn_start <= tgt < fn_end:
                lines.append(f"    {{ {delay_cpp} goto L_{tgt:08x}; }}")
            elif tgt in stub_names:
                lib, nid = stub_names[tgt]
                lines.append(f'    {{ {delay_cpp} g_hle->callNid(ctx, "{lib}", 0x{nid:08x}u); return; }}')
            elif tgt in all_funcs_set:
                lines.append(f"    {{ {delay_cpp} sub_{tgt:08x}(ctx); return; }}")
            else:
                lines.append(f"    {{ {delay_cpp} g_hle->dispatchCall(ctx, 0x{tgt:08x}u); return; }}")
            if (vaddr + 4) in labels:
                lines.append(f"    if (false) {{ L_{vaddr + 4:08x}:; {delay_cpp} }}")
            vaddr += 8
            continue

        if op == 0 and fn == 0x08:  # jr
            delay_w = img.read32(vaddr + 4) if vaddr + 4 < fn_end else 0
            delay_cpp = lower_plain_insn(vaddr + 4, delay_w)
            if rs == 31:
                if internal_ra_rets:
                    ra_cases = " ".join(f"case 0x{r:08x}u: goto L_{r:08x};" for r in internal_ra_rets)
                    lines.append(f"    {{ {delay_cpp} switch (ctx.r[31]) {{ {ra_cases} default: return; }} }}")
                else:
                    lines.append(f"    {{ {delay_cpp} return; }}")
            elif switch_labels:
                cases = " ".join(f"case 0x{lt:08x}u: goto L_{lt:08x};" for lt in sorted(switch_labels) if fn_start < lt < fn_end)
                lines.append(
                    f"    {{ uint32_t _tgt = {reg_expr(rs)}; {delay_cpp} switch (_tgt) {{ {cases} default: g_hle->dispatchCall(ctx, _tgt); return; }} }}"
                )
            else:
                lines.append(f"    {{ uint32_t _tgt = {reg_expr(rs)}; {delay_cpp} g_hle->dispatchCall(ctx, _tgt); return; }}")
            if (vaddr + 4) in labels:
                lines.append(f"    if (false) {{ L_{vaddr + 4:08x}:; {delay_cpp} }}")
            vaddr += 8
            continue

        if op == 0 and fn == 0x09:  # jalr
            delay_w = img.read32(vaddr + 4) if vaddr + 4 < fn_end else 0
            delay_cpp = lower_plain_insn(vaddr + 4, delay_w)
            lines.append(
                f"    {{ uint32_t _tgt = {reg_expr(rs)}; {delay_cpp} {set_reg(rd, f'0x{vaddr + 8:08x}u')} g_hle->dispatchCall(ctx, _tgt); }}"
            )
            if (vaddr + 4) in labels:
                lines.append(f"    if (false) {{ L_{vaddr + 4:08x}:; {delay_cpp} }}")
            vaddr += 8
            continue

        lines.append(f"    {lower_plain_insn(vaddr, w)}")
        vaddr += 4

    if all_funcs_set and fn_end in all_funcs_set:
        last_line = lines[-1].strip() if len(lines) > 1 else ""
        is_uncond = (
            last_line.endswith("return; }")
            or last_line.endswith("return; } }")
            or ("goto L_" in last_line and last_line.endswith("; }") and "_take" not in last_line and not last_line.startswith("if ("))
        )
        if not is_uncond:
            lines.append(f"    sub_{fn_end:08x}(ctx);")

    lines.append("}")
    return "\n".join(lines)


def generate_recomp(
    elf_path: Path,
    out_dir: Path,
    mode: str = "startup",
    max_funcs: int = 250,
    shard_size: int = 200,
) -> dict[str, object]:
    import bisect

    img = RelocatedImage(elf_path)
    all_funcs, switch_by_fn = discover_all_functions(img, elf_path)
    all_bounds = {all_funcs[i]: (all_funcs[i + 1] if i + 1 < len(all_funcs) else img.code_end) for i in range(len(all_funcs))}

    all_switch_sorted = sorted(t for s in switch_by_fn.values() for t in s)

    if mode == "all":
        target_funcs = all_funcs
    # Also add .ctors targets into seeds when collecting startup closure
    if mode != "all":
        ctors_seeds: list[int] = []
        if ".ctors" in img.sections:
            _, sa, _, ssz = img.sections[".ctors"]
            for off in range(0, ssz, 4):
                ptr = img.read32(LOAD_BASE + sa + off)
                if img.code_start <= ptr < img.code_end and (ptr & 3) == 0:
                    ctors_seeds.append(ptr)
        seeds = [
            LOAD_BASE + img.e_entry,
            LOAD_BASE + img.sections[".init"][1],
            LOAD_BASE + 0x228,
            LOAD_BASE + 0x5BE5C,
            LOAD_BASE + 0x08920D24 - LOAD_BASE,
            LOAD_BASE + 0x089214A8 - LOAD_BASE,
            LOAD_BASE + 0x0885FD18 - LOAD_BASE,
        ] + ctors_seeds
        target_funcs = collect_reachable(img, all_funcs, seeds, max_funcs=max_funcs)

    out_dir.mkdir(parents=True, exist_ok=True)
    for old in out_dir.glob("recomp_part_*.cpp"):
        old.unlink()

    # Declarations header (declare all discovered internal functions so cross-calls always link or fallback cleanly)
    hdr_lines = [
        "#pragma once",
        '#include "psp_memory.h"',
        '#include "psp_hle.h"',
        "",
        "void register_recompiled_functions(PspHleRuntime& hle);",
        "",
    ]
    target_set = set(target_funcs)
    for fn in all_funcs:
        hdr_lines.append(f"void sub_{fn:08x}(PspCpuContext& ctx);")
    (out_dir / "recomp_funcs.h").write_text("\n".join(hdr_lines) + "\n", encoding="utf-8")

    # Emit C++ shards for target_funcs
    all_funcs_set = set(all_funcs)
    shard_files: list[str] = []
    for s_idx in range(0, len(target_funcs), shard_size):
        chunk = target_funcs[s_idx : s_idx + shard_size]
        cpp_lines = [
            '#include "recomp_funcs.h"',
            '#include "psp_vfpu.h"',
            "#include <cmath>",
            "#include <cstdint>",
            "",
        ]
        for fn in chunk:
            fn_end = all_bounds[fn]
            lo_sw = bisect.bisect_right(all_switch_sorted, fn)
            hi_sw = bisect.bisect_left(all_switch_sorted, fn_end)
            fn_sw = set(all_switch_sorted[lo_sw:hi_sw]) if lo_sw < hi_sw else set()
            cpp_lines.append(emit_function(img, fn, fn_end, img.stub_map, all_funcs_set, fn_sw))
            cpp_lines.append("")
        fname = f"recomp_part_{s_idx // shard_size:03d}.cpp"
        (out_dir / fname).write_text("\n".join(cpp_lines), encoding="utf-8")
        shard_files.append(fname)

    # Emit stub fallbacks for non-emitted functions (when mode == startup) + registration table
    reg_lines = [
        '#include "recomp_funcs.h"',
        "",
    ]
    if mode != "all":
        for fn in all_funcs:
            if fn not in target_set:
                reg_lines.append(
                    f'void sub_{fn:08x}(PspCpuContext& ctx) {{ (void)ctx; g_hle->log("[recomp] stubbed uncompiled sub_{fn:08x}"); }}'
                )
    reg_lines.append("")
    reg_lines.append("void register_recompiled_functions(PspHleRuntime& hle) {")
    for fn in target_funcs:
        reg_lines.append(f"    hle.registerFunction(0x{fn:08x}u, &sub_{fn:08x});")
    reg_lines.append("}")
    (out_dir / "recomp_register.cpp").write_text("\n".join(reg_lines) + "\n", encoding="utf-8")

    summary = {
        "mode": mode,
        "total_discovered_functions": len(all_funcs),
        "emitted_functions": len(target_funcs),
        "shards": shard_files,
        "entry_vaddr": f"0x{LOAD_BASE + img.e_entry:08x}",
    }
    (out_dir / "recomp_manifest.json").write_text(json.dumps(summary, indent=2), encoding="utf-8")
    return summary


def main() -> int:
    parser = argparse.ArgumentParser(description="Static recompiler for Ben 10 Vilgax Attacks PSP ELF")
    parser.add_argument("--elf", type=Path, default=Path(r"Z:\projects\GTA_ChinaPipe\EBOOT.BIN.dec"))
    parser.add_argument("--out", type=Path, default=Path(r"Z:\projects\GTA_ChinaPipe\Ben10Port\recomp"))
    parser.add_argument("--mode", choices=["startup", "all"], default="startup")
    parser.add_argument("--max-funcs", type=int, default=250)
    parser.add_argument("--shard-size", type=int, default=200)
    args = parser.parse_args()

    res = generate_recomp(args.elf, args.out, mode=args.mode, max_funcs=args.max_funcs, shard_size=args.shard_size)
    print(json.dumps(res, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

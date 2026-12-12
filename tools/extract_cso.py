"""
Unpacks Ben 10 Alien Force: Vilgax Attacks (.cso) into extracted game assets.
Reads CISO v1/v2 container directly using standard library (struct + zlib).
"""

from __future__ import annotations

import argparse
import json
import os
import struct
import sys
import zlib
from dataclasses import dataclass
from pathlib import Path


@dataclass
class IsoEntry:
    name: str
    is_dir: bool
    lba: int
    size: int


class CsoReader:
    def __init__(self, path: Path) -> None:
        self.path = path
        self._fp = path.open("rb")
        hdr = self._fp.read(24)
        magic, hdr_sz, total_bytes, block_sz, ver, align = struct.unpack("<4sIQIBB", hdr[:22])
        if magic != b"CISO":
            raise ValueError(f"Not a valid CSO file (magic={magic!r})")
        self.total_bytes = total_bytes
        self.block_size = block_sz
        self.align = align
        self.num_blocks = total_bytes // block_sz
        self._index = struct.unpack(
            f"<{self.num_blocks + 1}I",
            self._fp.read((self.num_blocks + 1) * 4),
        )

    def close(self) -> None:
        self._fp.close()

    def __enter__(self) -> "CsoReader":
        return self

    def __exit__(self, *args: object) -> None:
        self.close()

    def read_sector(self, lba: int) -> bytes:
        raw = self._index[lba]
        nxt = self._index[lba + 1]
        uncompressed = (raw & 0x80000000) != 0
        off = (raw & 0x7FFFFFFF) << self.align
        end = (nxt & 0x7FFFFFFF) << self.align
        self._fp.seek(off)
        chunk = self._fp.read(end - off)
        if not uncompressed:
            chunk = zlib.decompress(chunk, -15)
        return chunk[: self.block_size]

    def read_range(self, lba: int, size: int) -> bytes:
        if size == 0:
            return b""
        sectors = (size + self.block_size - 1) // self.block_size
        parts = [self.read_sector(lba + i) for i in range(sectors)]
        return b"".join(parts)[:size]

    def copy_to_file(self, lba: int, size: int, dst: Path) -> None:
        dst.parent.mkdir(parents=True, exist_ok=True)
        sectors = (size + self.block_size - 1) // self.block_size
        remaining = size
        with dst.open("wb") as out:
            for i in range(sectors):
                sec = self.read_sector(lba + i)
                take = min(remaining, len(sec))
                out.write(sec[:take])
                remaining -= take

    def list_dir(self, lba: int, size: int) -> list[IsoEntry]:
        buf = self.read_range(lba, size)
        pos = 0
        entries: list[IsoEntry] = []
        while pos < len(buf):
            rec_len = buf[pos]
            if rec_len == 0:
                pos = ((pos // 2048) + 1) * 2048
                continue
            e_lba = struct.unpack("<I", buf[pos + 2 : pos + 6])[0]
            e_size = struct.unpack("<I", buf[pos + 10 : pos + 14])[0]
            flags = buf[pos + 25]
            nlen = buf[pos + 32]
            name = buf[pos + 33 : pos + 33 + nlen].decode("ascii", "replace").split(";")[0]
            if name not in ("\x00", "\x01"):
                entries.append(IsoEntry(name=name, is_dir=bool(flags & 2), lba=e_lba, size=e_size))
            pos += rec_len
        return entries

    def walk_iso(self) -> list[tuple[str, IsoEntry]]:
        pvd = self.read_sector(16)
        if pvd[1:6] != b"CD001":
            raise ValueError("Invalid ISO9660 Primary Volume Descriptor")
        root_lba = struct.unpack("<I", pvd[158:162])[0]
        root_size = struct.unpack("<I", pvd[166:170])[0]
        results: list[tuple[str, IsoEntry]] = []

        def _recurse(prefix: str, lba: int, sz: int) -> None:
            for entry in self.list_dir(lba, sz):
                rel = f"{prefix}/{entry.name}" if prefix else entry.name
                results.append((rel, entry))
                if entry.is_dir:
                    _recurse(rel, entry.lba, entry.size)

        _recurse("", root_lba, root_size)
        return results


def parse_param_sfo(sfo_bytes: bytes) -> dict[str, object]:
    magic, ver, key_off, data_off, count = struct.unpack("<4s4I", sfo_bytes[:20])
    if magic != b"\x00PSF":
        return {}
    out: dict[str, object] = {}
    for i in range(count):
        k_off, fmt, v_len, v_max, d_off = struct.unpack("<HHIII", sfo_bytes[20 + i * 16 : 36 + i * 16])
        k_end = sfo_bytes.index(b"\x00", key_off + k_off)
        key = sfo_bytes[key_off + k_off : k_end].decode("utf-8", "replace")
        raw_val = sfo_bytes[data_off + d_off : data_off + d_off + v_len]
        if fmt == 0x0204:
            out[key] = raw_val.rstrip(b"\x00").decode("utf-8", "replace")
        elif fmt == 0x0404:
            out[key] = struct.unpack("<I", raw_val)[0]
        else:
            out[key] = raw_val.hex()
    return out


def extract_cso(cso_path: Path, out_dir: Path, skip_large_bin: bool = False) -> dict[str, object]:
    out_dir.mkdir(parents=True, exist_ok=True)
    extracted_files: list[dict[str, object]] = []
    sfo_meta: dict[str, object] = {}

    with CsoReader(cso_path) as cso:
        items = cso.walk_iso()
        for rel, entry in items:
            if entry.is_dir:
                (out_dir / rel).mkdir(parents=True, exist_ok=True)
                continue
            if rel.startswith("PSP_GAME/SYSDIR/UPDATE"):
                continue
            dst = out_dir / rel
            if skip_large_bin and entry.name == "psp_ben10.bin":
                print(f"[skip] {rel} ({entry.size} bytes)")
                continue
            if dst.exists() and dst.stat().st_size == entry.size:
                print(f"[ok]   {rel} (already extracted, {entry.size} bytes)")
            else:
                print(f"[ext]  {rel} ({entry.size} bytes)...")
                cso.copy_to_file(entry.lba, entry.size, dst)

            if rel == "PSP_GAME/PARAM.SFO":
                sfo_meta = parse_param_sfo(dst.read_bytes())

            extracted_files.append({"path": rel, "size": entry.size})

    manifest = {
        "source_cso": str(cso_path),
        "param_sfo": sfo_meta,
        "files_count": len(extracted_files),
        "files": extracted_files,
    }
    (out_dir / "manifest.json").write_text(json.dumps(manifest, indent=2, ensure_ascii=False), encoding="utf-8")
    return manifest


def main() -> int:
    default_cso = Path(r"Z:\projects\GTA_ChinaPipe\Ben 10 Alien Force Vilgax Attacks.cso")
    default_out = Path(r"Z:\projects\GTA_ChinaPipe\Ben10Port\game_data")

    parser = argparse.ArgumentParser(description="Extract Ben 10 Vilgax Attacks CSO assets")
    parser.add_argument("--cso", type=Path, default=default_cso, help="Path to .cso image")
    parser.add_argument("--out", type=Path, default=default_out, help="Output directory")
    parser.add_argument("--skip-large-bin", action="store_true", help="Skip extracting psp_ben10.bin (1.15 GB)")
    args = parser.parse_args()

    if not args.cso.exists():
        print(f"ERROR: CSO not found: {args.cso}", file=sys.stderr)
        return 1

    manifest = extract_cso(args.cso, args.out, skip_large_bin=args.skip_large_bin)
    print(f"Done. Extracted {manifest['files_count']} files -> {args.out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

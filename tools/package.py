"""
Packs the Windows release zip from the files listed here, and nothing else.

Build build/ben10_pc.exe and Ben10Launcher.exe and put the FFmpeg files in build/ first.
"""

from __future__ import annotations

import json
import re
import sys
import zipfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent

FILES = """
recomplauncher.json
Ben10Launcher.exe
build/ben10_pc.exe
build/ffmpeg.exe
build/avcodec-61.dll
build/avdevice-61.dll
build/avfilter-10.dll
build/avformat-61.dll
build/avutil-59.dll
build/postproc-58.dll
build/swresample-5.dll
build/swscale-8.dll
launcher/bg.jpg
launcher/FILT_US.TXT
launcher/icon.ico
launcher/icon.png
mods/README.txt
mods/README_EN.txt
mods/HD_Font2/arcv/global/ben10.ttf
mods/HD_Font2/mod.json
mods/HD_Font2/strings/struspsp.example.json
mods/KBM_UI/mod.json
mods/KBM_UI/textures/036ab56033b98bb4_128x32.png
mods/KBM_UI/textures/675a652b743dc32f_32x32.png
mods/KBM_UI/textures/9a5f257c92239b2f_32x32.png
mods/KBM_UI/textures/b67f2f83e39c5398_32x32.png
mods/KBM_UI/textures/bb8e3c6280a9732f_32x32.png
mods/KBM_UI/textures/ef34549104ef8798_32x32.png
mods/Russian_Translation/arcv/global/ben10.ttf
mods/Russian_Translation/mod.json
mods/Russian_Translation/strings/struspsp.json
mods/XBOX_UI/mod.json
mods/XBOX_UI/textures/036ab56033b98bb4_128x32.png
mods/XBOX_UI/textures/675a652b743dc32f_32x32.png
mods/XBOX_UI/textures/9a5f257c92239b2f_32x32.png
mods/XBOX_UI/textures/b67f2f83e39c5398_32x32.png
mods/XBOX_UI/textures/bb8e3c6280a9732f_32x32.png
mods/XBOX_UI/textures/ef34549104ef8798_32x32.png
README.md
README.es.md
README.ru.md
LICENSE
THIRD_PARTY_LICENSES.txt
tools/extract_cso.py
""".split()


def main() -> int:
    entries = [(ROOT / name, name) for name in FILES]
    # The default settings, not the config.json your own launcher wrote.
    entries.append((ROOT / "tools" / "release_config.json", "config.json"))

    missing = [str(src.relative_to(ROOT)) for src, _ in entries if not src.is_file()]
    if missing:
        print("Missing, nothing was packed:\n  " + "\n  ".join(missing), file=sys.stderr)
        return 1
    json.loads((ROOT / "recomplauncher.json").read_text(encoding="utf-8"))

    helpers = (ROOT / "launcher" / "helpers.py").read_text(encoding="utf-8")
    version = re.search(r'^PORT_VERSION = "([^"]+)"', helpers, re.M).group(1)
    out = ROOT / f"Ben10-AFVA-port-{version}-Windows-x64.zip"
    with zipfile.ZipFile(out, "w", zipfile.ZIP_DEFLATED, compresslevel=9) as zf:
        for src, name in entries:
            zf.write(src, name)
    print(f"Packed {len(entries)} files -> {out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

# Ben 10: Alien Force — Vilgax Attacks (PC Port)

<a href="https://recomplauncher.com/game/ben10-afva-port"><picture><source media="(prefers-color-scheme: dark)" srcset="https://recomplauncher.com/assets/press/launcher/badge-light.svg"><img alt="Get it on RecompLauncher" src="https://recomplauncher.com/assets/press/launcher/badge-dark.svg" height="48"></picture></a>

> **English** | [Русский](README.ru.md) | [Español](README.es.md)

Native Windows x64 static recompilation and PC port of **Ben 10: Alien Force — Vilgax Attacks** (PSP US `ULUS10488`), featuring Direct3D 11 rendering, unlocked frame rates, ultrawide support, modern controls, and a PyQt6 mod launcher.

> **Legal Notice:** This repository contains **source code and mods only**. No original copyrighted game data, audio, videos, or decrypted executables are included. You must supply your own legal PSP copy (`ULUS10488`).

---

## Features

- **Direct3D 11 Native Renderer** — MSAA (2x/4x/8x), Anisotropic filtering (up to 16x), Bilinear/Nearest modes, configurable sharpness, and V-Sync.
- **Unlocked Frame Rate & Timing** — Native 30 / 60 / 120 / Unlimited FPS with delta-timing patches.
- **True Widescreen (Hor+)** — `16:9`, `16:10`, and `21:9` aspect ratios with adjusted camera projection and frustum culling.
- **D3D11 Post-Processing** — FXAA, Soft Bloom (Low / Medium / High), Color Vibrance, Vignette, Debanding, Chromatic Aberration, Cel-Shading Outline, and PSP LCD Grid (Scanlines).
- **PC Controls & Camera** — Mouse & right analog stick free camera, XInput gamepad support with vibration (Rumble), customizable keyboard/mouse/wheel bindings, and native monitor selection.
- **Extras & QoL** — Photo Mode, live mod texture hot-reload, smooth HUD notifications, Discord Rich Presence, PyQt6 Launcher (`RU | EN`) with save backup/restore and desktop shortcut creation.
- **Non-Destructive Modding** — 64-bit FNV-1a texture replacement, Virtual `ARCV`/`CARC` patching, localized string table patching (`cp1251`/`cp1252`), and external audio/VO banks.

---

## In-Game Hotkeys

| Key | Action |
| :--- | :--- |
| **F9** | Toggle **Photo Mode** (`WASD` + Mouse to fly, Mouse Wheel to zoom; pauses gameplay & hides HUD) |
| **F11** | Hot-reload mod textures from `mods/*/textures/` |
| **F12** | Save screenshot to `screenshots/` |
| **Home** | Open **Developer Menu** (`isdebugrender`, `freezeenergy`, `levelselect`, `playermgr:addhealth`, `playermgr:unlockcamera`, `DebugTable`, etc.) |
| **Hold Esc (5s)** | Exit game cleanly |

---

## Setup & Build Guide

### 1. Prerequisites
- **OS:** Windows 10 / 11 (x64)
- **Compiler:** Visual Studio 2022 (Desktop development with C++ / MSVC x64)
- **Python:** Python 3.10+ with PyQt6:
  ```cmd
  pip install PyQt6
  ```
- **FFmpeg (for FMV video & ATRAC3+/MP3 audio):** Place `ffmpeg.exe` alongside its shared DLLs (`avcodec-61.dll`, `avdevice-61.dll`, `avfilter-10.dll`, `avformat-61.dll`, `avutil-59.dll`, `postproc-58.dll`, `swresample-5.dll`, `swscale-8.dll`) into `build/`.

### 2. Supply Your Own Game Copy (`ULUS10488`)
1. **Extract game files into `game_data/`:**
   - From a `.cso` image:
     ```cmd
     python tools\extract_cso.py --cso path\to\game.cso --out game_data
     ```
   - From an `.iso` image: extract `PSP_GAME/` and `UMD_DATA.BIN` into `game_data/` so that `game_data\PSP_GAME\USRDIR\psp_ben10.bin` exists.
2. **Decrypt `EBOOT.BIN`:**
   - Decrypt `game_data\PSP_GAME\SYSDIR\EBOOT.BIN` into `EBOOT.BIN.dec` (for example using `pspdecrypt` or PPSSPP).
   - Place `EBOOT.BIN.dec` in the repository root (`Ben10Port\EBOOT.BIN.dec`).

### 3. Build
Open **Command Prompt (`cmd.exe`)** in the project root and run:
```cmd
BUILD.bat
```
This compiles `recomp/`, `runtime/`, and links `build\ben10_pc.exe`.

Incremental rebuild shortcuts:
- `BUILD.bat --fast` — recompile `runtime\src\main.cpp` + `psp_hle.cpp` and relink
- `BUILD.bat --single recomp_part_XXX.cpp` — recompile a single translated unit and relink

Optional launcher & release packaging:
- `BUILD_LAUNCHER.bat` — packages `Ben10Launcher.exe` via PyInstaller (`pip install pyinstaller PyQt6`)
- `PACKAGE.bat` — packs the Windows release zip (`Ben10-AFVA-port-<version>-Windows-x64.zip`)

### 4. Launch
```cmd
run_launcher.bat
```
Or directly:
```cmd
python launcher\main.py
```

---

## Included Mods & Tools

| Folder | Description |
| :--- | :--- |
| `mods/KBM_UI/` | Dynamically regenerates keyboard & mouse prompt icons from your active control bindings upon launch |
| `mods/Russian_Translation/` | Complete Russian localization (`606` strings) paired with a Cyrillic TrueType font via Virtual ARCV |
| `mods/XBOX_UI/` | Replaces PSP button prompts with Xbox controller icons |
| `mods/HD_Font2/` | TrueType HD font replacement (`ben10.ttf`) |

> See [mods/README_EN.txt](mods/README_EN.txt) for mod authoring details. A C++ texture extractor (`tools/extract_textures.cpp`) is also included to extract original game textures from `psp_ben10.bin`.

---

## Technical Architecture

- **`recomp/`** — Statically recompiled MIPS R4000 (`ALLEGREX`) ELF functions translated into C++17 (`sub_*` + `recomp_register.cpp`).
- **`runtime/src/`** — Native PSP HLE & PC integration layer:
  - `psp_hle.cpp` / `psp_memory.h` — PSP kernel threads, semaphores, event flags, savedata, virtual `ARCV` hooks, and developer overlay bindings.
  - `psp_vfpu.h` — Allegrex VFPU vector/matrix instruction interpreter.
  - `psp_ge.h` / `psp_d3d11.h` — Display list parser, software/GPU texture decoder (`CLUT4/8`, swizzle, 64-bit FNV-1a hashing), Direct3D 11 renderer, HD HUD/font pass, and multi-stage presentation shader.
  - `arcv_fs.h` — Papaya `ARCV` / `CARC` / `SSZL` (`LZSS`) archive reader and non-destructive **Virtual ARCV** mod overlay.
  - `psp_mods.h` / `psp_hd_font.h` — Mod loader, WIC texture override cache, DirectWrite 4x HD glyph rasterizer, string table patcher, and `cp1251` glyph mapping.
  - `psp_atrac.h` / `psp_mp3.h` / `psp_psmf.h` / `psp_vo.h` / `psp_audio.h` — FFmpeg pipe decoders for PSP audio/FMV, Sony VAG ADPCM VO mixer, and WASAPI output.
  - `psp_discord_rpc.h` — Lightweight named-pipe Discord Rich Presence client.
- **`launcher/`** — PyQt6 Material-styled launcher (`main.py`, `helpers.py`, `kbm_ui_gen.py`, `extras_data.py`).
- **`tools/`** — MIPS→C++ static recompiler (`recompiler.py`), ELF analyzer (`inspect_elf.py`), CSO extractor (`extract_cso.py`), and texture extractor (`extract_textures.cpp`).

---

## Support the Project

If you enjoy this port and want to support further development, you can leave a tip on Boosty:

- **Boosty:** https://boosty.to/semiror_78/donate *(supports USD, EUR, RUB — international Visa/Mastercard and PayPal)*

---

Additional files for releases 👀
https://drive.google.com/drive/folders/1gc6y0QfhCgc8jtfCao745j0xH5T27wCE

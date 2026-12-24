# Ben 10: Alien Force — Vilgax Attacks (Port para PC)

> [English](README.md) | [Русский](README.ru.md) | **Español**

Recompilación estática nativa para Windows x64 y port para PC de **Ben 10: Alien Force — Vilgax Attacks** (PSP US `ULUS10488`), con renderizado Direct3D 11, tasa de fotogramas desbloqueada, soporte ultrawide, controles modernos y lanzador en PyQt6.

> **Aviso legal:** Este repositorio contiene **únicamente código fuente y algunos mods**. No se incluyen archivos originales del juego, audio, vídeos ni ejecutables descifrados. Debes aportar tu propia copia legal de PSP (`ULUS10488`).

---

## Características principales

- **Renderizador nativo Direct3D 11** — MSAA (2x/4x/8x), filtrado anisotrópico (hasta 16x), bilineal/pixelado, nitidez ajustable y V-Sync.
- **FPS desbloqueados con delta-timing** — 30 / 60 / 120 / Sin límite.
- **Pantalla panorámica real (Hor+)** — `16:9`, `16:10` y `21:9` Ultrawide con ajuste de proyección y culling.
- **Post-procesado en D3D11** — FXAA, Bloom suave (Bajo / Medio / Alto), Vibrance, Viñeta, Debanding, Aberración cromática, Contorno Cel-Shading y rejilla LCD PSP (Scanlines).
- **Controles de PC y cámara** — Cámara libre con ratón y stick derecho, soporte para mandos XInput con vibración (Rumble), asignación flexible de teclado/rueda del ratón y selección de monitor.
- **Extras y calidad de vida** — Modo Foto, recarga en caliente de texturas, notificaciones HUD suaves, Discord Rich Presence y lanzador PyQt6 (`RU | EN`) con copias de seguridad de partidas y acceso directo en el escritorio.
- **Sistema de mods y Virtual ARCV** — reemplazo de texturas mediante hash FNV-1a de 64 bits, parches de tablas de texto (`cp1251`/`cp1252`) y modificación virtual de `ARCV`/`CARC` sin alterar el archivo original.

---

## Atajos de teclado en el juego

| Tecla | Acción |
| :--- | :--- |
| **F9** | Alternar **Modo Foto** (`WASD` + ratón para moverse, rueda para zoom; pausa el juego y oculta el HUD) |
| **F11** | Recargar texturas de mods en caliente desde `mods/*/textures/` |
| **F12** | Guardar captura de pantalla en `screenshots/` |
| **Home** | Abrir **Menú de desarrollador** (`isdebugrender`, `freezeenergy`, `levelselect`, `playermgr:addhealth`, `playermgr:unlockcamera`, `DebugTable`, etc.) |
| **Mantener Esc (5 s)** | Salir del juego |

---

## Guía de instalación y compilación

### 1. Requisitos previos
- **Sistema:** Windows 10 / 11 (x64)
- **Compilador:** Visual Studio 2022 (Desarrollo de escritorio con C++ / MSVC x64)
- **Python:** Python 3.10+ con PyQt6:
  ```cmd
  pip install PyQt6
  ```
- **FFmpeg (para vídeos FMV y audio ATRAC3+/MP3):** copia `ffmpeg.exe` y sus DLLs (`avcodec-61.dll`, `avdevice-61.dll`, `avfilter-10.dll`, `avformat-61.dll`, `avutil-59.dll`, `postproc-58.dll`, `swresample-5.dll`, `swscale-8.dll`) en la carpeta `build/`.

### 2. Preparar tu copia del juego (`ULUS10488`)
1. **Extrae los archivos del juego en `game_data/`:**
   - Desde una imagen `.cso`:
     ```cmd
     python tools\extract_cso.py --cso ruta\al\juego.cso --out game_data
     ```
   - Desde una imagen `.iso`: extrae `PSP_GAME/` y `UMD_DATA.BIN` dentro de `game_data/` de modo que exista `game_data\PSP_GAME\USRDIR\psp_ben10.bin`.
2. **Descifra `EBOOT.BIN`:**
   - Descifra `game_data\PSP_GAME\SYSDIR\EBOOT.BIN` a `EBOOT.BIN.dec` (por ejemplo con `pspdecrypt` o PPSSPP).
   - Coloca `EBOOT.BIN.dec` en la raíz del repositorio (`Ben10Port\EBOOT.BIN.dec`).

### 3. Compilar
Abre el **Símbolo del sistema (`cmd.exe`)** en la raíz del proyecto y ejecuta:
```cmd
BUILD.bat
```
Esto compilará `recomp/`, `runtime/` y generará `build\ben10_pc.exe`.

Compilación incremental:
- `BUILD.bat --fast` — recompila `runtime\src\main.cpp` + `psp_hle.cpp` y reenlaza
- `BUILD.bat --single recomp_part_XXX.cpp` — recompila un solo archivo de `recomp/` y reenlaza

Empaquetado del lanzador y release:
- `BUILD_LAUNCHER.bat` — genera `Ben10Launcher.exe` con PyInstaller (`pip install pyinstaller PyQt6`)
- `PACKAGE.bat` — empaqueta el zip de lanzamiento (`Ben10-AFVA-port-<versión>-Windows-x64.zip`)

### 4. Ejecutar
```cmd
run_launcher.bat
```
O directamente:
```cmd
python launcher\main.py
```

---

## Mods y herramientas incluidos

| Carpeta | Descripción |
| :--- | :--- |
| `mods/KBM_UI/` | Genera dinámicamente iconos de teclado y ratón según tu configuración de controles al iniciar el juego |
| `mods/Russian_Translation/` | Traducción completa al ruso (`606` cadenas) con fuente TrueType cirílica vía Virtual ARCV |
| `mods/XBOX_UI/` | Reemplaza los iconos de botones PSP por los de Xbox |
| `mods/HD_Font2/` | Reemplazo de fuente TrueType HD (`ben10.ttf`) |

> Consulta [mods/README_EN.txt](mods/README_EN.txt) para información sobre mods. También se incluye `tools/extract_textures.cpp` para extraer las texturas originales desde `psp_ben10.bin`.

---

## Arquitectura técnica

- **`recomp/`** — Código MIPS R4000 (`ALLEGREX`) recompilado estáticamente a C++17 (`sub_*` + `recomp_register.cpp`).
- **`runtime/src/`** — Capa nativa PSP HLE e integración en Windows:
  - `psp_hle.cpp` / `psp_memory.h` — hilos del kernel PSP, semáforos, flags de eventos, guardado, `ARCV` virtual y menús de depuración.
  - `psp_vfpu.h` — intérprete vectorial/matricial Allegrex VFPU.
  - `psp_ge.h` / `psp_d3d11.h` — decodificador de listas GE y texturas (`CLUT4/8`, unswizzle, hash FNV-1a de 64 bits), renderizador D3D11, HUD HD y shader de post-procesado.
  - `arcv_fs.h` — lector de archivos `ARCV` / `CARC` / `SSZL` (`LZSS`) y capa no destructiva **Virtual ARCV**.
  - `psp_mods.h` / `psp_hd_font.h` — gestor de mods, caché WIC, rasterizador de fuentes DirectWrite 4x y parches de tablas de texto (`cp1251`/`cp1252`).
  - `psp_atrac.h` / `psp_mp3.h` / `psp_psmf.h` / `psp_vo.h` / `psp_audio.h` — decodificación vía tuberías FFmpeg, mezclador Sony VAG ADPCM y salida WASAPI.
  - `psp_discord_rpc.h` — cliente ligero de Discord Rich Presence por named pipes.
- **`launcher/`** — Lanzador PyQt6 (`main.py`, `helpers.py`, `kbm_ui_gen.py`, `extras_data.py`).
- **`tools/`** — Recompilador estático (`recompiler.py`), analizador ELF (`inspect_elf.py`), extractor `.cso` (`extract_cso.py`) y extractor de texturas (`extract_textures.cpp`).

---

## Apoyar el proyecto

Si te gusta este port y quieres apoyar su desarrollo, puedes hacer una donación en Boosty:

- **Boosty:** https://boosty.to/semiror_78/donate *(acepta USD, EUR y RUB — tarjetas internacionales Visa/Mastercard y PayPal)*

---
Archivos adicionales para los lanzamientos 👀
https://drive.google.com/drive/folders/1gc6y0QfhCgc8jtfCao745j0xH5T27wCE
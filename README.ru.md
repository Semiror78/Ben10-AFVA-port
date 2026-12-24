# Ben 10: Alien Force — Vilgax Attacks (ПК-порт)

> [English](README.md) | **Русский** | [Español](README.es.md)

Нативный ПК-порт (статическая рекомпиляция под Windows x64) игры **Ben 10: Alien Force — Vilgax Attacks** (PSP US `ULUS10488`) с рендером Direct3D 11, разблокированным FPS, поддержкой ультрашироких экранов, управлением с клавиатуры/мыши и лаунчером на PyQt6.

> **Важно:** В репозитории находятся **только исходный код и несколько модов**. Оригинальные ресурсы игры, озвучка, видео и расшифрованный `EBOOT` в состав не входят — необходимо использовать собственную копию игры для PSP (`ULUS10488`).

---

## Основные возможности

- **Нативный рендер Direct3D 11** — MSAA (2x/4x/8x), анизотропная фильтрация (до 16x), билинейный/пиксельный режимы, настройка резкости и V-Sync.
- **Разблокированный FPS и дельта-тайминг** — 30 / 60 / 120 / Без ограничений.
- **Честный Widescreen (Hor+)** — `16:9`, `16:10` и `21:9` с корректировкой FOV и отсечения объектов (culling).
- **Пост-обработка на уровне D3D11-шейдера** — FXAA, мягкий Bloom (Слабый / Средний / Яркий), насыщенность цвета (Vibrance), виньетка, Debanding, хроматическая аберрация, мультяшная обводка (Cel-Shading) и ретро-сетка экрана PSP (Scanlines).
- **Управление для ПК** — поворот камеры мышью и правым стиком, геймпады XInput с вибрацией (Rumble), переназначение клавиш, кнопок и колеса мыши, выбор монитора.
- **Удобства и лаунчер** — Фоторежим, горячая перезагрузка текстур, уведомления в HUD, Discord Rich Presence, двуязычный лаунчер (`RU | EN`) с пресетами, профилями, бэкапом/восстановлением сохранений и созданием ярлыка на рабочий стол.
- **Система модов и Virtual ARCV** — подмена текстур по 64-битному хэшу FNV-1a, патч таблиц строк (`cp1251`/`cp1252`), виртуальная подмена внутри архива `ARCV`/`CARC` без пересборки `psp_ben10.bin`.

---

## Горячие клавиши в игре

| Клавиша | Действие |
| :--- | :--- |
| **F9** | **Фоторежим** (`WASD` + мышь — свободный полёт, колесо мыши — зум; ставит мир на паузу и скрывает HUD) |
| **F11** | Горячая перезагрузка текстур-модов из `mods/*/textures/` |
| **F12** | Сделать скриншот (сохраняется в `screenshots/`) |
| **Home** | **Меню разработчика** (`isdebugrender`, `freezeenergy`, `levelselect`, `playermgr:addhealth`, `playermgr:unlockcamera`, `DebugTable` и др.) |
| **Удержание Esc (5 с)** | Выход из игры |

---

## Установка и сборка

### 1. Что потребуется
- **ОС:** Windows 10 / 11 (x64)
- **Компилятор:** Visual Studio 2022 (разработка классических приложений на C++ / MSVC x64)
- **Python:** Python 3.10+ и PyQt6:
  ```cmd
  pip install PyQt6
  ```
- **FFmpeg (для видеороликов и аудио ATRAC3+/MP3):** положите `ffmpeg.exe` и общие DLL (`avcodec-61.dll`, `avdevice-61.dll`, `avfilter-10.dll`, `avformat-61.dll`, `avutil-59.dll`, `postproc-58.dll`, `swresample-5.dll`, `swscale-8.dll`) в папку `build/`.

### 2. Подготовка файлов вашей копии игры (`ULUS10488`)
1. **Распакуйте ресурсы в папку `game_data/`:**
   - Из `.cso`-образа:
     ```cmd
     python tools\extract_cso.py --cso путь\к\игре.cso --out game_data
     ```
   - Из `.iso`-образа: извлеките папки/файлы `PSP_GAME/` и `UMD_DATA.BIN` в `game_data/` так, чтобы существовал файл `game_data\PSP_GAME\USRDIR\psp_ben10.bin`.
2. **Расшифруйте `EBOOT.BIN`:**
   - Расшифруйте `game_data\PSP_GAME\SYSDIR\EBOOT.BIN` в `EBOOT.BIN.dec` (например, через `pspdecrypt` или эмулятор PPSSPP).
   - Положите `EBOOT.BIN.dec` в корень проекта (`Ben10Port\EBOOT.BIN.dec`).

### 3. Сборка
Откройте **Командную строку (`cmd.exe`)** в корне проекта и выполните:
```cmd
BUILD.bat
```
Скрипт скомпилирует `recomp/`, `runtime/` и соберёт `build\ben10_pc.exe`.

Быстрая пересборка при разработке:
- `BUILD.bat --fast` — пересборка `runtime\src\main.cpp` + `psp_hle.cpp` и перелинковка
- `BUILD.bat --single recomp_part_XXX.cpp` — пересборка одного файла из `recomp/` и перелинковка

Сборка лаунчера и релизного архива:
- `BUILD_LAUNCHER.bat` — собирает `Ben10Launcher.exe` через PyInstaller (`pip install pyinstaller PyQt6`)
- `PACKAGE.bat` — упаковывает релизный zip (`Ben10-AFVA-port-<версия>-Windows-x64.zip`)

### 4. Запуск
```cmd
run_launcher.bat
```
Или напрямую:
```cmd
python launcher\main.py
```

---

## Включённые в репозиторий моды и утилиты

| Папка | Описание |
| :--- | :--- |
| `mods/KBM_UI/` | Динамически генерирует PNG-иконки клавиатуры и мыши под текущие настройки управления при каждом запуске через лаунчер |
| `mods/Russian_Translation/` | Полный перевод игры на русский язык (`606` строк текста) + кириллический TrueType-шрифт через Virtual ARCV |
| `mods/XBOX_UI/` | Заменяет подсказки кнопок PSP на иконки геймпада Xbox |
| `mods/HD_Font2/` | Замена шрифта на сглаженный TrueType (`ben10.ttf`) |

> Подробнее о создании модов см. в [mods/README.txt](mods/README.txt). Также в `tools/extract_textures.cpp` лежит утилита на C++ для извлечения оригинальных текстур из `psp_ben10.bin`.

---

## Технические подробности архитектуры

- **`recomp/`** — статически рекомпилированный в C++17 MIPS-код (`ALLEGREX`) из `EBOOT.BIN.dec` (`sub_*` + таблица регистрации `recomp_register.cpp`).
- **`runtime/src/`** — слой эмуляции PSP (HLE) и интеграции с Windows:
  - `psp_hle.cpp` / `psp_memory.h` — потоки ядра PSP, семафоры, флаги событий, сохранения, виртуальный `ARCV` и оверлей разработчика.
  - `psp_vfpu.h` — интерпретатор векторно-матричных инструкций Allegrex VFPU.
  - `psp_ge.h` / `psp_d3d11.h` — разбор команд GE, декодер текстур (`CLUT4/8`, unswizzle, 64-битный FNV-1a хэш), рендерер Direct3D 11, рендер HUD/шрифтов и шейдер пост-обработки.
  - `arcv_fs.h` — чтение архивов Papaya `ARCV` / `CARC` / `SSZL` (`LZSS`) и система **Virtual ARCV** для подмены ресурсов на лету без изменения `psp_ben10.bin`.
  - `psp_mods.h` / `psp_hd_font.h` — менеджер модов, кэш текстур (WIC), растеризатор HD-глифов через DirectWrite (4x), патчер таблиц строк и маппинг `cp1251`.
  - `psp_atrac.h` / `psp_mp3.h` / `psp_psmf.h` / `psp_vo.h` / `psp_audio.h` — пайпы FFmpeg для аудио/видео, декодер Sony VAG ADPCM и вывод через WASAPI.
  - `psp_discord_rpc.h` — клиент Discord Rich Presence через именованные каналы Windows.
- **`launcher/`** — графический лаунчер на PyQt6 (`main.py`, `helpers.py`, `kbm_ui_gen.py`, `extras_data.py`).
- **`tools/`** — статический рекомпилятор (`recompiler.py`), инспектор ELF (`inspect_elf.py`), распаковщик `.cso` (`extract_cso.py`) и экстрактор текстур (`extract_textures.cpp`).

---

## Поддержать проект

Если порт вам понравился и вы хотите поддержать разработку, это можно сделать через Boosty:

- **Boosty:** https://boosty.to/semiror_78/donate *(принимает RUB, USD, EUR — российские и зарубежные карты Visa/Mastercard, а также PayPal)*

---
Дополнительные файлы для релизов 👀
https://drive.google.com/drive/folders/1gc6y0QfhCgc8jtfCao745j0xH5T27wCE

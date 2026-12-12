"""
Helper utilities, Windows system enumeration, localization, mod ZIP / conflict
management, and save backups for the Ben 10 PC Port Launcher.
"""

from __future__ import annotations

import ctypes
import json
import os
import re
import shutil
import struct
import subprocess
import zipfile
import zlib
from datetime import datetime
from pathlib import Path

PORT_VERSION = "v1.2"
UPDATE_URL = "https://semiror78.ru"

DISPLAY_MODE_KEYS = [
    ("mode_windowed", "windowed"),
    ("mode_borderless", "borderless"),
    ("mode_fullscreen", "fullscreen"),
]

ASPECT_RATIO_KEYS = [
    ("aspect_auto", "auto"),
    ("aspect_16_9", "16:9"),
    ("aspect_16_10", "16:10"),
    ("aspect_21_9", "21:9"),
]

RENDER_RES_KEYS = [
    ("render_window", "window"),
    ("render_psp", "psp"),
]

FPS_LIMIT_KEYS = [
    ("fps_30", 30),
    ("fps_60", 60),
    ("fps_120", 120),
    ("fps_unlimited", 0),
]

FPS_COUNTER_KEYS = [
    ("fps_cnt_off", "off"),
    ("fps_cnt_title", "title"),
    ("fps_cnt_overlay", "overlay"),
]

MSAA_KEYS = [
    ("msaa_off", 0),
    ("msaa_2x", 2),
    ("msaa_4x", 4),
    ("msaa_8x", 8),
]

TEX_FILTER_KEYS = [
    ("filter_linear", "linear"),
    ("filter_aniso16", "aniso16"),
    ("filter_aniso8", "aniso8"),
    ("filter_aniso4", "aniso4"),
    ("filter_nearest", "nearest"),
]

BLOOM_STRENGTH_KEYS = [
    ("bloom_low", "low"),
    ("bloom_med", "medium"),
    ("bloom_high", "high"),
]

INPUT_MODE_KEYS = [
    ("input_kbm", "kbm"),
    ("input_xinput", "xinput"),
    ("input_auto", "auto"),
]

MOUSE_ACTION_KEYS = [
    ("act_square", "square"),
    ("act_triangle", "triangle"),
    ("act_cross", "cross"),
    ("act_circle", "circle"),
    ("act_ltrigger", "ltrigger"),
    ("act_rtrigger", "rtrigger"),
    ("act_start", "start"),
    ("act_select", "select"),
    ("act_dpad_up", "dpad_up"),
    ("act_dpad_down", "dpad_down"),
    ("act_dpad_left", "dpad_left"),
    ("act_dpad_right", "dpad_right"),
    ("act_none", "none"),
]

TR: dict[str, dict[str, str]] = {
    "ru": {
        "window_title": "Ben 10 Alien Force: Vilgax Attacks — PC Port Launcher",
        "nav_gfx": "Экран и звук",
        "nav_controls": "Управление",
        "nav_mods": "Моды",
        "nav_patches": "Патчи и файлы",
        "nav_extras": "Экстра",
        "btn_play": "Играть",
        "lang_btn_tooltip": "Переключить язык интерфейса (RU / EN)",
        "credit_tooltip": "Открыть сайт semiror78.ru",
        "status_ready": "• Готов к запуску | Моды: {active}/{total}",
        "status_missing": "! Нет: {missing} | Моды: {active}/{total}",
        "missing_assets": "ассеты",
        "missing_elf": "ELF",
        "missing_exe": "EXE",
        "mode_windowed": "Оконный",
        "mode_borderless": "Без рамок",
        "mode_fullscreen": "Полный экран",
        "aspect_auto": "Авто",
        "aspect_16_9": "16:9",
        "aspect_16_10": "16:10",
        "aspect_21_9": "21:9 (Ultrawide)",
        "res_native_tag": "{w}x{h} (Родное экрана)",
        "res_native_suffix": "{label} • Родное",
        "render_window": "100% от окна / экрана",
        "render_psp": "Как в PSP (480x272)",
        "fps_30": "30 FPS (Оригинал)",
        "fps_60": "60 FPS",
        "fps_120": "120 FPS",
        "fps_unlimited": "Без лимита",
        "fps_cnt_off": "Выключен",
        "fps_cnt_title": "В заголовке окна",
        "fps_cnt_overlay": "Оверлей в углу (HUD)",
        "msaa_off": "Выкл",
        "msaa_2x": "MSAA 2x",
        "msaa_4x": "MSAA 4x (Рекомендуется)",
        "msaa_8x": "MSAA 8x",
        "filter_linear": "Билинейная (Стандарт)",
        "filter_aniso16": "Анизотропная 16x",
        "filter_aniso8": "Анизотропная 8x",
        "filter_aniso4": "Анизотропная 4x",
        "filter_nearest": "Пиксельная (PSP)",
        "input_kbm": "Клавиатура + Мышь",
        "input_xinput": "Геймпад XInput",
        "input_auto": "Авто (Клавиатура / Геймпад)",
        "act_square": "Квадрат (Удар)",
        "act_triangle": "Треугольник (Сильный удар)",
        "act_cross": "Крест (Прыжок)",
        "act_circle": "Круг (Блок)",
        "act_ltrigger": "L-триггер",
        "act_rtrigger": "R-триггер (Спец. способность)",
        "act_start": "Старт / Пауза",
        "act_select": "Select (Сконцентрировать)",
        "act_dpad_up": "Крестовина Вверх",
        "act_dpad_down": "Крестовина Вниз",
        "act_dpad_left": "Крестовина Влево",
        "act_dpad_right": "Крестовина Вправо",
        "act_none": "Отключено",
        "gfx_title": "Экран и звук",
        "gfx_sub": "Настройки монитора, сглаживания Direct3D 11 и аудиовыхода",
        "card_display": "Дисплей и вывод",
        "presets_label": "Быстрые пресеты:",
        "preset_psp": "Оригинал PSP",
        "preset_optimal": "Оптимально",
        "preset_max_hd": "Максимум HD",
        "lbl_monitor": "Монитор:",
        "monitor_primary": "{num}: Основной ({w}x{h})",
        "monitor_display": "{num}: {name} ({w}x{h})",
        "monitor_missing": "Монитор #{num} (не найден)",
        "lbl_resolution": "Разрешение экрана:",
        "lbl_display_mode": "Режим экрана:",
        "lbl_aspect": "Соотношение сторон:",
        "lbl_render_res": "Разрешение рендера:",
        "lbl_fps_limit": "Ограничение FPS:",
        "lbl_fps_counter": "Счётчик FPS:",
        "card_quality": "Качество и сглаживание (Direct3D 11)",
        "lbl_msaa": "Сглаживание (MSAA):",
        "lbl_tex_filter": "Фильтрация текстур:",
        "lbl_sharpness": "Резкость картинки:",
        "chk_vsync": "Вертикальная синхронизация (V-Sync)",
        "lbl_postfx": "Пост-обработка:",
        "chk_fxaa": "FXAA (мягкое сглаживание краёв)",
        "chk_bloom": "Мягкий Bloom (свечение эффектов)",
        "bloom_low": "Слабый",
        "bloom_med": "Средний",
        "bloom_high": "Яркий",
        "chk_vibrance": "Насыщенность цвета (Vibrance)",
        "chk_vignette": "Лёгкая виньетка",
        "chk_debanding": "Debanding (плавные градиенты)",
        "chk_psp_grid": "Ретро-сетка экрана PSP (Scanlines)",
        "chk_chromatic": "Хроматическая аберрация",
        "chk_cel_outline": "Мультяшная обводка (Cel-Shading)",
        "card_audio": "Звук",
        "lbl_audio_device": "Устройство вывода:",
        "audio_default": "По умолчанию (Windows)",
        "audio_disconnected": "{name} (отключено)",
        "chk_mute_unfocused": "Отключать звук при сворачивании / потере фокуса",
        "ctrl_title": "Управление",
        "ctrl_sub": "Настройка камеры, клавиатуры, крестовины (D-Pad) и геймпада",
        "card_camera": "Камера, мышь и геймпад",
        "lbl_input_mode": "Приоритет ввода:",
        "chk_mouse_cam": "Поворот камеры мышью (скрывать курсор в игре)",
        "lbl_mouse_sens": "Чувствительность мыши:",
        "lbl_gamepad_sens": "Чувствительность стика:",
        "lbl_invert_cam": "Инверсия камеры:",
        "chk_invert_x": "Инвертировать ось X",
        "chk_invert_y": "Инвертировать ось Y",
        "chk_gp_rumble": "Вибрация геймпада (XInput Rumble)",
        "lbl_lmb": "ЛКМ в игре:",
        "lbl_rmb": "ПКМ в игре:",
        "lbl_mmb": "Колёсико (нажатие):",
        "lbl_wheel_up": "Колёсико вверх:",
        "lbl_wheel_down": "Колёсико вниз:",
        "card_main_keys": "Основные клавиши и стик движения",
        "key_up": "Движение вперёд:",
        "key_down": "Движение назад:",
        "key_left": "Движение влево:",
        "key_right": "Движение вправо:",
        "key_cross": "Крест (Прыжок):",
        "key_circle": "Круг (Блок):",
        "key_square": "Квадрат (Удар):",
        "key_triangle": "Треугольник (Сильный):",
        "key_ltrigger": "L-триггер (Центр):",
        "key_rtrigger": "R-триггер (Спец. способность):",
        "key_start": "Start (Пауза):",
        "key_select": "Select (Сконцентрировать):",
        "card_dpad": "Крестовина PSP (D-Pad)",
        "key_dpad_up": "Крестовина Вверх:",
        "key_dpad_down": "Крестовина Вниз:",
        "key_dpad_left": "Крестовина Влево:",
        "key_dpad_right": "Крестовина Вправо:",
        "lbl_hotkeys_hint": "Горячие клавиши в игре:  F9 — Фоторежим (WASD + мышь, колесо — зум)  •  F11 — Перезагрузить текстур-моды  •  F12 — Скриншот  •  Удержание ESC (5 с) — Выход",
        "btn_reset_controls": "Сбросить управление по умолчанию",
        "press_key": "Нажмите...",
        "mods_title": "Моды",
        "mods_sub": "Профили сборок, приоритет модификаций и установка из .zip",
        "card_mods": "Менеджер модов (папка mods/)",
        "lbl_profile": "Профиль сборки:",
        "profile_custom": "Текущая конфигурация",
        "profile_vanilla": "Ваниль (без модов)",
        "btn_prof_save": "Сохранить",
        "btn_prof_del": "Удалить",
        "conflict_banner": "Конфликты модов: найдено {total} пересечений ресурсов. Моды выше в списке перекрывают нижние.",
        "mods_drop_hint": "Совет: перетащите .zip архив с модом прямо в окно лаунчера",
        "mods_search_ph": "Поиск модов...",
        "btn_mods_enable_all": "Вкл. все",
        "btn_mods_disable_all": "Выкл. все",
        "btn_mod_up": "↑ Выше",
        "btn_mod_down": "↓ Ниже",
        "btn_mod_zip": "+ Из .zip",
        "btn_mod_reload": "Обновить",
        "btn_mod_create": "+ Шаблон",
        "btn_mod_delete": "Удалить",
        "btn_mod_open_sel": "Папка мода",
        "btn_mod_folder": "Папка mods",
        "chk_dump_tex": "Сохранять текстуры игры (textures_dump/) для создания модов",
        "mods_empty_info": (
            "Моды не найдены в папке mods/ (или не подходят под фильтр).\n\n"
            "Установите .zip кнопкой «+ Из .zip» (или перетащите в окно), "
            "создайте шаблон кнопкой «+ Шаблон», либо добавьте папку mods/<ИмяМода>/ с:\n"
            "• textures/ — PNG-текстуры по 16-значному хэшу\n"
            "• arcv/ — замена ресурсов внутри psp_ben10.bin без пересборки архива\n"
            "• strings/*.json — точечные патчи текста и локализация (RU/EN)\n"
            "• files/ — замена внешних файлов игры (аудио, видео)\n"
            "• mod.json — метаданные (name_ru/name_en, encoding, description)\n"
            "• preview.png / icon.png — превью мода"
        ),
        "mod_default_author": "Сообщество",
        "mod_default_desc": "Пользовательский мод без mod.json.",
        "mod_info_cat": "Категория:",
        "mod_info_author": "Автор:",
        "mod_info_folder": "Папка:",
        "mod_info_tex": "Текстуры:",
        "mod_info_files": "Файлы:",
        "mod_info_arcv": "ARCV:",
        "mod_info_strings": "Строк:",
        "mod_conflict_hdr": "Конфликты среди включённых модов:",
        "mod_overrides": "Перекрывает:",
        "mod_overridden_by": "Перекрыт модом:",
        "mod_count_res": "{n} рес.",
        "pat_title": "Патчи и файлы",
        "pat_sub": "Патчи порта, управление сохранениями, логи и пути к файлам",
        "card_patches": "Патчи и отладка",
        "chk_60fps": "Патч 60 FPS (разблокировка и дельта-тайминг)",
        "chk_widescreen": "Widescreen / Коррекция 3D-пропорций (Hor+ для 16:9, 16:10, 21:9)",
        "chk_debug_console": "Открывать отладочную консоль и лог ben10_boot.log",
        "chk_skip_intro": "Пропускать вступительные заставки (Cartoon Network / D3 / Havok / Papaya)",
        "chk_discord_rpc": "Discord Rich Presence (показывать статус игры в Discord)",
        "card_tools": "Сохранения и инструменты",
        "btn_open_saves": "Открыть сохранения",
        "btn_backup_saves": "Бэкап сохранений (.zip)",
        "btn_restore_saves": "Восстановить из бэкапа",
        "btn_desktop_shortcut": "Ярлык на рабочий стол",
        "btn_open_log": "Открыть ben10_boot.log",
        "btn_open_shots": "Папка скриншотов (F12)",
        "btn_reset_all": "Сбросить все настройки",
        "card_paths": "Пути к файлам и оформление",
        "lbl_game_data": "Папка game_data:",
        "lbl_elf": "Расшифрованный ELF:",
        "lbl_exe": "Исполняемый .exe:",
        "lbl_bg": "Фон лаунчера:",
        "btn_pick_bg": "Выбрать фон...",
        "btn_recheck_files": "Перепроверить файлы",
        "paths_hint": "Можно также положить картинку как launcher/bg.jpg или launcher/bg.png — она применится автоматически.",
        "dlg_pick_dir": "Выберите папку",
        "dlg_pick_file": "Выберите файл",
        "dlg_pick_bg": "Выберите фон лаунчера",
        "dlg_images_filter": "Изображения (*.png *.jpg *.jpeg *.bmp)",
        "dlg_pick_zip": "Выберите архив мода (.zip)",
        "dlg_zip_filter": "ZIP-архивы (*.zip)",
        "dlg_overwrite_title": "Перезаписать мод?",
        "dlg_overwrite_text": "Мод «{folder}» уже установлен в папке mods/.\nПерезаписать его содержимое из архива?",
        "dlg_zip_ok_title": "Мод установлен",
        "dlg_zip_ok_text": "Мод «{folder}» успешно установлен в папку mods/ и добавлен в список.",
        "dlg_zip_err_title": "Ошибка установки мода",
        "dlg_zip_err_text": "Не удалось установить мод из {name}:\n{err}",
        "dlg_prof_save_title": "Сохранить профиль сборки",
        "dlg_prof_save_prompt": "Введите название профиля:",
        "dlg_prof_saved_title": "Профиль сохранён",
        "dlg_prof_saved_text": "Профиль «{name}» сохранён.",
        "dlg_prof_del_title": "Удалить профиль",
        "dlg_prof_del_warn": "Выберите пользовательский профиль для удаления (встроенные профили нельзя удалить).",
        "dlg_prof_del_confirm": "Удалить профиль «{name}»?",
        "dlg_backup_ok_title": "Бэкап сохранений создан",
        "dlg_backup_ok_text": "Сохранено файлов: {count}\nАрхив:\n{path}",
        "dlg_backup_empty_title": "Нет сохранений",
        "dlg_backup_empty_text": "В папке savedata/ пока нет файлов сохранений.",
        "dlg_backup_err_title": "Ошибка бэкапа",
        "dlg_log_missing_title": "Лог не найден",
        "dlg_log_missing_text": "Файл ben10_boot.log ещё не создан.\nЗапустите игру хотя бы один раз.",
        "dlg_reset_title": "Сбросить все настройки?",
        "dlg_reset_text": "Настройки графики, звука, управления и патчей вернутся к стандартным.\nМоды и сохранения затронуты не будут.",
        "dlg_exe_missing_title": "Исполняемый файл не найден",
        "dlg_exe_missing_text": "Не найден нативный рантайм:\n{path}\n\nНастройки сохранены в config.json.",
        "dlg_restore_title": "Восстановить сохранения",
        "dlg_restore_prompt": "Выберите архив бэкапа из папки backups/:",
        "dlg_restore_empty": "В папке backups/ пока нет архивов сохранений (.zip).",
        "dlg_restore_confirm": "Текущие сохранения в savedata/ будут заменены данными из:\n{name}\n\nПеред этим создастся страховочная копия. Продолжить?",
        "dlg_restore_ok_title": "Сохранения восстановлены",
        "dlg_restore_ok_text": "Восстановлено файлов: {count}",
        "dlg_restore_ok_with_safety": "Восстановлено файлов: {count}\n\nСтраховочная копия текущих сохранений:\n{safety}",
        "dlg_restore_err_title": "Ошибка восстановления",
        "dlg_shortcut_ok_title": "Ярлык создан",
        "dlg_shortcut_ok_text": "Ярлык для запуска игры создан на рабочем столе:\n{path}",
        "dlg_shortcut_err_title": "Не удалось создать ярлык",
        "dlg_mod_del_title": "Удалить мод?",
        "dlg_mod_del_confirm": "Удалить мод «{name}» (папка mods/{folder}) с диска безвозвратно?",
        "dlg_mod_del_err": "Не удалось удалить мод:\n{err}",
        "dlg_mod_create_title": "Создать шаблон мода",
        "dlg_mod_create_prompt": "Введите название папки нового мода:",
        "dlg_mod_create_exists": "Папка mods/{folder} уже существует.",
        "dlg_mod_create_ok": "Шаблон мода создан в:\n{path}\n\nТеперь вы можете добавить файлы в textures/, arcv/, strings/ или files/.",
        "dlg_mod_create_err": "Не удалось создать шаблон мода:\n{err}",
        "extras_title": "Экстра и секреты разработчиков",
        "extras_sub": "Оригинальные комментарии из кода игры, пасхалки, вырезанный контент, следы девкита и чит-коды",
        "extras_devmenu_tip": "Совет: нажмите клавишу HOME прямо в игре, чтобы открыть меню функций разработчиков (isdebugrender, freezeenergy, levelselect, DebugTable и др.).",
        "extras_sec_comments": "Комментарии разработчиков из кода (оригинал без перевода)",
        "extras_sec_comments_hint": "Нажмите на любую кнопку, чтобы развернуть полный оригинальный текст на английском языке и увидеть, откуда он взят.",
        "extras_sec_easter": "Пасхалки",
        "extras_sec_cut": "Вырезанный контент",
        "extras_sec_devkit": "Следы девкита и мультиплатформы",
        "extras_sec_cheats": "Чит-коды (Спойлер)",
        "extras_spoiler_show": "▸  Показать чит-коды (Спойлер)",
        "extras_spoiler_hide": "▾  Скрыть чит-коды",
        "extras_cheats_hint": "Вводятся в главном меню игры (Дополнительно -> Коды / Extras -> Cheats). Внимание: спойлеры!",
        "extras_filt_show": "▸  Развернуть список банвордов из FILT_US.TXT (осуждаю)",
        "extras_filt_hide": "▾  Скрыть список банвордов",
        "extras_filt_missing": "Файл FILT_US.TXT не найден.",
    },
    "en": {
        "window_title": "Ben 10 Alien Force: Vilgax Attacks — PC Port Launcher",
        "nav_gfx": "Display && Audio",
        "nav_controls": "Controls",
        "nav_mods": "Mods",
        "nav_patches": "Patches && Tools",
        "nav_extras": "Extras",
        "btn_play": "Play",
        "lang_btn_tooltip": "Switch launcher language (RU / EN)",
        "credit_tooltip": "Open semiror78.ru website",
        "status_ready": "• Ready to launch | Mods: {active}/{total}",
        "status_missing": "! Missing: {missing} | Mods: {active}/{total}",
        "missing_assets": "assets",
        "missing_elf": "ELF",
        "missing_exe": "EXE",
        "mode_windowed": "Windowed",
        "mode_borderless": "Borderless",
        "mode_fullscreen": "Fullscreen",
        "aspect_auto": "Auto",
        "aspect_16_9": "16:9",
        "aspect_16_10": "16:10",
        "aspect_21_9": "21:9 (Ultrawide)",
        "res_native_tag": "{w}x{h} (Monitor Native)",
        "res_native_suffix": "{label} • Native",
        "render_window": "100% of Window / Screen",
        "render_psp": "PSP Native (480x272)",
        "fps_30": "30 FPS (Original)",
        "fps_60": "60 FPS",
        "fps_120": "120 FPS",
        "fps_unlimited": "Unlimited",
        "fps_cnt_off": "Off",
        "fps_cnt_title": "Window Title Bar",
        "fps_cnt_overlay": "Corner Overlay (HUD)",
        "msaa_off": "Off",
        "msaa_2x": "MSAA 2x",
        "msaa_4x": "MSAA 4x (Recommended)",
        "msaa_8x": "MSAA 8x",
        "filter_linear": "Bilinear (Default)",
        "filter_aniso16": "Anisotropic 16x",
        "filter_aniso8": "Anisotropic 8x",
        "filter_aniso4": "Anisotropic 4x",
        "filter_nearest": "Nearest / Pixelated (PSP)",
        "input_kbm": "Keyboard + Mouse",
        "input_xinput": "XInput Gamepad",
        "input_auto": "Auto (Keyboard / Gamepad)",
        "act_square": "Square (Light Attack)",
        "act_triangle": "Triangle (Heavy Attack)",
        "act_cross": "Cross (Jump)",
        "act_circle": "Circle (Block)",
        "act_ltrigger": "L-Trigger",
        "act_rtrigger": "R-Trigger (Special Ability)",
        "act_start": "Start / Pause",
        "act_select": "Select (Focus)",
        "act_dpad_up": "D-Pad Up",
        "act_dpad_down": "D-Pad Down",
        "act_dpad_left": "D-Pad Left",
        "act_dpad_right": "D-Pad Right",
        "act_none": "Disabled",
        "gfx_title": "Display & Audio",
        "gfx_sub": "Monitor selection, Direct3D 11 anti-aliasing, and audio output",
        "card_display": "Display & Output",
        "presets_label": "Quick presets:",
        "preset_psp": "Original PSP",
        "preset_optimal": "Balanced",
        "preset_max_hd": "Max HD",
        "lbl_monitor": "Monitor:",
        "monitor_primary": "{num}: Primary ({w}x{h})",
        "monitor_display": "{num}: {name} ({w}x{h})",
        "monitor_missing": "Monitor #{num} (disconnected)",
        "lbl_resolution": "Screen resolution:",
        "lbl_display_mode": "Display mode:",
        "lbl_aspect": "Aspect ratio:",
        "lbl_render_res": "Render resolution:",
        "lbl_fps_limit": "FPS limit:",
        "lbl_fps_counter": "FPS counter:",
        "card_quality": "Quality & Anti-Aliasing (Direct3D 11)",
        "lbl_msaa": "Anti-aliasing (MSAA):",
        "lbl_tex_filter": "Texture filtering:",
        "lbl_sharpness": "Image sharpness:",
        "chk_vsync": "Vertical sync (V-Sync)",
        "lbl_postfx": "Post-processing:",
        "chk_fxaa": "FXAA (smooth edge anti-aliasing)",
        "chk_bloom": "Soft Bloom (glowing effects)",
        "bloom_low": "Low",
        "bloom_med": "Medium",
        "bloom_high": "High",
        "chk_vibrance": "Color Vibrance",
        "chk_vignette": "Subtle Vignette",
        "chk_debanding": "Debanding (smooth gradients)",
        "chk_psp_grid": "PSP LCD Grid (Scanlines)",
        "chk_chromatic": "Chromatic Aberration",
        "chk_cel_outline": "Cel-Shading Outline",
        "card_audio": "Audio",
        "lbl_audio_device": "Output device:",
        "audio_default": "Windows Default",
        "audio_disconnected": "{name} (disconnected)",
        "chk_mute_unfocused": "Mute audio when minimized or unfocused",
        "ctrl_title": "Controls",
        "ctrl_sub": "Camera sensitivity, keyboard bindings, D-Pad, and gamepad settings",
        "card_camera": "Camera, Mouse & Gamepad",
        "lbl_input_mode": "Input priority:",
        "chk_mouse_cam": "Mouse camera look (capture cursor in game)",
        "lbl_mouse_sens": "Mouse sensitivity:",
        "lbl_gamepad_sens": "Stick sensitivity:",
        "lbl_invert_cam": "Invert camera:",
        "chk_invert_x": "Invert X axis",
        "chk_invert_y": "Invert Y axis",
        "chk_gp_rumble": "Gamepad vibration (XInput Rumble)",
        "lbl_lmb": "Left Mouse Button:",
        "lbl_rmb": "Right Mouse Button:",
        "lbl_mmb": "Middle Mouse Button:",
        "lbl_wheel_up": "Mouse Wheel Up:",
        "lbl_wheel_down": "Mouse Wheel Down:",
        "card_main_keys": "Movement & Action Bindings",
        "key_up": "Move Forward:",
        "key_down": "Move Backward:",
        "key_left": "Move Left:",
        "key_right": "Move Right:",
        "key_cross": "Cross (Jump):",
        "key_circle": "Circle (Block):",
        "key_square": "Square (Light):",
        "key_triangle": "Triangle (Heavy):",
        "key_ltrigger": "L-Trigger (Center):",
        "key_rtrigger": "R-Trigger (Special Ability):",
        "key_start": "Start (Pause):",
        "key_select": "Select (Focus):",
        "card_dpad": "PSP D-Pad Bindings",
        "key_dpad_up": "D-Pad Up:",
        "key_dpad_down": "D-Pad Down:",
        "key_dpad_left": "D-Pad Left:",
        "key_dpad_right": "D-Pad Right:",
        "lbl_hotkeys_hint": "In-game hotkeys:  F9 — Photo Mode (WASD + Mouse, Wheel — Zoom)  •  F11 — Reload Texture Mods  •  F12 — Screenshot  •  Hold ESC (5s) — Quit",
        "btn_reset_controls": "Reset Controls to Default",
        "press_key": "Press key...",
        "mods_title": "Mods",
        "mods_sub": "Build profiles, mod priority order, conflicts, and .zip installer",
        "card_mods": "Mod Manager (mods/ folder)",
        "lbl_profile": "Build profile:",
        "profile_custom": "Current configuration",
        "profile_vanilla": "Vanilla (No Mods)",
        "btn_prof_save": "Save",
        "btn_prof_del": "Delete",
        "conflict_banner": "Mod conflicts detected: {total} overlapping resource(s). Mods higher in the list override lower ones.",
        "mods_drop_hint": "Tip: drag & drop a mod .zip archive directly onto this window",
        "mods_search_ph": "Search mods...",
        "btn_mods_enable_all": "Enable All",
        "btn_mods_disable_all": "Disable All",
        "btn_mod_up": "↑ Move Up",
        "btn_mod_down": "↓ Move Down",
        "btn_mod_zip": "+ From .zip",
        "btn_mod_reload": "Refresh",
        "btn_mod_create": "+ Template",
        "btn_mod_delete": "Delete",
        "btn_mod_open_sel": "Mod Folder",
        "btn_mod_folder": "Mods Folder",
        "chk_dump_tex": "Dump in-game textures (textures_dump/) for mod creation",
        "mods_empty_info": (
            "No mods found in mods/ (or none match the search filter).\n\n"
            "Use '+ From .zip' (or drag & drop a .zip onto the window), "
            "click '+ Template' to create a skeleton mod, or add mods/<ModName>/ with:\n"
            "• textures/ — PNG textures named by 16-hex hash\n"
            "• arcv/ — virtual overrides inside psp_ben10.bin (fonts, scripts, assets)\n"
            "• strings/*.json — partial string patches & translations (RU/EN)\n"
            "• files/ — loose external file overrides (audio, video)\n"
            "• mod.json — metadata (name_ru/name_en, encoding, description)\n"
            "• preview.png / icon.png — mod preview image"
        ),
        "mod_default_author": "Community",
        "mod_default_desc": "User mod without mod.json.",
        "mod_info_cat": "Category:",
        "mod_info_author": "Author:",
        "mod_info_folder": "Folder:",
        "mod_info_tex": "Textures:",
        "mod_info_files": "Files:",
        "mod_info_arcv": "ARCV:",
        "mod_info_strings": "Strings:",
        "mod_conflict_hdr": "Conflicts with other enabled mods:",
        "mod_overrides": "Overrides:",
        "mod_overridden_by": "Overridden by:",
        "mod_count_res": "{n} res.",
        "pat_title": "Patches & Tools",
        "pat_sub": "Port patches, save backups, diagnostics, and file paths",
        "card_patches": "Patches & Debug",
        "chk_60fps": "60 FPS Patch (unlocked framerate & delta timing)",
        "chk_widescreen": "Widescreen / Hor+ 3D Aspect Correction (16:9, 16:10, 21:9)",
        "chk_debug_console": "Open debug console and write ben10_boot.log",
        "chk_skip_intro": "Skip intro videos (Cartoon Network / D3 / Havok / Papaya)",
        "chk_discord_rpc": "Discord Rich Presence (show game status in Discord)",
        "card_tools": "Saves & Utilities",
        "btn_open_saves": "Open Saves",
        "btn_backup_saves": "Backup Saves (.zip)",
        "btn_restore_saves": "Restore from Backup",
        "btn_desktop_shortcut": "Desktop Shortcut",
        "btn_open_log": "Open ben10_boot.log",
        "btn_open_shots": "Screenshots Folder (F12)",
        "btn_reset_all": "Reset All Settings",
        "card_paths": "File Paths & Appearance",
        "lbl_game_data": "game_data folder:",
        "lbl_elf": "Decrypted ELF:",
        "lbl_exe": "Executable .exe:",
        "lbl_bg": "Launcher background:",
        "btn_pick_bg": "Choose image...",
        "btn_recheck_files": "Recheck Files",
        "paths_hint": "You can also place an image at launcher/bg.jpg or launcher/bg.png to load it automatically.",
        "dlg_pick_dir": "Select Folder",
        "dlg_pick_file": "Select File",
        "dlg_pick_bg": "Select Launcher Background",
        "dlg_images_filter": "Images (*.png *.jpg *.jpeg *.bmp)",
        "dlg_pick_zip": "Select Mod Archive (.zip)",
        "dlg_zip_filter": "ZIP Archives (*.zip)",
        "dlg_overwrite_title": "Overwrite existing mod?",
        "dlg_overwrite_text": "Mod '{folder}' already exists in mods/.\nReplace its contents from the archive?",
        "dlg_zip_ok_title": "Mod Installed",
        "dlg_zip_ok_text": "Mod '{folder}' has been installed into mods/ and added to the list.",
        "dlg_zip_err_title": "Mod Installation Failed",
        "dlg_zip_err_text": "Could not install mod from {name}:\n{err}",
        "dlg_prof_save_title": "Save Build Profile",
        "dlg_prof_save_prompt": "Enter profile name:",
        "dlg_prof_saved_title": "Profile Saved",
        "dlg_prof_saved_text": "Profile '{name}' has been saved.",
        "dlg_prof_del_title": "Delete Profile",
        "dlg_prof_del_warn": "Select a saved user profile to delete (built-in presets cannot be deleted).",
        "dlg_prof_del_confirm": "Delete profile '{name}'?",
        "dlg_backup_ok_title": "Save Backup Created",
        "dlg_backup_ok_text": "Archived files: {count}\nLocation:\n{path}",
        "dlg_backup_empty_title": "No Save Data",
        "dlg_backup_empty_text": "No save files were found in savedata/ yet.",
        "dlg_backup_err_title": "Backup Failed",
        "dlg_log_missing_title": "Log Not Found",
        "dlg_log_missing_text": "ben10_boot.log does not exist yet.\nLaunch the game at least once first.",
        "dlg_reset_title": "Reset all settings?",
        "dlg_reset_text": "Graphics, audio, controls, and patch settings will return to defaults.\nInstalled mods and saves will not be touched.",
        "dlg_exe_missing_title": "Executable Not Found",
        "dlg_exe_missing_text": "Native runtime executable was not found:\n{path}\n\nSettings were saved to config.json.",
        "dlg_restore_title": "Restore Save Data",
        "dlg_restore_prompt": "Choose a backup archive from backups/:",
        "dlg_restore_empty": "No save backup archives (.zip) found in backups/ yet.",
        "dlg_restore_confirm": "Current saves in savedata/ will be replaced with:\n{name}\n\nA safety backup will be created first. Continue?",
        "dlg_restore_ok_title": "Saves Restored",
        "dlg_restore_ok_text": "Restored files: {count}",
        "dlg_restore_ok_with_safety": "Restored files: {count}\n\nSafety backup of previous saves:\n{safety}",
        "dlg_restore_err_title": "Restore Failed",
        "dlg_shortcut_ok_title": "Shortcut Created",
        "dlg_shortcut_ok_text": "A desktop shortcut for launching the game has been created:\n{path}",
        "dlg_shortcut_err_title": "Shortcut Creation Failed",
        "dlg_mod_del_title": "Delete Mod?",
        "dlg_mod_del_confirm": "Permanently delete mod '{name}' (folder mods/{folder}) from disk?",
        "dlg_mod_del_err": "Could not delete mod:\n{err}",
        "dlg_mod_create_title": "Create Mod Template",
        "dlg_mod_create_prompt": "Enter folder name for the new mod:",
        "dlg_mod_create_exists": "Folder mods/{folder} already exists.",
        "dlg_mod_create_ok": "Mod template created at:\n{path}\n\nYou can now place files into textures/, arcv/, strings/, or files/.",
        "dlg_mod_create_err": "Failed to create mod template:\n{err}",
        "extras_title": "Extras & Developer Secrets",
        "extras_sub": "Verbatim developer comments from game code, easter eggs, cut content, devkit traces & cheat codes",
        "extras_devmenu_tip": "Tip: press HOME in-game to open the Developer Functions Menu (isdebugrender, freezeenergy, levelselect, DebugTable, etc.).",
        "extras_sec_comments": "Developer Comments from Code (Verbatim / Untranslated)",
        "extras_sec_comments_hint": "Click any item below to expand the exact verbatim English text found in the game files and its source location.",
        "extras_sec_easter": "Easter Eggs",
        "extras_sec_cut": "Cut Content",
        "extras_sec_devkit": "Devkit & Cross-Platform Traces",
        "extras_sec_cheats": "Cheat Codes (Spoiler)",
        "extras_spoiler_show": "▸  Reveal Cheat Codes (Spoiler)",
        "extras_spoiler_hide": "▾  Hide Cheat Codes",
        "extras_cheats_hint": "Enter these codes in the game menu (Extras -> Cheats). Spoiler warning!",
        "extras_filt_show": "▸  Expand FILT_US.TXT banword list",
        "extras_filt_hide": "▾  Hide banword list",
        "extras_filt_missing": "FILT_US.TXT not found.",
    },
}


def tr(lang: str, key: str, **kwargs: object) -> str:
    table = TR.get(lang, TR["ru"])
    text = table.get(key, TR["ru"].get(key, key))
    return text.format(**kwargs) if kwargs else text


class _WAVEOUTCAPSW(ctypes.Structure):
    _pack_ = 1
    _fields_ = [
        ("wMid", ctypes.c_uint16),
        ("wPid", ctypes.c_uint16),
        ("vDriverVersion", ctypes.c_uint32),
        ("szPname", ctypes.c_wchar * 32),
        ("dwFormats", ctypes.c_uint32),
        ("wChannels", ctypes.c_uint16),
        ("wReserved1", ctypes.c_uint16),
        ("dwSupport", ctypes.c_uint32),
    ]


def enumerate_audio_devices() -> list[str]:
    """Return active Windows waveOut device names matching psp_audio.h."""
    try:
        winmm = ctypes.windll.winmm
        count = int(winmm.waveOutGetNumDevs())
        caps = _WAVEOUTCAPSW()
        names: list[str] = []
        seen: set[str] = set()
        for dev_id in range(count):
            if winmm.waveOutGetDevCapsW(ctypes.c_uint(dev_id), ctypes.byref(caps), ctypes.sizeof(caps)) == 0:
                name = caps.szPname.strip()
                if name and name not in seen:
                    names.append(name)
                    seen.add(name)
        return names
    except Exception:
        return []


def parse_hex_hash(stem: str) -> str | None:
    """Match psp_mods.h parseHashStem() for 16-hex texture replacement filenames."""
    s = stem[2:] if stem.lower().startswith("0x") else stem
    if len(s) < 16:
        return None
    hex_part = s[:16]
    if not all(ch in "0123456789abcdefABCDEF" for ch in hex_part):
        return None
    if len(s) > 16 and s[16] not in "_- .":
        return None
    return hex_part.lower()


def _normalize_arcv_rel(rel_str: str) -> str:
    norm = rel_str.replace("\\", "/").lower()
    for pfx in ("disc0:/", "umd0:/", "ms0:/", "host0:/"):
        if norm.startswith(pfx):
            norm = norm[len(pfx):]
            break
    norm = norm.lstrip("/")
    if norm.startswith("psp_game/usrdir/"):
        norm = norm[16:]
    return norm


def _parse_hex32_stem(stem: str) -> str | None:
    s = stem[2:] if stem.lower().startswith("0x") else stem
    if len(s) < 8:
        return None
    hex_part = s[:8]
    if not all(ch in "0123456789abcdefABCDEF" for ch in hex_part):
        return None
    if len(s) > 8 and s[8] not in "_- .":
        return None
    return hex_part.lower()


def _arcv_key_from_path(root: Path, file_path: Path) -> str | None:
    parsed = _parse_hex32_stem(file_path.stem)
    if parsed:
        return f"arcv:{parsed}"
    rel = _normalize_arcv_rel(file_path.relative_to(root).as_posix())
    if not rel:
        return None
    crc = zlib.crc32(rel.encode("utf-8")) & 0xFFFFFFFF
    return f"arcv:{crc:08x}"


def discover_mods(mods_root: Path, enabled_order: list[str], lang: str = "ru") -> list[dict]:
    mods_root.mkdir(parents=True, exist_ok=True)
    by_folder: dict[str, dict] = {}
    tex_exts = {".png", ".bmp", ".jpg", ".jpeg"}
    preview_names = ("preview.png", "preview.jpg", "preview.jpeg", "icon.png", "icon.jpg", "icon.jpeg")

    for entry in sorted(mods_root.iterdir(), key=lambda p: p.name.lower()):
        if not entry.is_dir() or entry.name.startswith((".", "_")):
            continue
        meta: dict = {}
        meta_path = entry / "mod.json"
        if meta_path.exists():
            try:
                meta = json.loads(meta_path.read_text(encoding="utf-8-sig"))
            except Exception:
                meta = {}

        preview_path: str | None = None
        for pname in preview_names:
            pcand = entry / pname
            if pcand.is_file():
                preview_path = str(pcand)
                break

        tex_hashes: set[str] = set()
        tex_cnt = 0
        tex_dir = entry / "textures"
        if tex_dir.is_dir():
            for p in tex_dir.rglob("*"):
                if p.is_file() and p.suffix.lower() in tex_exts:
                    tex_cnt += 1
                    parsed = parse_hex_hash(p.stem)
                    if parsed:
                        tex_hashes.add(parsed)

        arcv_rels: set[str] = set()
        arcv_cnt = 0
        arcv_dir = entry / "arcv"
        if arcv_dir.is_dir():
            for p in arcv_dir.rglob("*"):
                if p.is_file():
                    arcv_cnt += 1
                    akey = _arcv_key_from_path(arcv_dir, p)
                    if akey:
                        arcv_rels.add(akey)

        file_rels: set[str] = set()
        files_dir = entry / "files"
        if files_dir.is_dir():
            for p in files_dir.rglob("*"):
                if p.is_file():
                    rel_pos = p.relative_to(files_dir).as_posix().lower()
                    file_rels.add(rel_pos)
                    norm_f = _normalize_arcv_rel(rel_pos)
                    if norm_f and norm_f != "psp_ben10.bin":
                        fcrc = zlib.crc32(norm_f.encode("utf-8")) & 0xFFFFFFFF
                        arcv_rels.add(f"arcv:{fcrc:08x}")

        string_keys: set[str] = set()
        str_dir = entry / "strings"
        if str_dir.is_dir():
            for p in str_dir.rglob("*.json"):
                if not p.is_file() or p.name.lower().endswith(".example.json"):
                    continue
                try:
                    sdata = json.loads(p.read_text(encoding="utf-8-sig"))
                    if not isinstance(sdata, dict):
                        continue
                    tgt = _normalize_arcv_rel(str(sdata.get("target", "global/scripts/struspsp.txt")))
                    tcrc = zlib.crc32(tgt.encode("utf-8")) & 0xFFFFFFFF
                    smap = sdata.get("strings", {})
                    if isinstance(smap, dict):
                        for hk in smap:
                            tok = str(hk).strip().lower()
                            if tok.startswith("0x"):
                                tok = tok[2:]
                            try:
                                hval = int(tok, 16) & 0xFFFFFFFF
                                string_keys.add(f"{tcrc:08x}:{hval:08x}")
                            except ValueError:
                                pass
                except Exception:
                    pass

        name_val = meta.get(f"name_{lang}", meta.get("name", entry.name))
        cat_val = meta.get(f"category_{lang}", meta.get("category", "Mod"))
        desc_val = meta.get(f"description_{lang}", meta.get("description", tr(lang, "mod_default_desc")))

        by_folder[entry.name] = {
            "folder": entry.name,
            "name": str(name_val),
            "version": str(meta.get("version", "1.0")),
            "author": str(meta.get("author", tr(lang, "mod_default_author"))),
            "category": str(cat_val),
            "description": str(desc_val),
            "preview_path": preview_path,
            "tex_count": tex_cnt,
            "file_count": len(file_rels),
            "arcv_count": arcv_cnt,
            "string_count": len(string_keys),
            "tex_hashes": tex_hashes,
            "file_rels": file_rels,
            "arcv_rels": arcv_rels,
            "string_keys": string_keys,
            "enabled": False,
        }

    ordered: list[dict] = []
    seen: set[str] = set()
    for folder in enabled_order:
        if folder in by_folder and folder not in seen:
            item = dict(by_folder[folder])
            item["enabled"] = True
            ordered.append(item)
            seen.add(folder)
    for folder, data in by_folder.items():
        if folder not in seen:
            ordered.append(dict(data))
    return ordered


def compute_mod_conflicts(mod_entries: list[dict]) -> dict:
    """Compute resource collisions across enabled mods; earlier in list wins."""
    by_mod: dict[str, dict[str, dict[str, int]]] = {}
    tex_owner: dict[str, str] = {}
    file_owner: dict[str, str] = {}
    arcv_owner: dict[str, str] = {}
    str_owner: dict[str, str] = {}
    pair_counts: dict[tuple[str, str], int] = {}
    total_resources = 0

    def _record(winner: str, loser: str) -> None:
        nonlocal total_resources
        total_resources += 1
        pair_counts[(winner, loser)] = pair_counts.get((winner, loser), 0) + 1
        w_entry = by_mod.setdefault(winner, {"overrides": {}, "overridden_by": {}})
        l_entry = by_mod.setdefault(loser, {"overrides": {}, "overridden_by": {}})
        w_entry["overrides"][loser] = w_entry["overrides"].get(loser, 0) + 1
        l_entry["overridden_by"][winner] = l_entry["overridden_by"].get(winner, 0) + 1

    for mod in mod_entries:
        if not mod.get("enabled"):
            continue
        folder = str(mod["folder"])
        for h in mod.get("tex_hashes", ()):
            prev = tex_owner.get(h)
            if prev is None:
                tex_owner[h] = folder
            elif prev != folder:
                _record(prev, folder)
        for rel in mod.get("file_rels", ()):
            prev = file_owner.get(rel)
            if prev is None:
                file_owner[rel] = folder
            elif prev != folder:
                _record(prev, folder)
        for ak in mod.get("arcv_rels", ()):
            prev = arcv_owner.get(ak)
            if prev is None:
                arcv_owner[ak] = folder
            elif prev != folder:
                _record(prev, folder)
        for sk in mod.get("string_keys", ()):
            prev = str_owner.get(sk)
            if prev is None:
                str_owner[sk] = folder
            elif prev != folder:
                _record(prev, folder)

    return {
        "by_mod": by_mod,
        "total_resources": total_resources,
        "pairs": [(w, l, c) for (w, l), c in pair_counts.items()],
    }


def _sanitize_folder_name(raw: str) -> str:
    cleaned = re.sub(r'[<>:"/\\|?*\x00-\x1f]', "_", raw).strip(" .")
    return cleaned or "installed_mod"


def create_mod_template(mods_root: Path, raw_name: str, lang: str = "ru") -> tuple[str, Path]:
    """Create a skeleton mod directory with mod.json and layered asset folders."""
    folder_name = _sanitize_folder_name(raw_name)
    dest = (mods_root / folder_name).resolve()
    if dest.exists():
        raise FileExistsError(folder_name)
    for sub in ("textures", "arcv", "strings", "files"):
        (dest / sub).mkdir(parents=True, exist_ok=True)
    meta = {
        "name": raw_name.strip() or folder_name,
        "name_ru": raw_name.strip() or folder_name,
        "name_en": raw_name.strip() or folder_name,
        "version": "1.0",
        "author": "Community",
        "category": "Mod",
        "category_ru": "Мод" if lang == "ru" else "Mod",
        "category_en": "Mod",
        "description": "Custom mod created via Launcher template.",
        "description_ru": "Пользовательский мод, созданный по шаблону лаунчера.",
        "description_en": "Custom mod created via Launcher template.",
    }
    (dest / "mod.json").write_text(json.dumps(meta, indent=2, ensure_ascii=False), encoding="utf-8")
    example_str = {
        "target": "global/scripts/struspsp.txt",
        "encoding": "cp1251",
        "strings": {
            "0x0b9c0c01": "Нажмите START",
        },
    }
    (dest / "strings" / "struspsp.example.json").write_text(
        json.dumps(example_str, indent=2, ensure_ascii=False), encoding="utf-8"
    )
    return folder_name, dest


def install_mod_from_zip(zip_path: Path, mods_root: Path, overwrite: bool = False) -> tuple[str, str]:
    """Install a mod folder from a .zip archive with zip-slip validation."""
    if not zip_path.is_file() or not zipfile.is_zipfile(zip_path):
        raise ValueError(f"Invalid .zip archive: {zip_path.name}")

    mods_root.mkdir(parents=True, exist_ok=True)

    with zipfile.ZipFile(zip_path, "r") as zf:
        valid_infos: list[tuple[zipfile.ZipInfo, list[str]]] = []
        top_names: set[str] = set()
        has_root_file = False

        for info in zf.infolist():
            norm = info.filename.replace("\\", "/")
            if not norm or norm.startswith("/") or (len(norm) >= 2 and norm[1] == ":"):
                raise ValueError(f"Unsafe archive path: {info.filename}")
            parts = [p for p in norm.split("/") if p and p != "."]
            if not parts:
                continue
            if parts[0] == "__MACOSX":
                continue
            if any(p == ".." for p in parts):
                raise ValueError(f"Unsafe relative traversal in archive: {info.filename}")
            if not info.is_dir() and len(parts) == 1:
                has_root_file = True
            top_names.add(parts[0])
            valid_infos.append((info, parts))

        if not valid_infos:
            raise ValueError("Archive contains no extractable files.")

        strip_top = len(top_names) == 1 and not has_root_file
        raw_name = next(iter(top_names)) if strip_top else zip_path.stem
        folder_name = _sanitize_folder_name(raw_name)
        dest_root = (mods_root / folder_name).resolve()

        if dest_root.exists() and not overwrite:
            raise FileExistsError(folder_name)

        planned: list[tuple[zipfile.ZipInfo, Path]] = []
        for info, parts in valid_infos:
            rel_parts = parts[1:] if strip_top else parts
            if not rel_parts:
                continue
            target = (dest_root.joinpath(*rel_parts)).resolve()
            if not target.is_relative_to(dest_root):
                raise ValueError(f"Unsafe extraction target: {info.filename}")
            planned.append((info, target))

        if not planned:
            raise ValueError("Mod folder inside archive is empty.")

        if dest_root.exists():
            shutil.rmtree(dest_root)
        dest_root.mkdir(parents=True, exist_ok=True)

        for info, target in planned:
            if info.is_dir():
                target.mkdir(parents=True, exist_ok=True)
            else:
                target.parent.mkdir(parents=True, exist_ok=True)
                with zf.open(info, "r") as src, target.open("wb") as dst:
                    shutil.copyfileobj(src, dst)

    return folder_name, str(dest_root)


def backup_savedata_zip(savedata_dir: Path, backups_dir: Path) -> tuple[Path, int]:
    """Archive all files inside savedata_dir into a timestamped ZIP in backups_dir."""
    if not savedata_dir.is_dir():
        return backups_dir, 0
    files = sorted(p for p in savedata_dir.rglob("*") if p.is_file())
    if not files:
        return backups_dir, 0

    backups_dir.mkdir(parents=True, exist_ok=True)
    stamp = datetime.now().strftime("%Y-%m-%d_%H-%M-%S")
    zip_path = backups_dir / f"savedata_{stamp}.zip"
    with zipfile.ZipFile(zip_path, "w", compression=zipfile.ZIP_DEFLATED) as zf:
        for fpath in files:
            zf.write(fpath, fpath.relative_to(savedata_dir).as_posix())
    return zip_path, len(files)


def list_save_backups(backups_dir: Path) -> list[Path]:
    """Return save backup .zip archives sorted newest first."""
    if not backups_dir.is_dir():
        return []
    zips = [p for p in backups_dir.glob("*.zip") if p.is_file()]
    zips.sort(key=lambda p: p.stat().st_mtime, reverse=True)
    return zips


def restore_savedata_zip(
    zip_path: Path,
    savedata_dir: Path,
    backups_dir: Path | None = None,
) -> tuple[int, Path | None]:
    """Restore savedata_dir from zip_path with traversal protection and pre-restore safety backup."""
    if not zip_path.is_file() or not zipfile.is_zipfile(zip_path):
        raise ValueError(f"Invalid backup archive: {zip_path.name}")

    savedata_root = savedata_dir.resolve()
    planned: list[tuple[zipfile.ZipInfo, Path]] = []
    file_count = 0

    with zipfile.ZipFile(zip_path, "r") as zf:
        for info in zf.infolist():
            norm = info.filename.replace("\\", "/")
            if not norm or norm.startswith("/") or (len(norm) >= 2 and norm[1] == ":"):
                raise ValueError(f"Unsafe archive path: {info.filename}")
            parts = [p for p in norm.split("/") if p and p != "."]
            if not parts:
                continue
            if any(p == ".." for p in parts):
                raise ValueError(f"Unsafe traversal in archive: {info.filename}")
            target = (savedata_root.joinpath(*parts)).resolve()
            if not target.is_relative_to(savedata_root):
                raise ValueError(f"Unsafe extraction target: {info.filename}")
            planned.append((info, target))
            if not info.is_dir():
                file_count += 1

        if file_count == 0:
            raise ValueError("Archive contains no save files.")

        safety_zip: Path | None = None
        if backups_dir is not None and savedata_dir.is_dir():
            existing = [p for p in savedata_dir.rglob("*") if p.is_file()]
            if existing:
                backups_dir.mkdir(parents=True, exist_ok=True)
                stamp = datetime.now().strftime("%Y-%m-%d_%H-%M-%S")
                safety_zip = backups_dir / f"pre_restore_{stamp}.zip"
                with zipfile.ZipFile(safety_zip, "w", compression=zipfile.ZIP_DEFLATED) as szf:
                    for fp in sorted(existing):
                        szf.write(fp, fp.relative_to(savedata_dir).as_posix())

        if savedata_dir.exists():
            shutil.rmtree(savedata_dir)
        savedata_dir.mkdir(parents=True, exist_ok=True)

        for info, target in planned:
            if info.is_dir():
                target.mkdir(parents=True, exist_ok=True)
            else:
                target.parent.mkdir(parents=True, exist_ok=True)
                with zf.open(info, "r") as src, target.open("wb") as dst:
                    shutil.copyfileobj(src, dst)

    return file_count, safety_zip


def get_desktop_dir() -> Path:
    """Resolve the Windows Desktop directory (including OneDrive redirection)."""
    try:
        buf = ctypes.create_unicode_buffer(260)
        if ctypes.windll.shell32.SHGetFolderPathW(None, 0x0010, None, 0, buf) == 0 and buf.value:
            return Path(buf.value)
    except Exception:
        pass
    return Path.home() / "Desktop"


def write_png_as_ico(png_bytes: bytes, width: int, height: int, ico_path: Path) -> Path:
    """Wrap raw PNG image bytes inside a standard Windows PNG-encoded .ico file."""
    ico_path.parent.mkdir(parents=True, exist_ok=True)
    w_byte = 0 if width >= 256 else max(1, width)
    h_byte = 0 if height >= 256 else max(1, height)
    header = struct.pack("<HHH", 0, 1, 1)
    entry = struct.pack("<BBBBHHII", w_byte, h_byte, 0, 0, 1, 32, len(png_bytes), 22)
    ico_path.write_bytes(header + entry + png_bytes)
    return ico_path


def create_desktop_shortcut(
    exe_path: Path,
    config_path: Path,
    working_dir: Path,
    icon_path: Path | None = None,
    name: str = "Ben 10 Alien Force - Vilgax Attacks",
    dest_dir: Path | None = None,
) -> Path:
    """Create a Windows .lnk shortcut directly launching ben10_pc.exe with --config."""
    target_dir = dest_dir if dest_dir is not None else get_desktop_dir()
    target_dir.mkdir(parents=True, exist_ok=True)
    lnk_path = target_dir / f"{name}.lnk"

    env = dict(os.environ)
    env["BEN10_LNK_PATH"] = str(lnk_path)
    env["BEN10_EXE_PATH"] = str(exe_path)
    env["BEN10_ARGS"] = f'--config "{config_path}"'
    env["BEN10_WORKDIR"] = str(working_dir)
    env["BEN10_ICON_PATH"] = str(icon_path) if icon_path and icon_path.exists() else f"{exe_path},0"

    ps_script = (
        "$sh = New-Object -ComObject WScript.Shell; "
        "$sc = $sh.CreateShortcut($env:BEN10_LNK_PATH); "
        "$sc.TargetPath = $env:BEN10_EXE_PATH; "
        "$sc.Arguments = $env:BEN10_ARGS; "
        "$sc.WorkingDirectory = $env:BEN10_WORKDIR; "
        "$sc.IconLocation = $env:BEN10_ICON_PATH; "
        "$sc.Save()"
    )
    proc = subprocess.run(
        ["powershell", "-NoProfile", "-ExecutionPolicy", "Bypass", "-Command", ps_script],
        env=env,
        capture_output=True,
        text=True,
        creationflags=getattr(subprocess, "CREATE_NO_WINDOW", 0),
        timeout=15,
    )
    if proc.returncode != 0 or not lnk_path.is_file():
        detail = (proc.stderr or proc.stdout or f"exit={proc.returncode}").strip()
        raise RuntimeError(detail)
    return lnk_path

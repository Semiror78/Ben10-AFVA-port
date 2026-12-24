"""
Ben 10 Alien Force: Vilgax Attacks - Native PC Port Launcher (PyQt6 Material 3).
"""

from __future__ import annotations

import html
import json
import os
import shutil
import subprocess
import sys
from pathlib import Path

IS_FROZEN = bool(getattr(sys, "frozen", False))
BUNDLE_DIR = Path(getattr(sys, "_MEIPASS", Path(__file__).resolve().parent))
if IS_FROZEN:
    PORT_ROOT = Path(sys.executable).resolve().parent
    LAUNCHER_DIR = PORT_ROOT / "launcher"
else:
    LAUNCHER_DIR = Path(__file__).resolve().parent
    PORT_ROOT = LAUNCHER_DIR.parent

for _mod_path in (str(LAUNCHER_DIR), str(BUNDLE_DIR)):
    if _mod_path not in sys.path:
        sys.path.insert(0, _mod_path)

from PyQt6.QtCore import QBuffer, QIODevice, Qt, QPointF, QRect, QSize, QUrl
from PyQt6.QtGui import (
    QColor,
    QDesktopServices,
    QDragEnterEvent,
    QDropEvent,
    QFontDatabase,
    QGuiApplication,
    QIcon,
    QPainter,
    QPainterPath,
    QPen,
    QPixmap,
)
from PyQt6.QtWidgets import (
    QApplication,
    QButtonGroup,
    QCheckBox,
    QComboBox,
    QFileDialog,
    QFormLayout,
    QFrame,
    QGridLayout,
    QHBoxLayout,
    QInputDialog,
    QLabel,
    QLineEdit,
    QListWidget,
    QListWidgetItem,
    QMainWindow,
    QMessageBox,
    QPlainTextEdit,
    QPushButton,
    QScrollArea,
    QSlider,
    QStackedWidget,
    QVBoxLayout,
    QWidget,
)

from extras_data import (
    CHEAT_CODES,
    CUT_CONTENT,
    DEVKIT_TRACES,
    DEV_COMMENTS,
    EASTER_EGGS,
)
from helpers import (
    ASPECT_RATIO_KEYS,
    BLOOM_STRENGTH_KEYS,
    DISPLAY_MODE_KEYS,
    FPS_COUNTER_KEYS,
    FPS_LIMIT_KEYS,
    INPUT_MODE_KEYS,
    MOUSE_ACTION_KEYS,
    MSAA_KEYS,
    PORT_VERSION,
    RENDER_RES_KEYS,
    TEX_FILTER_KEYS,
    UPDATE_URL,
    backup_savedata_zip,
    compute_mod_conflicts,
    create_desktop_shortcut,
    create_mod_template,
    discover_mods,
    enumerate_audio_devices,
    install_mod_from_zip,
    list_save_backups,
    restore_savedata_zip,
    tr,
    write_png_as_ico,
)
from kbm_ui_gen import generate_kbm_ui_textures

# RecompLauncher's folder for everything the game writes. Set only when it starts this launcher.
DATA_ROOT = Path(os.environ.get("RECOMPLAUNCHER_DATA") or PORT_ROOT)


def resolve_port_path(raw: str | Path) -> Path:
    s = str(raw).strip()
    if not s:
        return PORT_ROOT
    p = Path(s)
    return p if p.is_absolute() else (PORT_ROOT / p)


def resolve_data_path(raw: str | Path) -> Path:
    s = str(raw).strip()
    if not s:
        return DATA_ROOT
    p = Path(s)
    if p.is_absolute():
        return p
    in_data = DATA_ROOT / p
    if in_data.exists() or DATA_ROOT == PORT_ROOT:
        return in_data
    in_port = PORT_ROOT / p
    return in_port if in_port.exists() else in_data


def find_launcher_asset(name: str) -> Path:
    for cand in (LAUNCHER_DIR / name, PORT_ROOT / name, BUNDLE_DIR / name):
        if cand.exists() and cand.is_file():
            return cand
    return LAUNCHER_DIR / name


def default_game_data_dir() -> Path:
    in_data = DATA_ROOT / "game_data"
    return in_data if in_data.exists() else PORT_ROOT / "game_data"


def default_elf_path() -> Path:
    in_data = DATA_ROOT / "EBOOT.BIN.dec"
    if in_data.exists():
        return in_data
    in_root = PORT_ROOT / "EBOOT.BIN.dec"
    if in_root.exists() or IS_FROZEN:
        return in_root
    return PORT_ROOT.parent / "EBOOT.BIN.dec"


CONFIG_PATH = DATA_ROOT / "config.json"
LAUNCHER_ICON = find_launcher_asset("icon.png")
DEFAULT_ICON = default_game_data_dir() / "PSP_GAME" / "ICON0.PNG"
DEFAULT_EXE = PORT_ROOT / "build" / "ben10_pc.exe"
MODS_DIR = PORT_ROOT / "mods"
SAVEDATA_DIR = DATA_ROOT / "savedata"
BACKUPS_DIR = DATA_ROOT / "backups"
SCREENSHOTS_DIR = DATA_ROOT / "screenshots"
BOOT_LOG_PATH = DATA_ROOT / "ben10_boot.log"

RESOLUTIONS_16_9 = [
    ("480x272 (PSP Native)", 480, 272),
    ("960x544 (2x PSP)", 960, 544),
    ("1280x720 (720p HD)", 1280, 720),
    ("1920x1080 (1080p Full HD)", 1920, 1080),
    ("2560x1440 (1440p 2K)", 2560, 1440),
    ("3840x2160 (2160p 4K)", 3840, 2160),
]

RESOLUTIONS_16_10 = [
    ("1280x800 (16:10 Steam Deck / WXGA)", 1280, 800),
    ("1440x900 (16:10 WXGA+)", 1440, 900),
    ("1680x1050 (16:10 WSXGA+)", 1680, 1050),
    ("1920x1200 (16:10 WUXGA)", 1920, 1200),
    ("2560x1600 (16:10 WQXGA)", 2560, 1600),
    ("3840x2400 (16:10 4K)", 3840, 2400),
]

RESOLUTIONS_21_9 = [
    ("1280x540 (21:9 Compact)", 1280, 540),
    ("1680x720 (21:9 HD)", 1680, 720),
    ("2560x1080 (21:9 Full HD)", 2560, 1080),
    ("3440x1440 (21:9 UWQHD)", 3440, 1440),
    ("5120x2160 (21:9 5K2K)", 5120, 2160),
]

DEFAULT_GRAPHICS = {
    "resolution": "1280x720",
    "width": 1280,
    "height": 720,
    "display_mode": "windowed",
    "aspect_ratio": "16:9",
    "render_resolution": "window",
    "fps_limit": 60,
    "monitor_index": 0,
    "fps_counter": "title",
    "msaa": 0,
    "texture_filter": "linear",
    "vsync": False,
    "sharpness": 0,
    "fxaa": False,
    "bloom": False,
    "bloom_intensity": "medium",
    "color_vibrance": False,
    "vignette": False,
    "debanding": False,
    "psp_grid": False,
    "chromatic_aberration": False,
    "cel_outline": False,
}

DEFAULT_AUDIO = {
    "audio_device": "default",
    "mute_on_focus_loss": False,
}

DEFAULT_PATCHES = {
    "patch_60fps": True,
    "patch_widescreen": True,
    "debug_console": True,
    "skip_intro_videos": False,
    "discord_rpc": True,
}

GRAPHICS_PRESETS = {
    "psp": {
        "render_resolution": "psp",
        "fps_limit": 30,
        "msaa": 0,
        "texture_filter": "nearest",
        "vsync": False,
        "sharpness": 0,
        "fxaa": False,
        "bloom": False,
        "bloom_intensity": "medium",
        "color_vibrance": False,
        "vignette": False,
        "debanding": False,
        "psp_grid": False,
        "chromatic_aberration": False,
        "cel_outline": False,
    },
    "optimal": {
        "render_resolution": "window",
        "fps_limit": 60,
        "msaa": 4,
        "texture_filter": "aniso8",
        "vsync": False,
        "sharpness": 15,
        "fxaa": True,
        "bloom": True,
        "bloom_intensity": "medium",
        "color_vibrance": True,
        "vignette": False,
        "debanding": True,
        "psp_grid": False,
        "chromatic_aberration": False,
        "cel_outline": False,
    },
    "max_hd": {
        "render_resolution": "window",
        "fps_limit": 60,
        "msaa": 8,
        "texture_filter": "aniso16",
        "vsync": False,
        "sharpness": 30,
        "fxaa": True,
        "bloom": True,
        "bloom_intensity": "medium",
        "color_vibrance": True,
        "vignette": True,
        "debanding": True,
        "psp_grid": False,
        "chromatic_aberration": False,
        "cel_outline": False,
    },
}

DEFAULT_CONTROLS = {
    "input_mode": "xinput",
    "mouse_camera": True,
    "mouse_sensitivity": 1.0,
    "gamepad_sensitivity": 1.0,
    "invert_camera_x": False,
    "invert_camera_y": False,
    "gamepad_rumble": True,
    "mouse_lmb_action": "square",
    "mouse_rmb_action": "triangle",
    "mouse_mmb_action": "dpad_up",
    "mouse_wheel_up_action": "dpad_right",
    "mouse_wheel_down_action": "dpad_left",
    "key_up": "W",
    "key_down": "S",
    "key_left": "A",
    "key_right": "D",
    "key_cross": "Space",
    "key_circle": "K",
    "key_square": "L",
    "key_triangle": "I",
    "key_ltrigger": "Q",
    "key_rtrigger": "E",
    "key_start": "Escape",
    "key_select": "Tab",
    "key_dpad_up": "Up",
    "key_dpad_down": "Down",
    "key_dpad_left": "Left",
    "key_dpad_right": "Right",
}


def find_background_image(custom_path: str = "") -> Path | None:
    cands: list[Path] = []
    if custom_path:
        cands.append(resolve_port_path(custom_path))
    cands.extend([
        LAUNCHER_DIR / "bg.jpg",
        LAUNCHER_DIR / "bg.png",
        LAUNCHER_DIR / "bg.jpeg",
        BUNDLE_DIR / "bg.jpg",
        BUNDLE_DIR / "bg.png",
        PORT_ROOT / "screen_01_start.png",
        PORT_ROOT / "game_data" / "PSP_GAME" / "PIC1.PNG",
        DEFAULT_ICON,
    ])
    for cand in cands:
        if cand.exists() and cand.is_file():
            return cand
    return None


def _qt_key_to_name(key: int) -> str | None:
    if Qt.Key.Key_A <= key <= Qt.Key.Key_Z:
        return chr(key)
    if Qt.Key.Key_0 <= key <= Qt.Key.Key_9:
        return chr(key)
    if Qt.Key.Key_F1 <= key <= Qt.Key.Key_F12:
        return f"F{key - Qt.Key.Key_F1 + 1}"
    special = {
        Qt.Key.Key_Space: "Space",
        Qt.Key.Key_Escape: "Escape",
        Qt.Key.Key_Return: "Return",
        Qt.Key.Key_Enter: "Return",
        Qt.Key.Key_Tab: "Tab",
        Qt.Key.Key_Backspace: "Backspace",
        Qt.Key.Key_Shift: "Shift",
        Qt.Key.Key_Control: "Ctrl",
        Qt.Key.Key_Alt: "Alt",
        Qt.Key.Key_Up: "Up",
        Qt.Key.Key_Down: "Down",
        Qt.Key.Key_Left: "Left",
        Qt.Key.Key_Right: "Right",
        Qt.Key.Key_Insert: "Insert",
        Qt.Key.Key_Delete: "Delete",
        Qt.Key.Key_Home: "Home",
        Qt.Key.Key_End: "End",
        Qt.Key.Key_PageUp: "PageUp",
        Qt.Key.Key_PageDown: "PageDown",
        Qt.Key.Key_CapsLock: "CapsLock",
    }
    return special.get(key)


def load_config() -> dict:
    if CONFIG_PATH.exists():
        return json.loads(CONFIG_PATH.read_text(encoding="utf-8"))
    return {
        "game": {
            "title": "Ben 10 Alien Force: Vilgax Attacks",
            "disc_id": "ULUS10488",
            "cso_path": str(PORT_ROOT.parent / "Ben 10 Alien Force Vilgax Attacks.cso"),
            "game_data_dir": str(default_game_data_dir()),
            "elf_path": str(default_elf_path()),
            "executable_path": str(DEFAULT_EXE),
            "textures_dir": str(PORT_ROOT / "textures"),
        },
        "graphics": dict(DEFAULT_GRAPHICS),
        "audio": dict(DEFAULT_AUDIO),
        "controls": dict(DEFAULT_CONTROLS),
        "mods": {
            "mods_dir": str(MODS_DIR),
            "enabled": [],
            "dump_textures": False,
        },
        "patches": dict(DEFAULT_PATCHES),
        "launcher": {
            "language": "ru",
        },
        "profiles": {},
    }


MATERIAL_QSS = """
* {
    outline: none;
}
QWidget {
    color: #E6F0EA;
    font-family: "Segoe UI";
    font-size: 10pt;
}
QWidget#transparentRoot, QStackedWidget#transparentRoot, QWidget#transparentContent {
    background-color: transparent;
}
QFrame#navRail {
    background-color: rgba(14, 20, 17, 224);
    border-right: 1px solid rgba(126, 245, 165, 42);
}
QFrame#materialCard {
    background-color: rgba(20, 29, 24, 204);
    border: 1px solid rgba(126, 245, 165, 44);
    border-radius: 14px;
}
QLabel#appTitle {
    color: #FFFFFF;
    font-size: 13pt;
    font-weight: 700;
}
QLabel#appSub {
    color: #9BB5A5;
    font-size: 8.5pt;
}
QLabel#statusPill {
    background-color: rgba(41, 179, 92, 42);
    border: 1px solid rgba(126, 245, 165, 85);
    border-radius: 10px;
    color: #8CF5AD;
    padding: 4px 10px;
    font-size: 8.5pt;
    font-weight: 600;
}
QLabel#pageTitle {
    color: #FFFFFF;
    font-size: 16pt;
    font-weight: 700;
}
QLabel#pageSub {
    color: #A2BEB0;
    font-size: 9pt;
}
QLabel#cardTitle {
    color: #8CF5AD;
    font-size: 10.5pt;
    font-weight: 700;
}
QLabel#mutedText {
    color: #96B0A0;
    font-size: 9pt;
}
QPushButton {
    outline: none;
}
QPushButton#navBtn {
    background-color: transparent;
    border: 1px solid transparent;
    border-radius: 14px;
    color: #B4C9BC;
    text-align: left;
    padding: 10px 16px;
    font-size: 10pt;
    font-weight: 600;
}
QPushButton#navBtn:hover {
    background-color: rgba(255, 255, 255, 14);
    color: #FFFFFF;
}
QPushButton#navBtn:checked {
    background-color: rgba(41, 179, 92, 56);
    border: 1px solid rgba(126, 245, 165, 95);
    color: #8CF5AD;
}
QPushButton#tonalBtn {
    background-color: rgba(34, 49, 40, 214);
    border: 1px solid rgba(126, 245, 165, 50);
    border-radius: 16px;
    color: #E6F0EA;
    padding: 7px 14px;
    font-weight: 600;
}
QPushButton#tonalBtn:hover {
    background-color: rgba(46, 68, 55, 235);
    border-color: rgba(126, 245, 165, 120);
}
QPushButton#chipBtn {
    background-color: rgba(27, 40, 33, 215);
    border: 1px solid rgba(126, 245, 165, 55);
    border-radius: 12px;
    color: #D9EDE1;
    padding: 5px 11px;
    font-size: 9pt;
    font-weight: 600;
}
QPushButton#chipBtn:hover {
    background-color: rgba(41, 179, 92, 54);
    border-color: #8CF5AD;
    color: #FFFFFF;
}
QPushButton#chipBtn:disabled {
    color: #6B8275;
    border-color: rgba(126, 245, 165, 24);
}
QPushButton#dangerBtn {
    background-color: rgba(74, 29, 31, 200);
    border: 1px solid rgba(235, 110, 110, 85);
    border-radius: 14px;
    color: #FFD5D5;
    padding: 6px 14px;
    font-weight: 600;
}
QPushButton#dangerBtn:hover {
    background-color: rgba(105, 38, 42, 228);
    border-color: rgba(255, 145, 145, 150);
    color: #FFFFFF;
}
QLabel#conflictBanner {
    background-color: rgba(240, 195, 109, 28);
    border: 1px solid rgba(240, 195, 109, 105);
    border-radius: 10px;
    color: #F5CF7E;
    padding: 5px 10px;
    font-size: 8.5pt;
    font-weight: 600;
}
QLabel#versionLbl {
    color: #7E9F8B;
    font-size: 8.5pt;
    font-weight: 600;
    padding: 0 2px;
}
QPushButton#primaryPill {
    background-color: #26A653;
    border: 1px solid #2EC263;
    border-radius: 20px;
    color: #FFFFFF;
    font-size: 10.5pt;
    font-weight: 700;
    padding: 10px 18px;
    min-height: 20px;
}
QPushButton#primaryPill:hover {
    background-color: #2EC263;
    border-color: #6AF097;
}
QPushButton#ghostPill {
    background-color: rgba(32, 42, 37, 210);
    border: 1px solid rgba(255, 255, 255, 42);
    border-radius: 19px;
    color: #D9E5DE;
    font-size: 10pt;
    font-weight: 600;
    padding: 9px 18px;
    min-height: 19px;
}
QPushButton#ghostPill:hover {
    background-color: rgba(48, 62, 54, 225);
    border-color: rgba(255, 255, 255, 75);
    color: #FFFFFF;
}
QPushButton#creditBtn {
    background-color: transparent;
    border: 1px solid transparent;
    border-radius: 10px;
    color: #8BB59B;
    font-size: 8.8pt;
    font-weight: 600;
    padding: 5px 8px;
}
QPushButton#creditBtn:hover {
    background-color: rgba(41, 179, 92, 28);
    color: #8CF5AD;
}
QComboBox, QLineEdit {
    background-color: rgba(11, 16, 13, 215);
    border: 1px solid rgba(126, 245, 165, 50);
    border-radius: 9px;
    padding: 6px 12px;
    color: #EEF5F0;
    min-height: 21px;
}
QComboBox {
    padding: 6px 34px 6px 12px;
}
QComboBox:hover, QLineEdit:hover, QComboBox:focus, QLineEdit:focus {
    border-color: #6CE896;
}
QComboBox::drop-down {
    subcontrol-origin: padding;
    subcontrol-position: top right;
    width: 28px;
    border: none;
    background: transparent;
}
QComboBox::down-arrow {
    image: none;
    width: 0px;
    height: 0px;
}
QComboBox QAbstractItemView {
    background-color: #121A16;
    border: 1px solid #355942;
    border-radius: 8px;
    selection-background-color: #244F34;
    color: #E6F0EA;
    outline: none;
}
QSlider::groove:horizontal {
    height: 4px;
    background-color: rgba(255, 255, 255, 32);
    border-radius: 2px;
}
QSlider::sub-page:horizontal {
    background-color: #2EC263;
    border-radius: 2px;
}
QSlider::handle:horizontal {
    width: 16px;
    height: 16px;
    margin: -6px 0;
    border-radius: 8px;
    background-color: #8CF5AD;
}
QListWidget {
    background-color: rgba(12, 17, 14, 195);
    border: 1px solid rgba(126, 245, 165, 34);
    border-radius: 10px;
    padding: 6px;
    outline: none;
}
QListWidget::item {
    border-radius: 8px;
    margin-bottom: 3px;
    padding: 2px 4px;
}
QListWidget::item:hover {
    background-color: rgba(255, 255, 255, 12);
}
QListWidget::item:selected {
    background-color: rgba(41, 179, 92, 54);
    border: 1px solid rgba(126, 245, 165, 80);
}
QScrollArea {
    background: transparent;
    border: none;
}
QScrollBar:vertical {
    background: transparent;
    width: 8px;
    margin: 4px 2px;
}
QScrollBar::handle:vertical {
    background: rgba(126, 245, 165, 58);
    border-radius: 4px;
    min-height: 28px;
}
QScrollBar::add-line:vertical, QScrollBar::sub-line:vertical {
    height: 0;
}
QDialog, QMessageBox, QInputDialog {
    background-color: #111815;
    color: #E6F0EA;
}
QDialog QLabel, QMessageBox QLabel, QInputDialog QLabel {
    color: #E6F0EA;
    background-color: transparent;
}
QDialog QPushButton, QMessageBox QPushButton, QInputDialog QPushButton {
    background-color: rgba(34, 49, 40, 235);
    border: 1px solid rgba(126, 245, 165, 72);
    border-radius: 12px;
    color: #E6F0EA;
    padding: 6px 18px;
    min-width: 74px;
    font-weight: 600;
}
QDialog QPushButton:hover, QMessageBox QPushButton:hover, QInputDialog QPushButton:hover {
    background-color: rgba(46, 68, 55, 245);
    border-color: #8CF5AD;
    color: #FFFFFF;
}
QDialog QPushButton:default, QMessageBox QPushButton:default, QInputDialog QPushButton:default {
    background-color: #26A653;
    border-color: #2EC263;
    color: #FFFFFF;
}
QDialog QPushButton:default:hover, QMessageBox QPushButton:default:hover, QInputDialog QPushButton:default:hover {
    background-color: #2EC263;
    border-color: #8CF5AD;
}
QLabel#devMenuTipPill {
    background-color: rgba(41, 179, 92, 34);
    border: 1px solid rgba(126, 245, 165, 85);
    border-radius: 10px;
    color: #BDF7D0;
    padding: 8px 12px;
    font-size: 9pt;
    font-weight: 600;
}
QFrame#extraCommentBtn {
    background-color: rgba(25, 38, 31, 215);
    border: 1px solid rgba(126, 245, 165, 52);
    border-radius: 10px;
}
QFrame#extraCommentBtn:hover {
    background-color: rgba(35, 54, 43, 232);
    border-color: rgba(126, 245, 125, 130);
}
QFrame#extraCommentBtn[expanded="true"] {
    background-color: rgba(41, 179, 92, 46);
    border-color: #8CF5AD;
}
QLabel#extraSourceBadge {
    background-color: rgba(41, 179, 92, 30);
    border: 1px solid rgba(126, 245, 165, 72);
    border-radius: 8px;
    color: #8CF5AD;
    padding: 3px 9px;
    font-family: "Consolas", "Courier New", monospace;
    font-size: 8.3pt;
    font-weight: 600;
}
QFrame#extraVerbatimBox {
    background-color: rgba(10, 15, 12, 232);
    border: 1px solid rgba(126, 245, 165, 62);
    border-radius: 10px;
}
QLabel#extraVerbatimText {
    background: transparent;
    color: #D7F5E1;
    font-family: "Consolas", "Courier New", monospace;
    font-size: 8.8pt;
}
QFrame#extraInfoItem {
    background-color: rgba(14, 21, 17, 198);
    border: 1px solid rgba(126, 245, 165, 38);
    border-radius: 10px;
}
QPushButton#spoilerBtn {
    background-color: rgba(41, 179, 92, 44);
    border: 1px solid rgba(126, 245, 165, 110);
    border-radius: 12px;
    color: #B4FAD0;
    text-align: left;
    padding: 9px 14px;
    font-size: 9.6pt;
    font-weight: 700;
}
QPushButton#spoilerBtn:hover {
    background-color: rgba(41, 179, 92, 74);
    border-color: #8CF5AD;
}
QPushButton#extraToggleBtn {
    background-color: rgba(41, 179, 92, 34);
    border: 1px solid rgba(126, 245, 165, 90);
    border-radius: 9px;
    color: #A8F5C6;
    text-align: left;
    padding: 7px 12px;
    font-size: 9pt;
    font-weight: 600;
}
QPushButton#extraToggleBtn:hover {
    background-color: rgba(41, 179, 92, 60);
    border-color: #8CF5AD;
}
QPlainTextEdit#extraFileViewer {
    background-color: #0D1117;
    border: 1px solid #253340;
    border-radius: 8px;
    color: #C9D1D9;
    font-family: "Consolas", "Courier New", monospace;
    font-size: 8.6pt;
    padding: 8px;
}
    border-color: #8CF5AD;
    color: #FFFFFF;
}
QPushButton#spoilerBtn:checked {
    background-color: rgba(34, 49, 40, 224);
    border-color: rgba(126, 245, 165, 95);
    color: #8CF5AD;
}
"""


class MaterialComboBox(QComboBox):
    def __init__(self, parent: QWidget | None = None) -> None:
        super().__init__(parent)
        self.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        self.setCursor(Qt.CursorShape.PointingHandCursor)

    def paintEvent(self, event) -> None:  # type: ignore[override]
        super().paintEvent(event)
        painter = QPainter(self)
        painter.setRenderHint(QPainter.RenderHint.Antialiasing, True)
        cx = self.width() - 16
        cy = self.height() // 2
        color = QColor("#8CF5AD") if self.underMouse() or self.view().isVisible() else QColor("#B4CEBE")
        pen = QPen(color, 1.8, Qt.PenStyle.SolidLine, Qt.PenCapStyle.RoundCap, Qt.PenJoinStyle.RoundJoin)
        painter.setPen(pen)
        path = QPainterPath()
        path.moveTo(QPointF(cx - 4.5, cy - 2.0))
        path.lineTo(QPointF(cx, cy + 2.5))
        path.lineTo(QPointF(cx + 4.5, cy - 2.0))
        painter.drawPath(path)


class MaterialCheckBox(QCheckBox):
    def __init__(self, text: str = "", parent: QWidget | None = None) -> None:
        super().__init__(text, parent)
        self.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        self.setCursor(Qt.CursorShape.PointingHandCursor)
        self.setMinimumHeight(24)

    def sizeHint(self):  # type: ignore[override]
        sz = super().sizeHint()
        if self.text():
            sz.setWidth(sz.width() + 22)
        sz.setHeight(max(24, sz.height()))
        return sz

    def minimumSizeHint(self):  # type: ignore[override]
        return self.sizeHint()

    def paintEvent(self, event) -> None:  # type: ignore[override]
        painter = QPainter(self)
        painter.setRenderHint(QPainter.RenderHint.Antialiasing, True)

        box_sz = 18
        bx = 2
        by = (self.height() - box_sz) // 2
        rect = QRect(bx, by, box_sz, box_sz)

        checked = self.isChecked()
        hovered = self.underMouse()

        if checked:
            fill = QColor("#2EC263") if hovered else QColor("#26A653")
            border = QColor("#8CF5AD")
        else:
            fill = QColor(20, 30, 24, 225) if hovered else QColor(11, 16, 13, 215)
            border = QColor("#8CF5AD") if hovered else QColor(126, 245, 165, 95)

        painter.setPen(QPen(border, 1.5))
        painter.setBrush(fill)
        painter.drawRoundedRect(rect, 5, 5)

        if checked:
            check_pen = QPen(QColor("#FFFFFF"), 2.1, Qt.PenStyle.SolidLine, Qt.PenCapStyle.RoundCap, Qt.PenJoinStyle.RoundJoin)
            painter.setPen(check_pen)
            path = QPainterPath()
            path.moveTo(QPointF(bx + 4.3, by + 9.2))
            path.lineTo(QPointF(bx + 7.6, by + 12.6))
            path.lineTo(QPointF(bx + 13.7, by + 5.5))
            painter.drawPath(path)

        if self.text():
            painter.setPen(QColor("#E6F0EA"))
            text_x = bx + box_sz + 10
            text_rect = QRect(text_x, 0, max(0, self.width() - text_x), self.height())
            painter.drawText(text_rect, Qt.AlignmentFlag.AlignVCenter | Qt.AlignmentFlag.AlignLeft, self.text())


class ModRowWidget(QWidget):
    def __init__(self, mod_data: dict, on_toggle) -> None:
        super().__init__()
        self.mod_data = mod_data
        self.setAttribute(Qt.WidgetAttribute.WA_TranslucentBackground, True)

        lay = QHBoxLayout(self)
        lay.setContentsMargins(8, 5, 10, 5)
        lay.setSpacing(8)

        self.chk = MaterialCheckBox()
        self.chk.setFixedSize(22, 24)
        self.chk.setChecked(bool(mod_data.get("enabled", False)))
        self.chk.toggled.connect(self._handle_toggle)
        self._on_toggle = on_toggle

        title_lbl = QLabel(str(mod_data.get("name", "")))
        title_lbl.setStyleSheet("font-weight: 600; color: #EEF5F0; background: transparent;")

        self.conflict_lbl = QLabel("!")
        self.conflict_lbl.setFixedSize(18, 18)
        self.conflict_lbl.setAlignment(Qt.AlignmentFlag.AlignCenter)
        self.conflict_lbl.setStyleSheet(
            "background-color: rgba(240, 195, 109, 44); border: 1px solid rgba(240, 195, 109, 130);"
            "border-radius: 9px; color: #F5CF7E; font-size: 8.5pt; font-weight: 800;"
        )
        self.conflict_lbl.setVisible(False)

        badge_lbl = QLabel(f"v{mod_data.get('version', '1.0')} • {mod_data.get('category', 'Mod')}")
        badge_lbl.setStyleSheet(
            "background-color: rgba(41, 179, 92, 34); border: 1px solid rgba(126, 245, 165, 65);"
            "border-radius: 8px; color: #8CF5AD; padding: 2px 8px; font-size: 8.5pt;"
        )

        lay.addWidget(self.chk)
        lay.addWidget(title_lbl, 1)
        lay.addWidget(self.conflict_lbl)
        lay.addWidget(badge_lbl)
        self.setToolTip(
            f"textures: {mod_data.get('tex_count', 0)} | "
            f"files: {mod_data.get('file_count', 0)} | "
            f"arcv: {mod_data.get('arcv_count', 0)} | "
            f"strings: {mod_data.get('string_count', 0)}"
        )

    def set_conflict(self, active: bool) -> None:
        self.conflict_lbl.setVisible(active)

    def _handle_toggle(self, state: bool) -> None:
        self.mod_data["enabled"] = state
        if self._on_toggle:
            self._on_toggle()


class KeyBindButton(QPushButton):
    def __init__(self, initial_key: str, listening_text: str = "Нажмите...") -> None:
        super().__init__(initial_key)
        self._key_name = initial_key
        self._listening_text = listening_text
        self._listening = False
        self.setMinimumWidth(94)
        self.setCursor(Qt.CursorShape.PointingHandCursor)
        self._apply_idle_style()
        self.clicked.connect(self._start_listen)

    def _apply_idle_style(self) -> None:
        self.setStyleSheet(
            "background-color: rgba(12, 17, 14, 215);"
            "border: 1px solid rgba(126, 245, 165, 52);"
            "border-radius: 8px; padding: 5px 10px; font-weight: 600;"
        )

    def key_name(self) -> str:
        return self._key_name

    def set_key_name(self, name: str) -> None:
        self._listening = False
        self._key_name = name
        self.setText(name)
        self._apply_idle_style()
        self.clearFocus()

    def _start_listen(self) -> None:
        self._listening = True
        self.setText(self._listening_text)
        self.setStyleSheet(
            "background-color: rgba(41, 179, 92, 68);"
            "border: 1px solid #8CF5AD;"
            "border-radius: 8px; padding: 5px 10px; font-weight: 700; color: #FFFFFF;"
        )
        self.grabKeyboard()

    def keyPressEvent(self, event) -> None:  # type: ignore[override]
        if self._listening:
            name = _qt_key_to_name(event.key())
            self.releaseKeyboard()
            self.set_key_name(name if name else self._key_name)
            event.accept()
            return
        super().keyPressEvent(event)

    def focusOutEvent(self, event) -> None:  # type: ignore[override]
        if self._listening:
            self.releaseKeyboard()
            self.set_key_name(self._key_name)
        super().focusOutEvent(event)


def make_card(title: str) -> tuple[QFrame, QVBoxLayout]:
    card = QFrame()
    card.setObjectName("materialCard")
    card.setAttribute(Qt.WidgetAttribute.WA_StyledBackground, True)
    lay = QVBoxLayout(card)
    lay.setContentsMargins(18, 15, 18, 15)
    lay.setSpacing(10)
    lbl = QLabel(title)
    lbl.setObjectName("cardTitle")
    lbl.setWordWrap(True)
    lay.addWidget(lbl)
    return card, lay


class _ClickableHeaderFrame(QFrame):
    def __init__(self, on_click, parent: QWidget | None = None) -> None:
        super().__init__(parent)
        self._on_click = on_click

    def mouseReleaseEvent(self, event) -> None:  # type: ignore[override]
        if event.button() == Qt.MouseButton.LeftButton and self.rect().contains(event.pos()):
            self._on_click()
        super().mouseReleaseEvent(event)


class CollapsibleCommentItem(QWidget):
    """Collapsed summary button + source badge that expands into verbatim code text."""

    def __init__(self, short_text: str, source_text: str, verbatim_text: str, parent: QWidget | None = None) -> None:
        super().__init__(parent)
        self._expanded = False

        lay = QVBoxLayout(self)
        lay.setContentsMargins(0, 0, 0, 0)
        lay.setSpacing(6)

        self.hdr = _ClickableHeaderFrame(self.toggle)
        self.hdr.setObjectName("extraCommentBtn")
        self.hdr.setProperty("expanded", "false")
        self.hdr.setAttribute(Qt.WidgetAttribute.WA_StyledBackground, True)
        self.hdr.setCursor(Qt.CursorShape.PointingHandCursor)

        hdr_lay = QHBoxLayout(self.hdr)
        hdr_lay.setContentsMargins(12, 8, 12, 8)
        hdr_lay.setSpacing(10)

        self.arrow_lbl = QLabel("▸")
        self.arrow_lbl.setStyleSheet("color: #8CF5AD; font-size: 10pt; font-weight: 800; background: transparent;")
        self.arrow_lbl.setFixedWidth(14)

        self.title_lbl = QLabel(short_text)
        self.title_lbl.setWordWrap(True)
        self.title_lbl.setStyleSheet("color: #E8F3EC; font-size: 9.4pt; font-weight: 600; background: transparent;")

        self.src_lbl = QLabel(source_text)
        self.src_lbl.setObjectName("extraSourceBadge")
        self.src_lbl.setAlignment(Qt.AlignmentFlag.AlignCenter)

        hdr_lay.addWidget(self.arrow_lbl, 0, Qt.AlignmentFlag.AlignVCenter)
        hdr_lay.addWidget(self.title_lbl, 1)
        hdr_lay.addWidget(self.src_lbl, 0, Qt.AlignmentFlag.AlignVCenter)
        lay.addWidget(self.hdr)

        self.body = QFrame()
        self.body.setObjectName("extraVerbatimBox")
        self.body.setAttribute(Qt.WidgetAttribute.WA_StyledBackground, True)
        body_lay = QVBoxLayout(self.body)
        body_lay.setContentsMargins(12, 10, 12, 10)
        body_lbl = QLabel(verbatim_text)
        body_lbl.setObjectName("extraVerbatimText")
        body_lbl.setWordWrap(True)
        body_lbl.setTextInteractionFlags(Qt.TextInteractionFlag.TextSelectableByMouse)
        body_lay.addWidget(body_lbl)
        self.body.setVisible(False)
        lay.addWidget(self.body)

    def isExpanded(self) -> bool:
        return self._expanded

    def setExpanded(self, checked: bool) -> None:
        self._expanded = bool(checked)
        self.body.setVisible(self._expanded)
        self.arrow_lbl.setText("▾" if self._expanded else "▸")
        self.hdr.setProperty("expanded", "true" if self._expanded else "false")
        self.hdr.style().unpolish(self.hdr)
        self.hdr.style().polish(self.hdr)

    def toggle(self) -> None:
        self.setExpanded(not self._expanded)


def make_page(title: str, subtitle: str) -> tuple[QScrollArea, QVBoxLayout]:
    scroll = QScrollArea()
    scroll.setWidgetResizable(True)
    scroll.setHorizontalScrollBarPolicy(Qt.ScrollBarPolicy.ScrollBarAlwaysOff)
    scroll.viewport().setObjectName("transparentContent")
    scroll.viewport().setAutoFillBackground(False)

    content = QWidget()
    content.setObjectName("transparentContent")
    layout = QVBoxLayout(content)
    layout.setContentsMargins(22, 18, 22, 20)
    layout.setSpacing(12)

    hdr = QVBoxLayout()
    hdr.setSpacing(3)
    t = QLabel(title)
    t.setObjectName("pageTitle")
    s = QLabel(subtitle)
    s.setObjectName("pageSub")
    s.setWordWrap(True)
    hdr.addWidget(t)
    hdr.addWidget(s)
    layout.addLayout(hdr)

    scroll.setWidget(content)
    return scroll, layout


class LauncherWindow(QMainWindow):
    def __init__(self) -> None:
        super().__init__()
        self.cfg = load_config()
        env_lang = os.environ.get("BEN10_LAUNCHER_LANG", "").strip().lower()
        cfg_lang = str(self.cfg.get("launcher", {}).get("language", "ru")).strip().lower()
        raw_lang = env_lang or cfg_lang
        self.lang = "en" if raw_lang.startswith("en") else "ru"

        self.setMinimumSize(QSize(920, 600))
        self.resize(1000, 660)
        self.setAcceptDrops(True)

        icon_path = LAUNCHER_ICON if LAUNCHER_ICON.exists() else DEFAULT_ICON
        if icon_path.exists():
            self.setWindowIcon(QIcon(str(icon_path)))

        custom_bg = str(self.cfg.get("game", {}).get("launcher_bg", ""))
        self._bg_path = find_background_image(custom_bg)
        self._bg_pix = QPixmap(str(self._bg_path)) if self._bg_path else QPixmap()

        self._mod_entries: list[dict] = []
        self._conflicts: dict = {"by_mod": {}, "total_resources": 0, "pairs": []}
        self._updating_profile_combo = False
        self._active_profile_key = "__current__"

        self._build_ui()
        self._apply_config_to_ui()
        self._refresh_status()

    def dragEnterEvent(self, event: QDragEnterEvent) -> None:  # type: ignore[override]
        mime = event.mimeData()
        if mime and mime.hasUrls():
            for u in mime.urls():
                if u.isLocalFile() and u.toLocalFile().lower().endswith(".zip"):
                    event.acceptProposedAction()
                    return
        event.ignore()

    def dropEvent(self, event: QDropEvent) -> None:  # type: ignore[override]
        mime = event.mimeData()
        if not mime or not mime.hasUrls():
            return
        zips = [Path(u.toLocalFile()) for u in mime.urls() if u.isLocalFile() and u.toLocalFile().lower().endswith(".zip")]
        if zips:
            self._install_zip_paths(zips)
            event.acceptProposedAction()

    def paintEvent(self, event) -> None:  # type: ignore[override]
        painter = QPainter(self)
        painter.fillRect(self.rect(), QColor(10, 14, 12))
        if not self._bg_pix.isNull():
            scaled = self._bg_pix.scaled(
                self.size(),
                Qt.AspectRatioMode.KeepAspectRatioByExpanding,
                Qt.TransformationMode.SmoothTransformation,
            )
            x = (self.width() - scaled.width()) // 2
            y = (self.height() - scaled.height()) // 2
            painter.drawPixmap(QRect(x, y, scaled.width(), scaled.height()), scaled)
        painter.fillRect(self.rect(), QColor(10, 14, 12, 174))

    def _build_ui(self) -> None:
        self.setWindowTitle(tr(self.lang, "window_title"))

        root = QWidget()
        root.setObjectName("transparentRoot")
        self.setCentralWidget(root)

        outer = QHBoxLayout(root)
        outer.setContentsMargins(0, 0, 0, 0)
        outer.setSpacing(0)

        # Left Navigation Rail
        rail = QFrame()
        rail.setObjectName("navRail")
        rail.setAttribute(Qt.WidgetAttribute.WA_StyledBackground, True)
        rail.setFixedWidth(238)
        rail_lay = QVBoxLayout(rail)
        rail_lay.setContentsMargins(16, 20, 16, 16)
        rail_lay.setSpacing(9)

        brand_row = QHBoxLayout()
        brand_row.setSpacing(10)
        icon_lbl = QLabel()
        icon_lbl.setFixedSize(44, 44)
        icon_lbl.setAlignment(Qt.AlignmentFlag.AlignCenter)
        icon_src = LAUNCHER_ICON if LAUNCHER_ICON.exists() else DEFAULT_ICON
        if icon_src.exists():
            ipix = QPixmap(str(icon_src)).scaled(
                44, 44, Qt.AspectRatioMode.KeepAspectRatio, Qt.TransformationMode.SmoothTransformation
            )
            icon_lbl.setPixmap(ipix)
        else:
            icon_lbl.setText("10")
            icon_lbl.setStyleSheet(
                "background-color: #26A653; border-radius: 12px; color: #FFFFFF; font-size: 14pt; font-weight: 800;"
            )

        brand_text = QVBoxLayout()
        brand_text.setSpacing(0)
        app_t = QLabel("BEN 10")
        app_t.setObjectName("appTitle")
        app_s = QLabel("Vilgax Attacks • PC")
        app_s.setObjectName("appSub")
        brand_text.addWidget(app_t)
        brand_text.addWidget(app_s)
        brand_row.addWidget(icon_lbl)
        brand_row.addLayout(brand_text, 1)
        rail_lay.addLayout(brand_row)

        self.status_lbl = QLabel()
        self.status_lbl.setObjectName("statusPill")
        self.status_lbl.setWordWrap(True)
        rail_lay.addWidget(self.status_lbl)
        rail_lay.addSpacing(6)

        self.stack = QStackedWidget()
        self.stack.setObjectName("transparentRoot")

        self.nav_group = QButtonGroup(self)
        self.nav_group.setExclusive(True)
        nav_keys = ["nav_gfx", "nav_controls", "nav_mods", "nav_patches", "nav_extras"]
        for idx, nkey in enumerate(nav_keys):
            btn = QPushButton(tr(self.lang, nkey))
            btn.setObjectName("navBtn")
            btn.setCheckable(True)
            btn.setFocusPolicy(Qt.FocusPolicy.NoFocus)
            btn.setCursor(Qt.CursorShape.PointingHandCursor)
            if idx == 0:
                btn.setChecked(True)
            btn.clicked.connect(lambda _, i=idx: self.stack.setCurrentIndex(i))
            self.nav_group.addButton(btn, idx)
            rail_lay.addWidget(btn)

        rail_lay.addStretch(1)

        self.btn_launch = QPushButton(tr(self.lang, "btn_play"))
        self.btn_launch.setObjectName("primaryPill")
        self.btn_launch.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        self.btn_launch.setCursor(Qt.CursorShape.PointingHandCursor)
        self.btn_launch.clicked.connect(self._on_launch)

        lang_row = QHBoxLayout()
        lang_row.addStretch(1)
        self.btn_lang = QPushButton("RU | EN" if self.lang == "ru" else "EN | RU")
        self.btn_lang.setObjectName("chipBtn")
        self.btn_lang.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        self.btn_lang.setCursor(Qt.CursorShape.PointingHandCursor)
        self.btn_lang.setFixedWidth(104)
        self.btn_lang.setToolTip(tr(self.lang, "lang_btn_tooltip"))
        self.btn_lang.clicked.connect(self._switch_language)
        lang_row.addWidget(self.btn_lang)
        lang_row.addStretch(1)

        credit_row = QHBoxLayout()
        credit_row.setSpacing(4)
        credit_row.addStretch(1)
        lbl_ver = QLabel(PORT_VERSION)
        lbl_ver.setObjectName("versionLbl")
        btn_credit = QPushButton("by Semiror_78")
        btn_credit.setObjectName("creditBtn")
        btn_credit.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        btn_credit.setCursor(Qt.CursorShape.PointingHandCursor)
        btn_credit.setToolTip(tr(self.lang, "credit_tooltip"))
        btn_credit.clicked.connect(lambda: QDesktopServices.openUrl(QUrl(UPDATE_URL)))
        credit_row.addWidget(lbl_ver)
        credit_row.addWidget(btn_credit)
        credit_row.addStretch(1)

        rail_lay.addWidget(self.btn_launch)
        rail_lay.addLayout(lang_row)
        rail_lay.addLayout(credit_row)

        outer.addWidget(rail)
        outer.addWidget(self.stack, 1)

        self.stack.addWidget(self._build_graphics_page())
        self.stack.addWidget(self._build_controls_page())
        self.stack.addWidget(self._build_mods_page())
        self.stack.addWidget(self._build_patches_page())
        self.stack.addWidget(self._build_extras_page())

    def _fill_localized_combo(self, combo: MaterialComboBox, items: list[tuple[str, object]]) -> None:
        for tkey, val in items:
            combo.addItem(tr(self.lang, tkey), val)

    def _build_graphics_page(self) -> QWidget:
        page, lay = make_page(tr(self.lang, "gfx_title"), tr(self.lang, "gfx_sub"))

        c1, l1 = make_card(tr(self.lang, "card_display"))

        preset_row = QHBoxLayout()
        preset_row.setSpacing(8)
        lbl_pres = QLabel(tr(self.lang, "presets_label"))
        lbl_pres.setObjectName("mutedText")
        preset_row.addWidget(lbl_pres)
        for pkey, tkey in [("psp", "preset_psp"), ("optimal", "preset_optimal"), ("max_hd", "preset_max_hd")]:
            b = QPushButton(tr(self.lang, tkey))
            b.setObjectName("chipBtn")
            b.setFocusPolicy(Qt.FocusPolicy.NoFocus)
            b.setCursor(Qt.CursorShape.PointingHandCursor)
            b.clicked.connect(lambda _, k=pkey: self._apply_graphics_preset(k))
            preset_row.addWidget(b)
        preset_row.addStretch(1)
        l1.addLayout(preset_row)

        f1 = QFormLayout()
        f1.setFieldGrowthPolicy(QFormLayout.FieldGrowthPolicy.ExpandingFieldsGrow)
        f1.setVerticalSpacing(10)
        f1.setHorizontalSpacing(18)

        self.combo_monitor = MaterialComboBox()
        self.combo_monitor.currentIndexChanged.connect(lambda _=0: self._update_resolution_options())
        self.combo_res = MaterialComboBox()
        self.combo_mode = MaterialComboBox()
        self._fill_localized_combo(self.combo_mode, DISPLAY_MODE_KEYS)
        self.combo_aspect = MaterialComboBox()
        self._fill_localized_combo(self.combo_aspect, ASPECT_RATIO_KEYS)
        self.combo_aspect.currentIndexChanged.connect(lambda _=0: self._update_resolution_options())
        self.combo_render = MaterialComboBox()
        self._fill_localized_combo(self.combo_render, RENDER_RES_KEYS)
        self.combo_fps = MaterialComboBox()
        self._fill_localized_combo(self.combo_fps, FPS_LIMIT_KEYS)
        self.combo_fps_counter = MaterialComboBox()
        self._fill_localized_combo(self.combo_fps_counter, FPS_COUNTER_KEYS)
        self._update_resolution_options((DEFAULT_GRAPHICS["width"], DEFAULT_GRAPHICS["height"]))

        f1.addRow(tr(self.lang, "lbl_monitor"), self.combo_monitor)
        f1.addRow(tr(self.lang, "lbl_resolution"), self.combo_res)
        f1.addRow(tr(self.lang, "lbl_display_mode"), self.combo_mode)
        f1.addRow(tr(self.lang, "lbl_aspect"), self.combo_aspect)
        f1.addRow(tr(self.lang, "lbl_render_res"), self.combo_render)
        f1.addRow(tr(self.lang, "lbl_fps_limit"), self.combo_fps)
        f1.addRow(tr(self.lang, "lbl_fps_counter"), self.combo_fps_counter)
        l1.addLayout(f1)
        lay.addWidget(c1)

        c2, l2 = make_card(tr(self.lang, "card_quality"))
        f2 = QFormLayout()
        f2.setFieldGrowthPolicy(QFormLayout.FieldGrowthPolicy.ExpandingFieldsGrow)
        f2.setVerticalSpacing(10)
        f2.setHorizontalSpacing(18)

        self.combo_msaa = MaterialComboBox()
        self._fill_localized_combo(self.combo_msaa, MSAA_KEYS)

        self.combo_tex_filter = MaterialComboBox()
        self._fill_localized_combo(self.combo_tex_filter, TEX_FILTER_KEYS)

        sharp_row = QHBoxLayout()
        self.slider_sharp = QSlider(Qt.Orientation.Horizontal)
        self.slider_sharp.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        self.slider_sharp.setRange(0, 100)
        self.slider_sharp.setValue(0)
        self.lbl_sharp = QLabel("0%")
        self.lbl_sharp.setFixedWidth(42)
        self.slider_sharp.valueChanged.connect(lambda v: self.lbl_sharp.setText(f"{v}%"))
        sharp_row.addWidget(self.slider_sharp, 1)
        sharp_row.addWidget(self.lbl_sharp)

        self.chk_vsync = MaterialCheckBox(tr(self.lang, "chk_vsync"))

        postfx_row1 = QHBoxLayout()
        self.chk_bloom = MaterialCheckBox(tr(self.lang, "chk_bloom"))
        self.combo_bloom_strength = MaterialComboBox()
        self._fill_localized_combo(self.combo_bloom_strength, BLOOM_STRENGTH_KEYS)
        self.combo_bloom_strength.setFixedWidth(120)
        self.chk_bloom.toggled.connect(self.combo_bloom_strength.setEnabled)
        self.combo_bloom_strength.setEnabled(self.chk_bloom.isChecked())
        postfx_row1.addWidget(self.chk_bloom)
        postfx_row1.addSpacing(10)
        postfx_row1.addWidget(self.combo_bloom_strength)
        postfx_row1.addStretch(1)

        postfx_row2 = QHBoxLayout()
        self.chk_fxaa = MaterialCheckBox(tr(self.lang, "chk_fxaa"))
        self.chk_vignette = MaterialCheckBox(tr(self.lang, "chk_vignette"))
        postfx_row2.addWidget(self.chk_fxaa)
        postfx_row2.addSpacing(14)
        postfx_row2.addWidget(self.chk_vignette)
        postfx_row2.addStretch(1)

        self.chk_vibrance = MaterialCheckBox(tr(self.lang, "chk_vibrance"))
        self.chk_debanding = MaterialCheckBox(tr(self.lang, "chk_debanding"))
        self.chk_chromatic = MaterialCheckBox(tr(self.lang, "chk_chromatic"))
        self.chk_cel_outline = MaterialCheckBox(tr(self.lang, "chk_cel_outline"))
        self.chk_psp_grid = MaterialCheckBox(tr(self.lang, "chk_psp_grid"))

        f2.addRow(tr(self.lang, "lbl_msaa"), self.combo_msaa)
        f2.addRow(tr(self.lang, "lbl_tex_filter"), self.combo_tex_filter)
        f2.addRow(tr(self.lang, "lbl_sharpness"), sharp_row)
        f2.addRow("", self.chk_vsync)
        f2.addRow(tr(self.lang, "lbl_postfx"), postfx_row1)
        f2.addRow("", postfx_row2)
        f2.addRow("", self.chk_vibrance)
        f2.addRow("", self.chk_debanding)
        f2.addRow("", self.chk_chromatic)
        f2.addRow("", self.chk_cel_outline)
        f2.addRow("", self.chk_psp_grid)
        l2.addLayout(f2)
        lay.addWidget(c2)

        c3, l3 = make_card(tr(self.lang, "card_audio"))
        f3 = QFormLayout()
        f3.setFieldGrowthPolicy(QFormLayout.FieldGrowthPolicy.ExpandingFieldsGrow)
        f3.setVerticalSpacing(10)
        f3.setHorizontalSpacing(18)

        self.combo_audio_dev = MaterialComboBox()
        self.chk_mute_unfocused = MaterialCheckBox(tr(self.lang, "chk_mute_unfocused"))
        f3.addRow(tr(self.lang, "lbl_audio_device"), self.combo_audio_dev)
        f3.addRow("", self.chk_mute_unfocused)
        l3.addLayout(f3)
        lay.addWidget(c3)

        lay.addStretch(1)
        return page

    def _build_controls_page(self) -> QWidget:
        page, lay = make_page(tr(self.lang, "ctrl_title"), tr(self.lang, "ctrl_sub"))

        c1, l1 = make_card(tr(self.lang, "card_camera"))
        f1 = QFormLayout()
        f1.setFieldGrowthPolicy(QFormLayout.FieldGrowthPolicy.ExpandingFieldsGrow)
        f1.setVerticalSpacing(10)
        f1.setHorizontalSpacing(18)

        self.combo_input = MaterialComboBox()
        self._fill_localized_combo(self.combo_input, INPUT_MODE_KEYS)

        self.chk_mouse_cam = MaterialCheckBox(tr(self.lang, "chk_mouse_cam"))

        sens_row = QHBoxLayout()
        self.slider_sens = QSlider(Qt.Orientation.Horizontal)
        self.slider_sens.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        self.slider_sens.setRange(2, 30)
        self.slider_sens.setValue(10)
        self.lbl_sens = QLabel("1.0x")
        self.lbl_sens.setFixedWidth(42)
        self.slider_sens.valueChanged.connect(lambda v: self.lbl_sens.setText(f"{v / 10:.1f}x"))
        sens_row.addWidget(self.slider_sens, 1)
        sens_row.addWidget(self.lbl_sens)

        gp_row = QHBoxLayout()
        self.slider_gp_sens = QSlider(Qt.Orientation.Horizontal)
        self.slider_gp_sens.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        self.slider_gp_sens.setRange(2, 30)
        self.slider_gp_sens.setValue(10)
        self.lbl_gp_sens = QLabel("1.0x")
        self.lbl_gp_sens.setFixedWidth(42)
        self.slider_gp_sens.valueChanged.connect(lambda v: self.lbl_gp_sens.setText(f"{v / 10:.1f}x"))
        gp_row.addWidget(self.slider_gp_sens, 1)
        gp_row.addWidget(self.lbl_gp_sens)

        inv_row = QHBoxLayout()
        self.chk_inv_x = MaterialCheckBox(tr(self.lang, "chk_invert_x"))
        self.chk_inv_y = MaterialCheckBox(tr(self.lang, "chk_invert_y"))
        inv_row.addWidget(self.chk_inv_x)
        inv_row.addSpacing(12)
        inv_row.addWidget(self.chk_inv_y)
        inv_row.addStretch(1)

        self.chk_gp_rumble = MaterialCheckBox(tr(self.lang, "chk_gp_rumble"))

        self.combo_lmb = MaterialComboBox()
        self.combo_rmb = MaterialComboBox()
        self.combo_mmb = MaterialComboBox()
        self.combo_wheel_up = MaterialComboBox()
        self.combo_wheel_down = MaterialComboBox()
        for cbox in (self.combo_lmb, self.combo_rmb, self.combo_mmb, self.combo_wheel_up, self.combo_wheel_down):
            self._fill_localized_combo(cbox, MOUSE_ACTION_KEYS)

        f1.addRow(tr(self.lang, "lbl_input_mode"), self.combo_input)
        f1.addRow("", self.chk_mouse_cam)
        f1.addRow(tr(self.lang, "lbl_mouse_sens"), sens_row)
        f1.addRow(tr(self.lang, "lbl_gamepad_sens"), gp_row)
        f1.addRow(tr(self.lang, "lbl_invert_cam"), inv_row)
        f1.addRow("", self.chk_gp_rumble)
        f1.addRow(tr(self.lang, "lbl_lmb"), self.combo_lmb)
        f1.addRow(tr(self.lang, "lbl_rmb"), self.combo_rmb)
        f1.addRow(tr(self.lang, "lbl_mmb"), self.combo_mmb)
        f1.addRow(tr(self.lang, "lbl_wheel_up"), self.combo_wheel_up)
        f1.addRow(tr(self.lang, "lbl_wheel_down"), self.combo_wheel_down)
        l1.addLayout(f1)
        lay.addWidget(c1)

        self.key_buttons: dict[str, KeyBindButton] = {}
        listen_txt = tr(self.lang, "press_key")

        c2, l2 = make_card(tr(self.lang, "card_main_keys"))
        g2 = QGridLayout()
        g2.setHorizontalSpacing(14)
        g2.setVerticalSpacing(8)
        main_key_names = [
            "key_up", "key_down", "key_left", "key_right",
            "key_cross", "key_circle", "key_square", "key_triangle",
            "key_ltrigger", "key_rtrigger", "key_start", "key_select",
        ]
        for idx, cfg_key in enumerate(main_key_names):
            row = idx // 2
            col = (idx % 2) * 2
            btn = KeyBindButton(str(DEFAULT_CONTROLS[cfg_key]), listen_txt)
            self.key_buttons[cfg_key] = btn
            g2.addWidget(QLabel(tr(self.lang, cfg_key)), row, col)
            g2.addWidget(btn, row, col + 1)
        l2.addLayout(g2)
        lay.addWidget(c2)

        c3, l3 = make_card(tr(self.lang, "card_dpad"))
        g3 = QGridLayout()
        g3.setHorizontalSpacing(14)
        g3.setVerticalSpacing(8)
        for idx, cfg_key in enumerate(["key_dpad_up", "key_dpad_down", "key_dpad_left", "key_dpad_right"]):
            row = idx // 2
            col = (idx % 2) * 2
            btn = KeyBindButton(str(DEFAULT_CONTROLS[cfg_key]), listen_txt)
            self.key_buttons[cfg_key] = btn
            g3.addWidget(QLabel(tr(self.lang, cfg_key)), row, col)
            g3.addWidget(btn, row, col + 1)
        l3.addLayout(g3)

        lbl_hotkeys = QLabel(tr(self.lang, "lbl_hotkeys_hint"))
        lbl_hotkeys.setObjectName("mutedText")
        lbl_hotkeys.setWordWrap(True)
        l3.addSpacing(4)
        l3.addWidget(lbl_hotkeys)

        reset_row = QHBoxLayout()
        reset_row.addStretch(1)
        btn_reset_ctrl = QPushButton(tr(self.lang, "btn_reset_controls"))
        btn_reset_ctrl.setObjectName("tonalBtn")
        btn_reset_ctrl.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        btn_reset_ctrl.setCursor(Qt.CursorShape.PointingHandCursor)
        btn_reset_ctrl.clicked.connect(self._reset_default_controls)
        reset_row.addWidget(btn_reset_ctrl)
        l3.addLayout(reset_row)
        lay.addWidget(c3)

        lay.addStretch(1)
        return page

    def _build_mods_page(self) -> QWidget:
        page, lay = make_page(tr(self.lang, "mods_title"), tr(self.lang, "mods_sub"))
        lay.setContentsMargins(22, 14, 22, 14)
        lay.setSpacing(8)

        card, cl = make_card(tr(self.lang, "card_mods"))
        cl.setContentsMargins(16, 12, 16, 12)
        cl.setSpacing(7)

        prof_row = QHBoxLayout()
        prof_row.setSpacing(8)
        lbl_prof = QLabel(tr(self.lang, "lbl_profile"))
        lbl_prof.setObjectName("mutedText")
        self.combo_profile = MaterialComboBox()
        self.combo_profile.currentIndexChanged.connect(self._on_profile_changed)

        btn_prof_save = QPushButton(tr(self.lang, "btn_prof_save"))
        btn_prof_del = QPushButton(tr(self.lang, "btn_prof_del"))
        for b in (btn_prof_save, btn_prof_del):
            b.setObjectName("chipBtn")
            b.setFocusPolicy(Qt.FocusPolicy.NoFocus)
            b.setCursor(Qt.CursorShape.PointingHandCursor)
        btn_prof_save.clicked.connect(self._save_profile)
        btn_prof_del.clicked.connect(self._delete_profile)

        prof_row.addWidget(lbl_prof)
        prof_row.addWidget(self.combo_profile, 1)
        prof_row.addWidget(btn_prof_save)
        prof_row.addWidget(btn_prof_del)
        cl.addLayout(prof_row)

        self.lbl_conflicts = QLabel()
        self.lbl_conflicts.setObjectName("conflictBanner")
        self.lbl_conflicts.setWordWrap(True)
        self.lbl_conflicts.setVisible(False)
        cl.addWidget(self.lbl_conflicts)

        split = QHBoxLayout()
        split.setSpacing(12)

        left_col = QVBoxLayout()
        left_col.setSpacing(6)

        filter_row = QHBoxLayout()
        filter_row.setSpacing(6)
        self.edit_mod_search = QLineEdit()
        self.edit_mod_search.setPlaceholderText(tr(self.lang, "mods_search_ph"))
        self.edit_mod_search.setClearButtonEnabled(True)
        self.edit_mod_search.textChanged.connect(lambda: self._render_mods_list(0))

        btn_en_all = QPushButton(tr(self.lang, "btn_mods_enable_all"))
        btn_dis_all = QPushButton(tr(self.lang, "btn_mods_disable_all"))
        for b in (btn_en_all, btn_dis_all):
            b.setObjectName("chipBtn")
            b.setFocusPolicy(Qt.FocusPolicy.NoFocus)
            b.setCursor(Qt.CursorShape.PointingHandCursor)
        btn_en_all.clicked.connect(lambda: self._set_all_mods_enabled(True))
        btn_dis_all.clicked.connect(lambda: self._set_all_mods_enabled(False))

        filter_row.addWidget(self.edit_mod_search, 1)
        filter_row.addWidget(btn_en_all)
        filter_row.addWidget(btn_dis_all)

        self.mods_list = QListWidget()
        self.mods_list.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        self.mods_list.currentRowChanged.connect(self._on_mod_row_changed)
        lbl_drop = QLabel(tr(self.lang, "mods_drop_hint"))
        lbl_drop.setObjectName("mutedText")
        lbl_drop.setWordWrap(True)
        left_col.addLayout(filter_row)
        left_col.addWidget(self.mods_list, 1)
        left_col.addWidget(lbl_drop)
        split.addLayout(left_col, 3)

        right = QVBoxLayout()
        right.setSpacing(6)

        self.lbl_mod_preview = QLabel()
        self.lbl_mod_preview.setAlignment(Qt.AlignmentFlag.AlignCenter)
        self.lbl_mod_preview.setFixedHeight(68)
        self.lbl_mod_preview.setStyleSheet(
            "background-color: rgba(12, 17, 14, 195); border: 1px solid rgba(126, 245, 165, 34);"
            "border-radius: 10px; padding: 3px;"
        )
        self.lbl_mod_preview.setVisible(False)
        right.addWidget(self.lbl_mod_preview)

        info_scroll = QScrollArea()
        info_scroll.setWidgetResizable(True)
        info_scroll.setHorizontalScrollBarPolicy(Qt.ScrollBarPolicy.ScrollBarAlwaysOff)
        info_scroll.setMinimumHeight(110)
        info_scroll.setStyleSheet(
            "QScrollArea { background-color: rgba(12, 17, 14, 195); border: 1px solid rgba(126, 245, 165, 34);"
            "border-radius: 10px; }"
        )
        info_scroll.viewport().setStyleSheet("background: transparent;")

        self.lbl_mod_info = QLabel()
        self.lbl_mod_info.setWordWrap(True)
        self.lbl_mod_info.setAlignment(Qt.AlignmentFlag.AlignTop | Qt.AlignmentFlag.AlignLeft)
        self.lbl_mod_info.setStyleSheet(
            "background: transparent; padding: 8px 10px; color: #CFE2D6; font-size: 9.2pt;"
        )
        info_scroll.setWidget(self.lbl_mod_info)
        right.addWidget(info_scroll, 1)

        btn_up = QPushButton(tr(self.lang, "btn_mod_up"))
        btn_dn = QPushButton(tr(self.lang, "btn_mod_down"))
        btn_zip = QPushButton(tr(self.lang, "btn_mod_zip"))
        btn_reload = QPushButton(tr(self.lang, "btn_mod_reload"))
        btn_create = QPushButton(tr(self.lang, "btn_mod_create"))
        btn_delete = QPushButton(tr(self.lang, "btn_mod_delete"))
        btn_open_sel = QPushButton(tr(self.lang, "btn_mod_open_sel"))
        btn_dir = QPushButton(tr(self.lang, "btn_mod_folder"))
        for b in (btn_up, btn_dn, btn_zip, btn_reload, btn_create, btn_delete, btn_open_sel, btn_dir):
            b.setObjectName("chipBtn")
            b.setFocusPolicy(Qt.FocusPolicy.NoFocus)
            b.setCursor(Qt.CursorShape.PointingHandCursor)
        btn_up.clicked.connect(lambda: self._move_mod(-1))
        btn_dn.clicked.connect(lambda: self._move_mod(1))
        btn_zip.clicked.connect(self._pick_install_mod_zip)
        btn_reload.clicked.connect(self._reload_mods_list)
        btn_create.clicked.connect(self._create_mod_template)
        btn_delete.clicked.connect(self._delete_selected_mod)
        btn_open_sel.clicked.connect(self._open_selected_mod_folder)
        btn_dir.clicked.connect(self._open_mods_folder)

        btns_grid = QGridLayout()
        btns_grid.setHorizontalSpacing(6)
        btns_grid.setVerticalSpacing(4)
        btns_grid.addWidget(btn_up, 0, 0)
        btns_grid.addWidget(btn_dn, 0, 1)
        btns_grid.addWidget(btn_zip, 1, 0)
        btns_grid.addWidget(btn_reload, 1, 1)
        btns_grid.addWidget(btn_create, 2, 0)
        btns_grid.addWidget(btn_delete, 2, 1)
        btns_grid.addWidget(btn_open_sel, 3, 0)
        btns_grid.addWidget(btn_dir, 3, 1)
        right.addLayout(btns_grid)

        split.addLayout(right, 2)
        cl.addLayout(split, 1)

        self.chk_dump_tex = MaterialCheckBox(tr(self.lang, "chk_dump_tex"))
        cl.addWidget(self.chk_dump_tex)
        lay.addWidget(card, 1)
        return page

    def _build_patches_page(self) -> QWidget:
        page, lay = make_page(tr(self.lang, "pat_title"), tr(self.lang, "pat_sub"))

        c1, l1 = make_card(tr(self.lang, "card_patches"))
        self.chk_60fps = MaterialCheckBox(tr(self.lang, "chk_60fps"))
        self.chk_wide = MaterialCheckBox(tr(self.lang, "chk_widescreen"))
        self.chk_debug = MaterialCheckBox(tr(self.lang, "chk_debug_console"))
        self.chk_skip_intro = MaterialCheckBox(tr(self.lang, "chk_skip_intro"))
        self.chk_discord_rpc = MaterialCheckBox(tr(self.lang, "chk_discord_rpc"))
        for ch in (self.chk_60fps, self.chk_wide, self.chk_debug, self.chk_skip_intro, self.chk_discord_rpc):
            l1.addWidget(ch)
        lay.addWidget(c1)

        c2, l2 = make_card(tr(self.lang, "card_tools"))
        tools_grid = QGridLayout()
        tools_grid.setSpacing(8)

        btn_saves = QPushButton(tr(self.lang, "btn_open_saves"))
        btn_backup = QPushButton(tr(self.lang, "btn_backup_saves"))
        btn_restore = QPushButton(tr(self.lang, "btn_restore_saves"))
        btn_shortcut = QPushButton(tr(self.lang, "btn_desktop_shortcut"))
        btn_log = QPushButton(tr(self.lang, "btn_open_log"))
        btn_shots = QPushButton(tr(self.lang, "btn_open_shots"))
        for b in (btn_saves, btn_backup, btn_restore, btn_shortcut, btn_log, btn_shots):
            b.setObjectName("tonalBtn")
            b.setFocusPolicy(Qt.FocusPolicy.NoFocus)
            b.setCursor(Qt.CursorShape.PointingHandCursor)
        btn_saves.clicked.connect(self._open_saves_folder)
        btn_backup.clicked.connect(self._backup_saves)
        btn_restore.clicked.connect(self._restore_saves)
        btn_shortcut.clicked.connect(self._create_desktop_shortcut)
        btn_log.clicked.connect(self._open_boot_log)
        btn_shots.clicked.connect(self._open_screenshots_folder)

        tools_grid.addWidget(btn_saves, 0, 0)
        tools_grid.addWidget(btn_backup, 0, 1)
        tools_grid.addWidget(btn_restore, 1, 0)
        tools_grid.addWidget(btn_shortcut, 1, 1)
        tools_grid.addWidget(btn_log, 2, 0)
        tools_grid.addWidget(btn_shots, 2, 1)
        l2.addLayout(tools_grid)

        reset_all_row = QHBoxLayout()
        reset_all_row.addStretch(1)
        btn_reset_all = QPushButton(tr(self.lang, "btn_reset_all"))
        btn_reset_all.setObjectName("dangerBtn")
        btn_reset_all.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        btn_reset_all.setCursor(Qt.CursorShape.PointingHandCursor)
        btn_reset_all.clicked.connect(self._reset_all_settings)
        reset_all_row.addWidget(btn_reset_all)
        l2.addLayout(reset_all_row)
        lay.addWidget(c2)

        c3, l3 = make_card(tr(self.lang, "card_paths"))
        f3 = QFormLayout()
        f3.setFieldGrowthPolicy(QFormLayout.FieldGrowthPolicy.ExpandingFieldsGrow)
        f3.setVerticalSpacing(10)
        f3.setHorizontalSpacing(16)

        self.edit_data = QLineEdit()
        self.edit_elf = QLineEdit()
        self.edit_exe = QLineEdit()
        self.edit_bg = QLineEdit()

        f3.addRow(tr(self.lang, "lbl_game_data"), self._browse_row(self.edit_data, is_dir=True))
        f3.addRow(tr(self.lang, "lbl_elf"), self._browse_row(self.edit_elf, is_dir=False))
        f3.addRow(tr(self.lang, "lbl_exe"), self._browse_row(self.edit_exe, is_dir=False))

        bg_row = QWidget()
        bg_lay = QHBoxLayout(bg_row)
        bg_lay.setContentsMargins(0, 0, 0, 0)
        bg_lay.setSpacing(8)
        btn_bg = QPushButton(tr(self.lang, "btn_pick_bg"))
        btn_bg.setObjectName("tonalBtn")
        btn_bg.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        btn_bg.setCursor(Qt.CursorShape.PointingHandCursor)
        btn_bg.clicked.connect(self._pick_background)
        bg_lay.addWidget(self.edit_bg, 1)
        bg_lay.addWidget(btn_bg)
        f3.addRow(tr(self.lang, "lbl_bg"), bg_row)

        btn_refresh = QPushButton(tr(self.lang, "btn_recheck_files"))
        btn_refresh.setObjectName("tonalBtn")
        btn_refresh.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        btn_refresh.setCursor(Qt.CursorShape.PointingHandCursor)
        btn_refresh.clicked.connect(self._refresh_status)
        f3.addRow("", btn_refresh)

        hint = QLabel(tr(self.lang, "paths_hint"))
        hint.setObjectName("mutedText")
        hint.setWordWrap(True)
        l3.addLayout(f3)
        l3.addWidget(hint)
        lay.addWidget(c3)

        lay.addStretch(1)
        return page

    def _make_extra_info_item(self, title: str, source: str, desc: str, file_name: str = "") -> QFrame:
        box = QFrame()
        box.setObjectName("extraInfoItem")
        box.setAttribute(Qt.WidgetAttribute.WA_StyledBackground, True)
        blay = QVBoxLayout(box)
        blay.setContentsMargins(12, 9, 12, 9)
        blay.setSpacing(6)

        top = QHBoxLayout()
        top.setSpacing(8)
        t_lbl = QLabel(title)
        t_lbl.setWordWrap(True)
        t_lbl.setStyleSheet("font-weight: 700; color: #FFFFFF; background: transparent;")
        s_lbl = QLabel(source)
        s_lbl.setObjectName("extraSourceBadge")
        top.addWidget(t_lbl, 1)
        top.addWidget(s_lbl, 0)
        blay.addLayout(top)

        d_lbl = QLabel(desc)
        d_lbl.setWordWrap(True)
        d_lbl.setStyleSheet("color: #C2D9CA; font-size: 9pt; background: transparent;")
        d_lbl.setTextInteractionFlags(Qt.TextInteractionFlag.TextSelectableByMouse)
        blay.addWidget(d_lbl)

        if file_name:
            toggle_btn = QPushButton(tr(self.lang, "extras_filt_show"))
            toggle_btn.setObjectName("extraToggleBtn")
            toggle_btn.setCheckable(True)
            toggle_btn.setChecked(False)
            toggle_btn.setFocusPolicy(Qt.FocusPolicy.NoFocus)
            toggle_btn.setCursor(Qt.CursorShape.PointingHandCursor)

            viewer = QPlainTextEdit()
            viewer.setObjectName("extraFileViewer")
            viewer.setReadOnly(True)
            viewer.setFixedHeight(220)
            viewer.setVisible(False)
            loaded = {"done": False}

            def _toggle_file(checked: bool) -> None:
                if checked and not loaded["done"]:
                    fpath = find_launcher_asset(file_name)
                    if fpath.is_file():
                        viewer.setPlainText(fpath.read_text(encoding="utf-8", errors="replace"))
                    else:
                        viewer.setPlainText(tr(self.lang, "extras_filt_missing"))
                    loaded["done"] = True
                viewer.setVisible(checked)
                toggle_btn.setText(tr(self.lang, "extras_filt_hide" if checked else "extras_filt_show"))

            toggle_btn.toggled.connect(_toggle_file)
            blay.addWidget(toggle_btn)
            blay.addWidget(viewer)

        return box

    def _build_extras_page(self) -> QWidget:
        page, lay = make_page(tr(self.lang, "extras_title"), tr(self.lang, "extras_sub"))

        tip = QLabel(tr(self.lang, "extras_devmenu_tip"))
        tip.setObjectName("devMenuTipPill")
        tip.setWordWrap(True)
        lay.addWidget(tip)

        c1, l1 = make_card(tr(self.lang, "extras_sec_comments"))
        hint1 = QLabel(tr(self.lang, "extras_sec_comments_hint"))
        hint1.setObjectName("mutedText")
        hint1.setWordWrap(True)
        l1.addWidget(hint1)
        short_key = "short_ru" if self.lang == "ru" else "short_en"
        for item in DEV_COMMENTS:
            l1.addWidget(CollapsibleCommentItem(item[short_key], item["source"], item["verbatim"]))
        lay.addWidget(c1)

        title_key = "title_ru" if self.lang == "ru" else "title_en"
        desc_key = "desc_ru" if self.lang == "ru" else "desc_en"

        for card_key, entries in (
            ("extras_sec_easter", EASTER_EGGS),
            ("extras_sec_cut", CUT_CONTENT),
            ("extras_sec_devkit", DEVKIT_TRACES),
        ):
            card, cl = make_card(tr(self.lang, card_key))
            for entry in entries:
                cl.addWidget(
                    self._make_extra_info_item(
                        entry[title_key],
                        entry["source"],
                        entry[desc_key],
                        entry.get("file", ""),
                    )
                )
            lay.addWidget(card)

        c5, l5 = make_card(tr(self.lang, "extras_sec_cheats"))
        spoiler_btn = QPushButton(tr(self.lang, "extras_spoiler_show"))
        spoiler_btn.setObjectName("spoilerBtn")
        spoiler_btn.setCheckable(True)
        spoiler_btn.setChecked(False)
        spoiler_btn.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        spoiler_btn.setCursor(Qt.CursorShape.PointingHandCursor)

        cheat_box = QWidget()
        cheat_box.setObjectName("transparentContent")
        cheat_lay = QVBoxLayout(cheat_box)
        cheat_lay.setContentsMargins(0, 4, 0, 0)
        cheat_lay.setSpacing(6)

        ch_hint = QLabel(tr(self.lang, "extras_cheats_hint"))
        ch_hint.setObjectName("mutedText")
        ch_hint.setWordWrap(True)
        cheat_lay.addWidget(ch_hint)

        for ch in CHEAT_CODES:
            row = QFrame()
            row.setObjectName("extraInfoItem")
            row.setAttribute(Qt.WidgetAttribute.WA_StyledBackground, True)
            rlay = QHBoxLayout(row)
            rlay.setContentsMargins(12, 8, 12, 8)
            rlay.setSpacing(12)
            code_lbl = QLabel(ch["code"])
            code_lbl.setObjectName("extraSourceBadge")
            code_lbl.setMinimumWidth(135)
            code_lbl.setAlignment(Qt.AlignmentFlag.AlignCenter)
            code_lbl.setTextInteractionFlags(Qt.TextInteractionFlag.TextSelectableByMouse)
            desc_lbl = QLabel(ch[desc_key])
            desc_lbl.setWordWrap(True)
            desc_lbl.setStyleSheet("color: #DCECE2; font-size: 9.2pt; background: transparent;")
            rlay.addWidget(code_lbl, 0)
            rlay.addWidget(desc_lbl, 1)
            cheat_lay.addWidget(row)

        cheat_box.setVisible(False)

        def _toggle_cheats(checked: bool) -> None:
            cheat_box.setVisible(checked)
            spoiler_btn.setText(tr(self.lang, "extras_spoiler_hide" if checked else "extras_spoiler_show"))

        spoiler_btn.toggled.connect(_toggle_cheats)
        l5.addWidget(spoiler_btn)
        l5.addWidget(cheat_box)
        lay.addWidget(c5)

        lay.addStretch(1)
        return page

    def _browse_row(self, edit: QLineEdit, is_dir: bool) -> QWidget:
        w = QWidget()
        lay = QHBoxLayout(w)
        lay.setContentsMargins(0, 0, 0, 0)
        lay.setSpacing(6)
        btn = QPushButton("...")
        btn.setObjectName("tonalBtn")
        btn.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        btn.setFixedWidth(40)
        btn.setCursor(Qt.CursorShape.PointingHandCursor)

        def pick() -> None:
            if is_dir:
                chosen = QFileDialog.getExistingDirectory(self, tr(self.lang, "dlg_pick_dir"), edit.text())
            else:
                chosen, _ = QFileDialog.getOpenFileName(self, tr(self.lang, "dlg_pick_file"), edit.text())
            if chosen:
                edit.setText(chosen)
                self._refresh_status()

        btn.clicked.connect(pick)
        lay.addWidget(edit, 1)
        lay.addWidget(btn)
        return w

    def _pick_background(self) -> None:
        chosen, _ = QFileDialog.getOpenFileName(
            self,
            tr(self.lang, "dlg_pick_bg"),
            str(LAUNCHER_DIR),
            tr(self.lang, "dlg_images_filter"),
        )
        if chosen:
            pix = QPixmap(chosen)
            if not pix.isNull():
                self._bg_pix = pix
                self._bg_path = Path(chosen)
                self.edit_bg.setText(chosen)
                self.update()

    def _select_combo_data(self, combo: QComboBox, target: object) -> None:
        for i in range(combo.count()):
            if combo.itemData(i) == target:
                combo.setCurrentIndex(i)
                return

    def _ordered_screens(self) -> list:
        screens = list(QGuiApplication.screens())
        primary = QGuiApplication.primaryScreen()
        ordered: list = []
        if primary is not None:
            ordered.append(primary)
        for scr in screens:
            if scr is not primary:
                ordered.append(scr)
        return ordered

    @staticmethod
    def _screen_physical_size(scr) -> tuple[int, int]:
        sz = scr.size()
        dpr = float(scr.devicePixelRatio() or 1.0)
        return max(1, int(round(sz.width() * dpr))), max(1, int(round(sz.height() * dpr)))

    def _update_resolution_options(self, target_wh: tuple[int, int] | None = None) -> None:
        if target_wh is None:
            cur_data = self.combo_res.currentData()
            if isinstance(cur_data, tuple) and len(cur_data) == 2:
                target_wh = (int(cur_data[0]), int(cur_data[1]))
            else:
                target_wh = (DEFAULT_GRAPHICS["width"], DEFAULT_GRAPHICS["height"])

        aspect = str(self.combo_aspect.currentData() or "16:9")
        if aspect == "21:9":
            items = list(RESOLUTIONS_21_9)
        elif aspect == "16:10":
            items = list(RESOLUTIONS_16_10)
        else:
            items = list(RESOLUTIONS_16_9)

        screens = self._ordered_screens()
        mon_idx = int(self.combo_monitor.currentData() or 0)
        if 0 <= mon_idx < len(screens):
            nw, nh = self._screen_physical_size(screens[mon_idx])
            ratio = float(nw) / float(max(1, nh))
            matches_aspect = (
                aspect == "auto"
                or (aspect == "16:9" and 1.68 <= ratio <= 1.92)
                or (aspect == "16:10" and 1.50 <= ratio < 1.68)
                or (aspect == "21:9" and ratio >= 2.10)
            )
            if matches_aspect:
                found_idx = next((i for i, (_lbl, rw, rh) in enumerate(items) if rw == nw and rh == nh), -1)
                if found_idx >= 0:
                    lbl, rw, rh = items[found_idx]
                    items[found_idx] = (tr(self.lang, "res_native_suffix", label=lbl), rw, rh)
                else:
                    native_entry = (tr(self.lang, "res_native_tag", w=nw, h=nh), nw, nh)
                    ins = next((i for i, (_l, rw, rh) in enumerate(items) if (rh, rw) > (nh, nw)), len(items))
                    items.insert(ins, native_entry)

        self.combo_res.blockSignals(True)
        self.combo_res.clear()
        for label, rw, rh in items:
            self.combo_res.addItem(label, (rw, rh))

        chosen_idx = -1
        for idx, (_lbl, rw, rh) in enumerate(items):
            if (rw, rh) == target_wh:
                chosen_idx = idx
                break
        if chosen_idx < 0:
            th = target_wh[1]
            chosen_idx = min(range(len(items)), key=lambda i: abs(items[i][2] - th))
        self.combo_res.setCurrentIndex(chosen_idx)
        self.combo_res.blockSignals(False)

    def _switch_language(self) -> None:
        cur_idx = self.stack.currentIndex()
        self.cfg = self._collect_config()
        self.lang = "en" if self.lang == "ru" else "ru"
        self.cfg["launcher"] = {"language": self.lang}
        self._build_ui()
        self._apply_config_to_ui()
        self.stack.setCurrentIndex(cur_idx)
        btn = self.nav_group.button(cur_idx)
        if btn is not None:
            btn.setChecked(True)
        self._refresh_status()

    def _populate_monitors(self, selected_idx: int) -> None:
        self.combo_monitor.blockSignals(True)
        self.combo_monitor.clear()
        ordered = self._ordered_screens()

        if not ordered:
            self.combo_monitor.addItem(tr(self.lang, "monitor_primary", num=1, w=1920, h=1080), 0)
        else:
            for idx, scr in enumerate(ordered):
                pw, ph = self._screen_physical_size(scr)
                if idx == 0:
                    label = tr(self.lang, "monitor_primary", num=1, w=pw, h=ph)
                else:
                    name = scr.name().strip() or f"Display {idx + 1}"
                    label = tr(self.lang, "monitor_display", num=idx + 1, name=name, w=pw, h=ph)
                self.combo_monitor.addItem(label, idx)

        if selected_idx >= len(ordered) and selected_idx > 0:
            self.combo_monitor.addItem(tr(self.lang, "monitor_missing", num=selected_idx + 1), selected_idx)
        self._select_combo_data(self.combo_monitor, max(0, selected_idx))
        self.combo_monitor.blockSignals(False)

    def _populate_audio_devices(self, selected_name: str) -> None:
        self.combo_audio_dev.clear()
        self.combo_audio_dev.addItem(tr(self.lang, "audio_default"), "default")
        devices = enumerate_audio_devices()
        for dev in devices:
            self.combo_audio_dev.addItem(dev, dev)
        target = selected_name.strip() if selected_name else "default"
        if target != "default" and target not in devices:
            self.combo_audio_dev.addItem(tr(self.lang, "audio_disconnected", name=target), target)
        self._select_combo_data(self.combo_audio_dev, target)

    def _populate_profiles_combo(self, active_key: str = "__current__") -> None:
        self._updating_profile_combo = True
        self.combo_profile.clear()
        self.combo_profile.addItem(tr(self.lang, "profile_custom"), "__current__")
        self.combo_profile.addItem(tr(self.lang, "profile_vanilla"), "__vanilla__")
        profiles = self.cfg.get("profiles", {})
        if isinstance(profiles, dict):
            for name in sorted(profiles.keys(), key=str.lower):
                self.combo_profile.addItem(str(name), f"user:{name}")
        self._select_combo_data(self.combo_profile, active_key)
        self._active_profile_key = str(self.combo_profile.currentData() or "__current__")
        self._updating_profile_combo = False

    def _apply_graphics_preset(self, preset_key: str) -> None:
        preset = GRAPHICS_PRESETS.get(preset_key)
        if not preset:
            return
        self._select_combo_data(self.combo_render, preset["render_resolution"])
        self._select_combo_data(self.combo_fps, preset["fps_limit"])
        self._select_combo_data(self.combo_msaa, int(preset["msaa"]))
        self._select_combo_data(self.combo_tex_filter, preset["texture_filter"])
        self.chk_vsync.setChecked(bool(preset["vsync"]))
        self.slider_sharp.setValue(int(preset["sharpness"]))
        self.chk_fxaa.setChecked(bool(preset.get("fxaa", False)))
        self.chk_bloom.setChecked(bool(preset.get("bloom", False)))
        self._select_combo_data(self.combo_bloom_strength, preset.get("bloom_intensity", "medium"))
        self.combo_bloom_strength.setEnabled(self.chk_bloom.isChecked())
        self.chk_vibrance.setChecked(bool(preset.get("color_vibrance", False)))
        self.chk_vignette.setChecked(bool(preset.get("vignette", False)))
        self.chk_debanding.setChecked(bool(preset.get("debanding", False)))
        self.chk_psp_grid.setChecked(bool(preset.get("psp_grid", False)))
        self.chk_chromatic.setChecked(bool(preset.get("chromatic_aberration", False)))
        self.chk_cel_outline.setChecked(bool(preset.get("cel_outline", False)))

    def _mod_matches_filter(self, m: dict, query: str) -> bool:
        if not query:
            return True
        hay = " ".join(
            [
                str(m.get("name", "")),
                str(m.get("folder", "")),
                str(m.get("category", "")),
                str(m.get("author", "")),
            ]
        ).lower()
        return query in hay

    def _selected_mod_index(self) -> int:
        item = self.mods_list.currentItem()
        if not item:
            return -1
        folder = str(item.data(Qt.ItemDataRole.UserRole) or "")
        for idx, m in enumerate(self._mod_entries):
            if m.get("folder") == folder:
                return idx
        return -1

    def _render_mods_list(self, keep_row: int = 0, select_folder: str | None = None) -> None:
        query = self.edit_mod_search.text().strip().lower() if hasattr(self, "edit_mod_search") else ""
        self.mods_list.blockSignals(True)
        self.mods_list.clear()
        target_list_row = -1
        for m in self._mod_entries:
            if not self._mod_matches_filter(m, query):
                continue
            item = QListWidgetItem()
            item.setData(Qt.ItemDataRole.UserRole, m["folder"])
            row_widget = ModRowWidget(m, self._on_mod_toggled)
            item.setSizeHint(QSize(0, 38))
            self.mods_list.addItem(item)
            self.mods_list.setItemWidget(item, row_widget)
            if select_folder and m["folder"] == select_folder:
                target_list_row = self.mods_list.count() - 1
        self.mods_list.blockSignals(False)
        self._refresh_conflicts()
        if self.mods_list.count() > 0:
            if target_list_row >= 0:
                row = target_list_row
            else:
                row = max(0, min(keep_row, self.mods_list.count() - 1))
            self.mods_list.setCurrentRow(row)
            self._on_mod_row_changed(row)
        else:
            self._on_mod_row_changed(-1)

    def _on_mod_toggled(self) -> None:
        if not self._updating_profile_combo:
            self._updating_profile_combo = True
            self._select_combo_data(self.combo_profile, "__current__")
            self._active_profile_key = "__current__"
            self._updating_profile_combo = False
        self._refresh_conflicts()
        self._refresh_status()

    def _refresh_conflicts(self) -> None:
        self._conflicts = compute_mod_conflicts(self._mod_entries)
        by_mod = self._conflicts.get("by_mod", {})
        for i in range(self.mods_list.count()):
            item = self.mods_list.item(i)
            w = self.mods_list.itemWidget(item)
            if isinstance(w, ModRowWidget):
                w.set_conflict(w.mod_data.get("folder") in by_mod)
        total = int(self._conflicts.get("total_resources", 0))
        if total > 0:
            self.lbl_conflicts.setText(tr(self.lang, "conflict_banner", total=total))
            self.lbl_conflicts.setVisible(True)
        else:
            self.lbl_conflicts.setVisible(False)
        cur = self.mods_list.currentRow()
        if cur >= 0:
            self._on_mod_row_changed(cur)

    def _apply_config_to_ui(self) -> None:
        g = self.cfg.get("game", {})
        gfx = self.cfg.get("graphics", {})
        audio = self.cfg.get("audio", {})
        ctrl = self.cfg.get("controls", {})
        mods_cfg = self.cfg.get("mods", {})
        pat = self.cfg.get("patches", {})

        self.edit_data.setText(g.get("game_data_dir", str(default_game_data_dir())))
        self.edit_elf.setText(g.get("elf_path", str(default_elf_path())))
        self.edit_exe.setText(g.get("executable_path", str(DEFAULT_EXE)))
        self.edit_bg.setText(g.get("launcher_bg", str(self._bg_path) if self._bg_path else ""))

        self._populate_monitors(int(gfx.get("monitor_index", 0)))
        self._select_combo_data(self.combo_mode, gfx.get("display_mode", "windowed"))
        self.combo_aspect.blockSignals(True)
        self._select_combo_data(self.combo_aspect, gfx.get("aspect_ratio", "16:9"))
        self.combo_aspect.blockSignals(False)
        self._update_resolution_options((int(gfx.get("width", 1280)), int(gfx.get("height", 720))))
        self._select_combo_data(self.combo_render, gfx.get("render_resolution", "window"))
        self._select_combo_data(self.combo_fps, gfx.get("fps_limit", 60))
        self._select_combo_data(self.combo_fps_counter, gfx.get("fps_counter", "title"))
        self._select_combo_data(self.combo_msaa, int(gfx.get("msaa", 0)))
        self._select_combo_data(self.combo_tex_filter, gfx.get("texture_filter", "linear"))
        self.slider_sharp.setValue(max(0, min(100, int(gfx.get("sharpness", 0)))))
        self.chk_vsync.setChecked(bool(gfx.get("vsync", False)))
        self.chk_fxaa.setChecked(bool(gfx.get("fxaa", DEFAULT_GRAPHICS["fxaa"])))
        self.chk_bloom.setChecked(bool(gfx.get("bloom", DEFAULT_GRAPHICS["bloom"])))
        self._select_combo_data(self.combo_bloom_strength, gfx.get("bloom_intensity", DEFAULT_GRAPHICS["bloom_intensity"]))
        self.combo_bloom_strength.setEnabled(self.chk_bloom.isChecked())
        self.chk_vibrance.setChecked(bool(gfx.get("color_vibrance", DEFAULT_GRAPHICS["color_vibrance"])))
        self.chk_vignette.setChecked(bool(gfx.get("vignette", DEFAULT_GRAPHICS["vignette"])))
        self.chk_debanding.setChecked(bool(gfx.get("debanding", DEFAULT_GRAPHICS["debanding"])))
        self.chk_psp_grid.setChecked(bool(gfx.get("psp_grid", DEFAULT_GRAPHICS["psp_grid"])))
        self.chk_chromatic.setChecked(bool(gfx.get("chromatic_aberration", DEFAULT_GRAPHICS["chromatic_aberration"])))
        self.chk_cel_outline.setChecked(bool(gfx.get("cel_outline", DEFAULT_GRAPHICS["cel_outline"])))

        self._populate_audio_devices(str(audio.get("audio_device", "default")))
        self.chk_mute_unfocused.setChecked(bool(audio.get("mute_on_focus_loss", False)))

        self._select_combo_data(self.combo_input, ctrl.get("input_mode", DEFAULT_CONTROLS["input_mode"]))
        self.chk_mouse_cam.setChecked(bool(ctrl.get("mouse_camera", DEFAULT_CONTROLS["mouse_camera"])))
        sens_val = int(round(float(ctrl.get("mouse_sensitivity", DEFAULT_CONTROLS["mouse_sensitivity"])) * 10))
        self.slider_sens.setValue(max(2, min(30, sens_val)))
        gp_sens_val = int(round(float(ctrl.get("gamepad_sensitivity", DEFAULT_CONTROLS["gamepad_sensitivity"])) * 10))
        self.slider_gp_sens.setValue(max(2, min(30, gp_sens_val)))
        self.chk_inv_x.setChecked(bool(ctrl.get("invert_camera_x", DEFAULT_CONTROLS["invert_camera_x"])))
        self.chk_inv_y.setChecked(bool(ctrl.get("invert_camera_y", DEFAULT_CONTROLS["invert_camera_y"])))
        self.chk_gp_rumble.setChecked(bool(ctrl.get("gamepad_rumble", DEFAULT_CONTROLS["gamepad_rumble"])))
        self._select_combo_data(self.combo_lmb, ctrl.get("mouse_lmb_action", DEFAULT_CONTROLS["mouse_lmb_action"]))
        self._select_combo_data(self.combo_rmb, ctrl.get("mouse_rmb_action", DEFAULT_CONTROLS["mouse_rmb_action"]))
        self._select_combo_data(self.combo_mmb, ctrl.get("mouse_mmb_action", DEFAULT_CONTROLS["mouse_mmb_action"]))
        self._select_combo_data(self.combo_wheel_up, ctrl.get("mouse_wheel_up_action", DEFAULT_CONTROLS["mouse_wheel_up_action"]))
        self._select_combo_data(self.combo_wheel_down, ctrl.get("mouse_wheel_down_action", DEFAULT_CONTROLS["mouse_wheel_down_action"]))
        for k, btn in self.key_buttons.items():
            btn.set_key_name(str(ctrl.get(k, DEFAULT_CONTROLS[k])))

        self._mod_entries = discover_mods(MODS_DIR, list(mods_cfg.get("enabled", [])), lang=self.lang)
        self._populate_profiles_combo(self._active_profile_key)
        self._render_mods_list(0)
        self.chk_dump_tex.setChecked(bool(mods_cfg.get("dump_textures", False)))

        self.chk_60fps.setChecked(bool(pat.get("patch_60fps", True)))
        self.chk_wide.setChecked(bool(pat.get("patch_widescreen", True)))
        self.chk_debug.setChecked(bool(pat.get("debug_console", True)))
        self.chk_skip_intro.setChecked(bool(pat.get("skip_intro_videos", False)))
        self.chk_discord_rpc.setChecked(bool(pat.get("discord_rpc", True)))

    def _reload_mods_list(self) -> None:
        sel_idx = self._selected_mod_index()
        sel_folder = self._mod_entries[sel_idx]["folder"] if 0 <= sel_idx < len(self._mod_entries) else None
        cur_enabled = [m["folder"] for m in self._mod_entries if m.get("enabled")]
        self._mod_entries = discover_mods(MODS_DIR, cur_enabled, lang=self.lang)
        self._render_mods_list(0, select_folder=sel_folder)
        self._refresh_status()

    def _move_mod(self, delta: int) -> None:
        list_row = self.mods_list.currentRow()
        if list_row < 0:
            return
        target_list_row = list_row + delta
        if target_list_row < 0 or target_list_row >= self.mods_list.count():
            return
        cur_item = self.mods_list.item(list_row)
        tgt_item = self.mods_list.item(target_list_row)
        if not cur_item or not tgt_item:
            return
        cur_folder = str(cur_item.data(Qt.ItemDataRole.UserRole) or "")
        tgt_folder = str(tgt_item.data(Qt.ItemDataRole.UserRole) or "")
        i1 = next((i for i, m in enumerate(self._mod_entries) if m.get("folder") == cur_folder), -1)
        i2 = next((i for i, m in enumerate(self._mod_entries) if m.get("folder") == tgt_folder), -1)
        if i1 < 0 or i2 < 0:
            return
        self._mod_entries[i1], self._mod_entries[i2] = self._mod_entries[i2], self._mod_entries[i1]
        self._render_mods_list(select_folder=cur_folder)
        self._refresh_status()

    def _set_all_mods_enabled(self, enabled: bool) -> None:
        sel_idx = self._selected_mod_index()
        sel_folder = self._mod_entries[sel_idx]["folder"] if 0 <= sel_idx < len(self._mod_entries) else None
        for m in self._mod_entries:
            m["enabled"] = enabled
        if not self._updating_profile_combo:
            self._updating_profile_combo = True
            self._select_combo_data(self.combo_profile, "__current__")
            self._active_profile_key = "__current__"
            self._updating_profile_combo = False
        self._render_mods_list(select_folder=sel_folder)
        self._refresh_status()

    def _create_mod_template(self) -> None:
        dlg = QInputDialog(self)
        dlg.setWindowTitle(tr(self.lang, "dlg_mod_create_title"))
        dlg.setLabelText(tr(self.lang, "dlg_mod_create_prompt"))
        dlg.setMinimumWidth(360)
        for btn in dlg.findChildren(QPushButton):
            btn.setFocusPolicy(Qt.FocusPolicy.NoFocus)
            btn.setCursor(Qt.CursorShape.PointingHandCursor)
        if dlg.exec() != QInputDialog.DialogCode.Accepted:
            return
        raw_name = dlg.textValue().strip()
        if not raw_name:
            return
        try:
            folder, dest = create_mod_template(MODS_DIR, raw_name, lang=self.lang)
        except FileExistsError as exc:
            QMessageBox.warning(
                self,
                tr(self.lang, "dlg_mod_create_title"),
                tr(self.lang, "dlg_mod_create_exists", folder=str(exc)),
            )
            return
        except Exception as exc:
            QMessageBox.warning(
                self,
                tr(self.lang, "dlg_mod_create_title"),
                tr(self.lang, "dlg_mod_create_err", err=exc),
            )
            return
        cur_enabled = [m["folder"] for m in self._mod_entries if m.get("enabled")]
        if folder not in cur_enabled:
            cur_enabled.append(folder)
        self._mod_entries = discover_mods(MODS_DIR, cur_enabled, lang=self.lang)
        self._render_mods_list(select_folder=folder)
        self._refresh_status()
        QMessageBox.information(
            self,
            tr(self.lang, "dlg_mod_create_title"),
            tr(self.lang, "dlg_mod_create_ok", path=dest),
        )

    def _delete_selected_mod(self) -> None:
        idx = self._selected_mod_index()
        if idx < 0 or idx >= len(self._mod_entries):
            return
        m = self._mod_entries[idx]
        folder = str(m.get("folder", ""))
        name = str(m.get("name", folder))
        reply = QMessageBox.question(
            self,
            tr(self.lang, "dlg_mod_del_title"),
            tr(self.lang, "dlg_mod_del_confirm", name=name, folder=folder),
        )
        if reply != QMessageBox.StandardButton.Yes:
            return
        target = (MODS_DIR / folder).resolve()
        if target.parent != MODS_DIR.resolve() or not target.is_dir():
            return
        try:
            shutil.rmtree(target)
        except Exception as exc:
            QMessageBox.warning(self, tr(self.lang, "dlg_mod_del_title"), tr(self.lang, "dlg_mod_del_err", err=exc))
            return
        cur_enabled = [e["folder"] for e in self._mod_entries if e.get("enabled") and e.get("folder") != folder]
        self._mod_entries = discover_mods(MODS_DIR, cur_enabled, lang=self.lang)
        self._render_mods_list(max(0, idx - 1))
        self._refresh_status()

    def _open_selected_mod_folder(self) -> None:
        idx = self._selected_mod_index()
        if 0 <= idx < len(self._mod_entries):
            folder = str(self._mod_entries[idx].get("folder", ""))
            target = MODS_DIR / folder
            if target.is_dir():
                os.startfile(str(target))  # type: ignore[attr-defined]
                return
        self._open_mods_folder()

    def _open_mods_folder(self) -> None:
        MODS_DIR.mkdir(parents=True, exist_ok=True)
        os.startfile(str(MODS_DIR))  # type: ignore[attr-defined]

    def _pick_install_mod_zip(self) -> None:
        paths, _ = QFileDialog.getOpenFileNames(
            self,
            tr(self.lang, "dlg_pick_zip"),
            str(PORT_ROOT),
            tr(self.lang, "dlg_zip_filter"),
        )
        if paths:
            self._install_zip_paths([Path(p) for p in paths])

    def _install_zip_paths(self, zip_paths: list[Path]) -> None:
        installed: list[str] = []
        for zp in zip_paths:
            try:
                folder, _ = install_mod_from_zip(zp, MODS_DIR, overwrite=False)
                installed.append(folder)
            except FileExistsError as exc:
                folder = str(exc)
                reply = QMessageBox.question(
                    self,
                    tr(self.lang, "dlg_overwrite_title"),
                    tr(self.lang, "dlg_overwrite_text", folder=folder),
                )
                if reply == QMessageBox.StandardButton.Yes:
                    try:
                        folder, _ = install_mod_from_zip(zp, MODS_DIR, overwrite=True)
                        installed.append(folder)
                    except Exception as inner_exc:
                        QMessageBox.warning(
                            self,
                            tr(self.lang, "dlg_zip_err_title"),
                            tr(self.lang, "dlg_zip_err_text", name=zp.name, err=inner_exc),
                        )
            except Exception as exc:
                QMessageBox.warning(
                    self,
                    tr(self.lang, "dlg_zip_err_title"),
                    tr(self.lang, "dlg_zip_err_text", name=zp.name, err=exc),
                )

        if installed:
            cur_enabled = [m["folder"] for m in self._mod_entries if m.get("enabled")]
            for folder in installed:
                if folder not in cur_enabled:
                    cur_enabled.append(folder)
            self._mod_entries = discover_mods(MODS_DIR, cur_enabled, lang=self.lang)
            focus_row = next((i for i, m in enumerate(self._mod_entries) if m["folder"] == installed[-1]), 0)
            self._render_mods_list(focus_row)
            self._refresh_status()
            QMessageBox.information(
                self,
                tr(self.lang, "dlg_zip_ok_title"),
                tr(self.lang, "dlg_zip_ok_text", folder=", ".join(installed)),
            )

    def _on_profile_changed(self, _index: int) -> None:
        if self._updating_profile_combo:
            return
        key = str(self.combo_profile.currentData() or "__current__")
        self._active_profile_key = key
        if key == "__current__":
            return
        if key == "__vanilla__":
            for m in self._mod_entries:
                m["enabled"] = False
            self._render_mods_list(self.mods_list.currentRow())
            self._refresh_status()
            return
        if key.startswith("user:"):
            pname = key[5:]
            prof = self.cfg.get("profiles", {}).get(pname)
            if not isinstance(prof, dict):
                return
            enabled = list(prof.get("enabled_mods", []))
            self._mod_entries = discover_mods(MODS_DIR, enabled, lang=self.lang)
            if isinstance(prof.get("graphics"), dict):
                pgfx = prof["graphics"]
                if "render_resolution" in pgfx:
                    self._select_combo_data(self.combo_render, pgfx["render_resolution"])
                if "fps_limit" in pgfx:
                    self._select_combo_data(self.combo_fps, pgfx["fps_limit"])
                if "msaa" in pgfx:
                    self._select_combo_data(self.combo_msaa, int(pgfx["msaa"]))
                if "texture_filter" in pgfx:
                    self._select_combo_data(self.combo_tex_filter, pgfx["texture_filter"])
                if "sharpness" in pgfx:
                    self.slider_sharp.setValue(max(0, min(100, int(pgfx["sharpness"]))))
                if "fxaa" in pgfx:
                    self.chk_fxaa.setChecked(bool(pgfx["fxaa"]))
                if "bloom" in pgfx:
                    self.chk_bloom.setChecked(bool(pgfx["bloom"]))
                    self.combo_bloom_strength.setEnabled(self.chk_bloom.isChecked())
                if "bloom_intensity" in pgfx:
                    self._select_combo_data(self.combo_bloom_strength, pgfx["bloom_intensity"])
                if "color_vibrance" in pgfx:
                    self.chk_vibrance.setChecked(bool(pgfx["color_vibrance"]))
                if "vignette" in pgfx:
                    self.chk_vignette.setChecked(bool(pgfx["vignette"]))
                if "debanding" in pgfx:
                    self.chk_debanding.setChecked(bool(pgfx["debanding"]))
                if "psp_grid" in pgfx:
                    self.chk_psp_grid.setChecked(bool(pgfx["psp_grid"]))
                if "chromatic_aberration" in pgfx:
                    self.chk_chromatic.setChecked(bool(pgfx["chromatic_aberration"]))
                if "cel_outline" in pgfx:
                    self.chk_cel_outline.setChecked(bool(pgfx["cel_outline"]))
            if isinstance(prof.get("patches"), dict):
                ppat = prof["patches"]
                if "skip_intro_videos" in ppat:
                    self.chk_skip_intro.setChecked(bool(ppat["skip_intro_videos"]))
                if "discord_rpc" in ppat:
                    self.chk_discord_rpc.setChecked(bool(ppat["discord_rpc"]))
            self._render_mods_list(0)
            self._refresh_status()

    def _save_profile(self) -> None:
        dlg = QInputDialog(self)
        dlg.setWindowTitle(tr(self.lang, "dlg_prof_save_title"))
        dlg.setLabelText(tr(self.lang, "dlg_prof_save_prompt"))
        dlg.setMinimumWidth(360)
        for btn in dlg.findChildren(QPushButton):
            btn.setFocusPolicy(Qt.FocusPolicy.NoFocus)
            btn.setCursor(Qt.CursorShape.PointingHandCursor)
        if dlg.exec() != QInputDialog.DialogCode.Accepted:
            return
        name = dlg.textValue().strip()
        if not name:
            return
        cfg = self._collect_config()
        profiles = cfg.setdefault("profiles", {})
        profiles[name] = {
            "enabled_mods": [m["folder"] for m in self._mod_entries if m.get("enabled")],
            "graphics": {
                "render_resolution": self.combo_render.currentData(),
                "fps_limit": self.combo_fps.currentData(),
                "msaa": self.combo_msaa.currentData(),
                "texture_filter": self.combo_tex_filter.currentData(),
                "sharpness": self.slider_sharp.value(),
                "fxaa": self.chk_fxaa.isChecked(),
                "bloom": self.chk_bloom.isChecked(),
                "bloom_intensity": self.combo_bloom_strength.currentData(),
                "color_vibrance": self.chk_vibrance.isChecked(),
                "vignette": self.chk_vignette.isChecked(),
                "debanding": self.chk_debanding.isChecked(),
                "psp_grid": self.chk_psp_grid.isChecked(),
                "chromatic_aberration": self.chk_chromatic.isChecked(),
                "cel_outline": self.chk_cel_outline.isChecked(),
            },
            "patches": {
                "skip_intro_videos": self.chk_skip_intro.isChecked(),
                "discord_rpc": self.chk_discord_rpc.isChecked(),
            },
        }
        self._populate_profiles_combo(f"user:{name}")
        QMessageBox.information(
            self,
            tr(self.lang, "dlg_prof_saved_title"),
            tr(self.lang, "dlg_prof_saved_text", name=name),
        )

    def _delete_profile(self) -> None:
        key = str(self.combo_profile.currentData() or "__current__")
        if not key.startswith("user:"):
            QMessageBox.information(self, tr(self.lang, "dlg_prof_del_title"), tr(self.lang, "dlg_prof_del_warn"))
            return
        name = key[5:]
        reply = QMessageBox.question(
            self,
            tr(self.lang, "dlg_prof_del_title"),
            tr(self.lang, "dlg_prof_del_confirm", name=name),
        )
        if reply == QMessageBox.StandardButton.Yes:
            profiles = self.cfg.get("profiles", {})
            if isinstance(profiles, dict):
                profiles.pop(name, None)
            self._populate_profiles_combo("__current__")

    def _on_mod_row_changed(self, row: int) -> None:
        idx = -1
        if row >= 0:
            item = self.mods_list.item(row)
            if item:
                folder = str(item.data(Qt.ItemDataRole.UserRole) or "")
                idx = next((i for i, m in enumerate(self._mod_entries) if m.get("folder") == folder), -1)
        if idx < 0 or idx >= len(self._mod_entries):
            self.lbl_mod_preview.setVisible(False)
            self.lbl_mod_info.setText(tr(self.lang, "mods_empty_info"))
            return
        m = self._mod_entries[idx]
        prev_path = m.get("preview_path")
        if prev_path and Path(str(prev_path)).is_file():
            pix = QPixmap(str(prev_path))
            if not pix.isNull():
                scaled = pix.scaled(
                    200,
                    60,
                    Qt.AspectRatioMode.KeepAspectRatio,
                    Qt.TransformationMode.SmoothTransformation,
                )
                self.lbl_mod_preview.setPixmap(scaled)
                self.lbl_mod_preview.setVisible(True)
            else:
                self.lbl_mod_preview.setVisible(False)
        else:
            self.lbl_mod_preview.setVisible(False)

        folder = str(m.get("folder", ""))
        text_parts = [
            f"<b>{html.escape(str(m.get('name', '')))}</b> (v{html.escape(str(m.get('version', '1.0')))})<br>"
            f"<span style='color:#8CF5AD;'>{tr(self.lang, 'mod_info_cat')}</span> {html.escape(str(m.get('category', 'Mod')))}<br>"
            f"<span style='color:#8CF5AD;'>{tr(self.lang, 'mod_info_author')}</span> {html.escape(str(m.get('author', '')))}<br>"
            f"<span style='color:#8CF5AD;'>{tr(self.lang, 'mod_info_folder')}</span> mods/{html.escape(folder)}<br>"
            f"<span style='color:#8CF5AD;'>{tr(self.lang, 'mod_info_tex')}</span> {m.get('tex_count', 0)} &nbsp;|&nbsp; "
            f"<span style='color:#8CF5AD;'>{tr(self.lang, 'mod_info_files')}</span> {m.get('file_count', 0)} &nbsp;|&nbsp; "
            f"<span style='color:#8CF5AD;'>{tr(self.lang, 'mod_info_arcv')}</span> {m.get('arcv_count', 0)} &nbsp;|&nbsp; "
            f"<span style='color:#8CF5AD;'>{tr(self.lang, 'mod_info_strings')}</span> {m.get('string_count', 0)}<br><br>"
            f"{html.escape(str(m.get('description', '')))}"
        ]

        mod_conf = self._conflicts.get("by_mod", {}).get(folder)
        if mod_conf:
            text_parts.append(f"<br><br><span style='color:#F5CF7E;'><b>{tr(self.lang, 'mod_conflict_hdr')}</b></span><br>")
            for other, cnt in mod_conf.get("overrides", {}).items():
                cnt_txt = tr(self.lang, "mod_count_res", n=cnt)
                text_parts.append(
                    f"<span style='color:#F5CF7E;'>• {tr(self.lang, 'mod_overrides')}</span> "
                    f"{html.escape(other)} ({cnt_txt})<br>"
                )
            for other, cnt in mod_conf.get("overridden_by", {}).items():
                cnt_txt = tr(self.lang, "mod_count_res", n=cnt)
                text_parts.append(
                    f"<span style='color:#F5CF7E;'>• {tr(self.lang, 'mod_overridden_by')}</span> "
                    f"{html.escape(other)} ({cnt_txt})<br>"
                )

        self.lbl_mod_info.setText("".join(text_parts))

    def _reset_default_controls(self) -> None:
        self._select_combo_data(self.combo_input, DEFAULT_CONTROLS["input_mode"])
        self.chk_mouse_cam.setChecked(bool(DEFAULT_CONTROLS["mouse_camera"]))
        self.slider_sens.setValue(10)
        self.slider_gp_sens.setValue(10)
        self.chk_inv_x.setChecked(False)
        self.chk_inv_y.setChecked(False)
        self.chk_gp_rumble.setChecked(bool(DEFAULT_CONTROLS["gamepad_rumble"]))
        self._select_combo_data(self.combo_lmb, DEFAULT_CONTROLS["mouse_lmb_action"])
        self._select_combo_data(self.combo_rmb, DEFAULT_CONTROLS["mouse_rmb_action"])
        self._select_combo_data(self.combo_mmb, DEFAULT_CONTROLS["mouse_mmb_action"])
        self._select_combo_data(self.combo_wheel_up, DEFAULT_CONTROLS["mouse_wheel_up_action"])
        self._select_combo_data(self.combo_wheel_down, DEFAULT_CONTROLS["mouse_wheel_down_action"])
        for k, btn in self.key_buttons.items():
            btn.set_key_name(str(DEFAULT_CONTROLS[k]))

    def _open_saves_folder(self) -> None:
        SAVEDATA_DIR.mkdir(parents=True, exist_ok=True)
        os.startfile(str(SAVEDATA_DIR))  # type: ignore[attr-defined]

    def _backup_saves(self) -> None:
        try:
            zip_path, count = backup_savedata_zip(SAVEDATA_DIR, BACKUPS_DIR)
        except Exception as exc:
            QMessageBox.warning(self, tr(self.lang, "dlg_backup_err_title"), str(exc))
            return
        if count == 0:
            QMessageBox.information(self, tr(self.lang, "dlg_backup_empty_title"), tr(self.lang, "dlg_backup_empty_text"))
            return
        QMessageBox.information(
            self,
            tr(self.lang, "dlg_backup_ok_title"),
            tr(self.lang, "dlg_backup_ok_text", count=count, path=zip_path),
        )

    def _restore_saves(self) -> None:
        backups = list_save_backups(BACKUPS_DIR)
        if not backups:
            QMessageBox.information(self, tr(self.lang, "dlg_restore_title"), tr(self.lang, "dlg_restore_empty"))
            return

        names = [p.name for p in backups]
        dlg = QInputDialog(self)
        dlg.setWindowTitle(tr(self.lang, "dlg_restore_title"))
        dlg.setLabelText(tr(self.lang, "dlg_restore_prompt"))
        dlg.setComboBoxItems(names)
        dlg.setComboBoxEditable(False)
        dlg.setMinimumWidth(380)
        for btn in dlg.findChildren(QPushButton):
            btn.setFocusPolicy(Qt.FocusPolicy.NoFocus)
            btn.setCursor(Qt.CursorShape.PointingHandCursor)
        if dlg.exec() != QInputDialog.DialogCode.Accepted:
            return

        picked = dlg.textValue()
        chosen = next((p for p in backups if p.name == picked), backups[0])
        reply = QMessageBox.question(
            self,
            tr(self.lang, "dlg_restore_title"),
            tr(self.lang, "dlg_restore_confirm", name=chosen.name),
        )
        if reply != QMessageBox.StandardButton.Yes:
            return

        try:
            count, safety = restore_savedata_zip(chosen, SAVEDATA_DIR, BACKUPS_DIR)
        except Exception as exc:
            QMessageBox.warning(self, tr(self.lang, "dlg_restore_err_title"), str(exc))
            return

        msg = (
            tr(self.lang, "dlg_restore_ok_with_safety", count=count, safety=safety)
            if safety is not None
            else tr(self.lang, "dlg_restore_ok_text", count=count)
        )
        QMessageBox.information(self, tr(self.lang, "dlg_restore_ok_title"), msg)

    def _create_desktop_shortcut(self) -> None:
        cfg = self._collect_config()
        self._sync_dynamic_mods(cfg)
        CONFIG_PATH.parent.mkdir(parents=True, exist_ok=True)
        CONFIG_PATH.write_text(json.dumps(cfg, indent=2, ensure_ascii=False), encoding="utf-8")

        exe_path = resolve_port_path(cfg["game"]["executable_path"])
        if not exe_path.exists():
            QMessageBox.critical(
                self,
                tr(self.lang, "dlg_exe_missing_title"),
                tr(self.lang, "dlg_exe_missing_text", path=exe_path),
            )
            return

        ico_path: Path | None = None
        if LAUNCHER_ICON.exists():
            pix = QPixmap(str(LAUNCHER_ICON))
            if not pix.isNull():
                scaled = pix.scaled(
                    256,
                    256,
                    Qt.AspectRatioMode.KeepAspectRatio,
                    Qt.TransformationMode.SmoothTransformation,
                )
                buf = QBuffer()
                buf.open(QIODevice.OpenModeFlag.WriteOnly)
                if scaled.save(buf, "PNG"):
                    LAUNCHER_DIR.mkdir(parents=True, exist_ok=True)
                    ico_path = write_png_as_ico(bytes(buf.data()), scaled.width(), scaled.height(), LAUNCHER_DIR / "icon.ico")

        try:
            lnk_path = create_desktop_shortcut(exe_path, CONFIG_PATH, DATA_ROOT, icon_path=ico_path)
        except Exception as exc:
            QMessageBox.warning(self, tr(self.lang, "dlg_shortcut_err_title"), str(exc))
            return

        QMessageBox.information(
            self,
            tr(self.lang, "dlg_shortcut_ok_title"),
            tr(self.lang, "dlg_shortcut_ok_text", path=lnk_path),
        )

    def _open_boot_log(self) -> None:
        if not BOOT_LOG_PATH.exists():
            QMessageBox.information(self, tr(self.lang, "dlg_log_missing_title"), tr(self.lang, "dlg_log_missing_text"))
            return
        os.startfile(str(BOOT_LOG_PATH))  # type: ignore[attr-defined]

    def _open_screenshots_folder(self) -> None:
        SCREENSHOTS_DIR.mkdir(parents=True, exist_ok=True)
        os.startfile(str(SCREENSHOTS_DIR))  # type: ignore[attr-defined]

    def _reset_all_settings(self) -> None:
        reply = QMessageBox.question(self, tr(self.lang, "dlg_reset_title"), tr(self.lang, "dlg_reset_text"))
        if reply != QMessageBox.StandardButton.Yes:
            return
        self._select_combo_data(self.combo_monitor, int(DEFAULT_GRAPHICS["monitor_index"]))
        self._select_combo_data(self.combo_mode, DEFAULT_GRAPHICS["display_mode"])
        self.combo_aspect.blockSignals(True)
        self._select_combo_data(self.combo_aspect, DEFAULT_GRAPHICS["aspect_ratio"])
        self.combo_aspect.blockSignals(False)
        self._update_resolution_options((DEFAULT_GRAPHICS["width"], DEFAULT_GRAPHICS["height"]))
        self._select_combo_data(self.combo_render, DEFAULT_GRAPHICS["render_resolution"])
        self._select_combo_data(self.combo_fps, DEFAULT_GRAPHICS["fps_limit"])
        self._select_combo_data(self.combo_fps_counter, DEFAULT_GRAPHICS["fps_counter"])
        self._select_combo_data(self.combo_msaa, DEFAULT_GRAPHICS["msaa"])
        self._select_combo_data(self.combo_tex_filter, DEFAULT_GRAPHICS["texture_filter"])
        self.slider_sharp.setValue(int(DEFAULT_GRAPHICS["sharpness"]))
        self.chk_vsync.setChecked(bool(DEFAULT_GRAPHICS["vsync"]))
        self.chk_fxaa.setChecked(bool(DEFAULT_GRAPHICS["fxaa"]))
        self.chk_bloom.setChecked(bool(DEFAULT_GRAPHICS["bloom"]))
        self._select_combo_data(self.combo_bloom_strength, DEFAULT_GRAPHICS["bloom_intensity"])
        self.combo_bloom_strength.setEnabled(self.chk_bloom.isChecked())
        self.chk_vibrance.setChecked(bool(DEFAULT_GRAPHICS["color_vibrance"]))
        self.chk_vignette.setChecked(bool(DEFAULT_GRAPHICS["vignette"]))
        self.chk_debanding.setChecked(bool(DEFAULT_GRAPHICS["debanding"]))
        self.chk_psp_grid.setChecked(bool(DEFAULT_GRAPHICS["psp_grid"]))
        self.chk_chromatic.setChecked(bool(DEFAULT_GRAPHICS["chromatic_aberration"]))
        self.chk_cel_outline.setChecked(bool(DEFAULT_GRAPHICS["cel_outline"]))

        self._select_combo_data(self.combo_audio_dev, DEFAULT_AUDIO["audio_device"])
        self.chk_mute_unfocused.setChecked(bool(DEFAULT_AUDIO["mute_on_focus_loss"]))

        self._reset_default_controls()

        self.chk_60fps.setChecked(bool(DEFAULT_PATCHES["patch_60fps"]))
        self.chk_wide.setChecked(bool(DEFAULT_PATCHES["patch_widescreen"]))
        self.chk_debug.setChecked(bool(DEFAULT_PATCHES["debug_console"]))
        self.chk_skip_intro.setChecked(bool(DEFAULT_PATCHES["skip_intro_videos"]))
        self.chk_discord_rpc.setChecked(bool(DEFAULT_PATCHES["discord_rpc"]))
        self._refresh_status()

    def _collect_config(self) -> dict:
        w, h = self.combo_res.currentData()
        game_out = {
            **self.cfg.get("game", {}),
            "game_data_dir": self.edit_data.text().strip(),
            "elf_path": self.edit_elf.text().strip(),
            "executable_path": self.edit_exe.text().strip(),
        }
        bg_val = self.edit_bg.text().strip()
        if bg_val:
            game_out["launcher_bg"] = bg_val

        graphics_out = {
            "resolution": f"{w}x{h}",
            "width": w,
            "height": h,
            "display_mode": self.combo_mode.currentData(),
            "aspect_ratio": self.combo_aspect.currentData(),
            "render_resolution": self.combo_render.currentData(),
            "fps_limit": self.combo_fps.currentData(),
            "monitor_index": int(self.combo_monitor.currentData() or 0),
            "fps_counter": str(self.combo_fps_counter.currentData() or "title"),
            "msaa": self.combo_msaa.currentData(),
            "texture_filter": self.combo_tex_filter.currentData(),
            "vsync": self.chk_vsync.isChecked(),
            "sharpness": self.slider_sharp.value(),
            "fxaa": self.chk_fxaa.isChecked(),
            "bloom": self.chk_bloom.isChecked(),
            "bloom_intensity": self.combo_bloom_strength.currentData(),
            "color_vibrance": self.chk_vibrance.isChecked(),
            "vignette": self.chk_vignette.isChecked(),
            "debanding": self.chk_debanding.isChecked(),
            "psp_grid": self.chk_psp_grid.isChecked(),
            "chromatic_aberration": self.chk_chromatic.isChecked(),
            "cel_outline": self.chk_cel_outline.isChecked(),
        }
        audio_out = {
            "audio_device": str(self.combo_audio_dev.currentData() or "default"),
            "mute_on_focus_loss": self.chk_mute_unfocused.isChecked(),
        }
        ctrl_out = {
            "input_mode": self.combo_input.currentData(),
            "mouse_camera": self.chk_mouse_cam.isChecked(),
            "mouse_sensitivity": round(self.slider_sens.value() / 10.0, 2),
            "gamepad_sensitivity": round(self.slider_gp_sens.value() / 10.0, 2),
            "invert_camera_x": self.chk_inv_x.isChecked(),
            "invert_camera_y": self.chk_inv_y.isChecked(),
            "gamepad_rumble": self.chk_gp_rumble.isChecked(),
            "mouse_lmb_action": self.combo_lmb.currentData(),
            "mouse_rmb_action": self.combo_rmb.currentData(),
            "mouse_mmb_action": self.combo_mmb.currentData(),
            "mouse_wheel_up_action": self.combo_wheel_up.currentData(),
            "mouse_wheel_down_action": self.combo_wheel_down.currentData(),
        }
        for k, btn in self.key_buttons.items():
            ctrl_out[k] = btn.key_name()

        mods_out = {
            "mods_dir": str(MODS_DIR),
            "enabled": [m["folder"] for m in self._mod_entries if m.get("enabled")],
            "dump_textures": self.chk_dump_tex.isChecked(),
        }
        prev_patches = self.cfg.get("patches", {})
        patches_out = {
            "patch_60fps": self.chk_60fps.isChecked(),
            "patch_widescreen": self.chk_wide.isChecked(),
            "debug_console": self.chk_debug.isChecked(),
            "skip_intro_videos": self.chk_skip_intro.isChecked(),
            "discord_rpc": self.chk_discord_rpc.isChecked(),
        }
        discord_id = str(prev_patches.get("discord_client_id", "")).strip()
        if discord_id:
            patches_out["discord_client_id"] = discord_id
        launcher_out = {
            "language": self.lang,
        }
        profiles_out = self.cfg.get("profiles", {})
        if not isinstance(profiles_out, dict):
            profiles_out = {}

        # Active keys MUST come before "profiles" because C++ extractJson* scans from index 0.
        self.cfg = {
            "game": game_out,
            "graphics": graphics_out,
            "audio": audio_out,
            "controls": ctrl_out,
            "mods": mods_out,
            "patches": patches_out,
            "launcher": launcher_out,
            "profiles": profiles_out,
        }
        return self.cfg

    def _refresh_status(self) -> None:
        data_ok = (resolve_data_path(self.edit_data.text()) / "PSP_GAME" / "USRDIR" / "psp_ben10.bin").exists()
        elf_ok = resolve_data_path(self.edit_elf.text()).exists()
        exe_ok = resolve_port_path(self.edit_exe.text()).exists()
        active_mods = sum(1 for m in self._mod_entries if m.get("enabled"))
        total_mods = len(self._mod_entries)
        if data_ok and elf_ok and exe_ok:
            self.status_lbl.setStyleSheet("")
            self.status_lbl.setText(tr(self.lang, "status_ready", active=active_mods, total=total_mods))
        else:
            missing = []
            if not data_ok:
                missing.append(tr(self.lang, "missing_assets"))
            if not elf_ok:
                missing.append(tr(self.lang, "missing_elf"))
            if not exe_ok:
                missing.append(tr(self.lang, "missing_exe"))
            self.status_lbl.setStyleSheet(
                "background-color: rgba(240, 195, 109, 32); border: 1px solid rgba(240, 195, 109, 90);"
                "border-radius: 10px; color: #F5CF7E; padding: 4px 10px; font-size: 8.5pt; font-weight: 600;"
            )
            self.status_lbl.setText(
                tr(self.lang, "status_missing", missing=", ".join(missing), active=active_mods, total=total_mods)
            )

    def _sync_dynamic_mods(self, cfg: dict) -> None:
        """Regenerate dynamic mod assets (e.g. KBM_UI key/mouse prompts) before launch."""
        enabled = cfg.get("mods", {}).get("enabled", [])
        kbm_dir = MODS_DIR / "KBM_UI"
        if "KBM_UI" in enabled and kbm_dir.is_dir():
            try:
                generate_kbm_ui_textures(cfg.get("controls", {}), kbm_dir)
            except Exception as exc:
                print(f"[warn] KBM_UI texture generation failed: {exc}", file=sys.stderr)

    def _on_launch(self) -> None:
        cfg = self._collect_config()
        self._sync_dynamic_mods(cfg)
        CONFIG_PATH.parent.mkdir(parents=True, exist_ok=True)
        CONFIG_PATH.write_text(json.dumps(cfg, indent=2, ensure_ascii=False), encoding="utf-8")

        exe_path = resolve_port_path(cfg["game"]["executable_path"])
        if not exe_path.exists():
            QMessageBox.critical(
                self,
                tr(self.lang, "dlg_exe_missing_title"),
                tr(self.lang, "dlg_exe_missing_text", path=exe_path),
            )
            return

        creationflags = 0
        if os.name == "nt" and not cfg.get("patches", {}).get("debug_console", False):
            creationflags = subprocess.DETACHED_PROCESS
        subprocess.Popen(
            [str(exe_path), "--config", str(CONFIG_PATH)],
            cwd=str(DATA_ROOT),
            creationflags=creationflags,
        )
        self.close()


def main() -> int:
    app = QApplication(sys.argv)
    for fpath in (r"C:\Windows\Fonts\segoeui.ttf", r"C:\Windows\Fonts\segoeuib.ttf"):
        if Path(fpath).exists():
            QFontDatabase.addApplicationFont(fpath)
    app.setStyleSheet(MATERIAL_QSS)
    win = LauncherWindow()

    if len(sys.argv) >= 3 and sys.argv[1] == "--render-previews":
        out_dir = Path(sys.argv[2])
        prefix = sys.argv[3] if len(sys.argv) >= 4 else "new_"
        out_dir.mkdir(parents=True, exist_ok=True)
        win.show()
        app.processEvents()
        pages = [
            (0, f"{prefix}launcher_gfx.png"),
            (1, f"{prefix}launcher_controls.png"),
            (2, f"{prefix}launcher_mods.png"),
            (3, f"{prefix}launcher_patches.png"),
            (4, f"{prefix}launcher_extras.png"),
        ]
        for idx, name in pages:
            win.stack.setCurrentIndex(idx)
            win.nav_group.button(idx).setChecked(True)
            app.processEvents()
            win.grab().save(str(out_dir / name))
        return 0

    win.show()
    return app.exec()


if __name__ == "__main__":
    raise SystemExit(main())

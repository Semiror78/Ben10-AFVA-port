"""
Dynamic PNG icon atlas & QTE prompt generator for the KBM_UI mod.
Renders crisp 3D-beveled keyboard keycaps and sculpted mouse button icons
matching the user's current `controls` configuration in `config.json`.
"""

from __future__ import annotations

from pathlib import Path
from typing import Iterable

from PyQt6.QtCore import QPointF, QRectF, Qt
from PyQt6.QtGui import (
    QColor,
    QFont,
    QGuiApplication,
    QImage,
    QLinearGradient,
    QPainter,
    QPainterPath,
    QPen,
    QPolygonF,
    QRadialGradient,
)

# Hashes expected by the game's PSP GU texture replacement hooks.
ATLAS_FILENAME = "036ab56033b98bb4_128x32.png"
SQUARE_QTE_FILENAMES = (
    "675a652b743dc32f_32x32.png",
    "9a5f257c92239b2f_32x32.png",
    "b67f2f83e39c5398_32x32.png",
    "bb8e3c6280a9732f_32x32.png",
    "ef34549104ef8798_32x32.png",
)

# 16x scale of the native 128x32 button atlas -> 2048x512.
ATLAS_W = 2048
ATLAS_H = 512

# (action_key, x, y, w, h) matching PSP UVs in 036ab56033b98bb4_128x32.png.
ATLAS_CELLS: tuple[tuple[str, int, int, int, int], ...] = (
    ("cross", 0, 0, 256, 256),
    ("square", 256, 0, 256, 256),
    ("triangle", 512, 0, 256, 256),
    ("circle", 768, 0, 256, 256),
    ("ltrigger", 1024, 0, 512, 256),
    ("rtrigger", 1536, 0, 512, 256),
    ("select", 0, 256, 512, 256),
    ("start", 512, 256, 512, 256),
    ("dpad_left", 1024, 256, 256, 256),
    ("dpad_down", 1280, 256, 256, 256),
    ("dpad_right", 1536, 256, 256, 256),
    ("dpad_up", 1792, 256, 256, 256),
)

MOUSE_BIND_FIELDS: tuple[tuple[str, str], ...] = (
    ("mouse_lmb_action", "lmb"),
    ("mouse_rmb_action", "rmb"),
    ("mouse_mmb_action", "mmb"),
    ("mouse_wheel_up_action", "wheel_up"),
    ("mouse_wheel_down_action", "wheel_down"),
)

KEY_LABEL_MAP: dict[str, str] = {
    "Space": "SPACE",
    "Escape": "ESC",
    "Return": "ENTER",
    "Enter": "ENTER",
    "Tab": "TAB",
    "Backspace": "BKSP",
    "Shift": "SHIFT",
    "Ctrl": "CTRL",
    "Control": "CTRL",
    "Alt": "ALT",
    "Up": "↑",
    "Down": "↓",
    "Left": "←",
    "Right": "→",
    "Insert": "INS",
    "Delete": "DEL",
    "Home": "HOME",
    "End": "END",
    "PageUp": "PGUP",
    "PageDown": "PGDN",
    "CapsLock": "CAPS",
}

ACTION_ACCENT_HEX: dict[str, str] = {
    "cross": "#47E67A",
    "square": "#5AA8FF",
    "triangle": "#F7BD42",
    "circle": "#F46262",
    "ltrigger": "#D8EAE0",
    "rtrigger": "#D8EAE0",
    "start": "#D8EAE0",
    "select": "#D8EAE0",
    "dpad_up": "#7EE8A4",
    "dpad_down": "#7EE8A4",
    "dpad_left": "#7EE8A4",
    "dpad_right": "#7EE8A4",
}

DEFAULT_ACTION_KEYS: dict[str, str] = {
    "cross": "Space",
    "circle": "K",
    "square": "L",
    "triangle": "I",
    "ltrigger": "Q",
    "rtrigger": "E",
    "start": "Escape",
    "select": "Tab",
    "dpad_up": "Up",
    "dpad_down": "Down",
    "dpad_left": "Left",
    "dpad_right": "Right",
}


_STANDALONE_APP: QGuiApplication | None = None


def _ensure_qt_app() -> None:
    global _STANDALONE_APP
    if QGuiApplication.instance() is None:
        _STANDALONE_APP = QGuiApplication([])


def resolve_action_inputs(controls_cfg: dict) -> dict[str, tuple[str, str]]:
    """Map each PSP button action -> ('mouse', part) or ('key', key_name)."""
    mouse_map: dict[str, str] = {}
    for cfg_key, part in MOUSE_BIND_FIELDS:
        act = str(controls_cfg.get(cfg_key, "")).strip()
        if act and act != "none" and act not in mouse_map:
            mouse_map[act] = part

    resolved: dict[str, tuple[str, str]] = {}
    for act, default_key in DEFAULT_ACTION_KEYS.items():
        if act in mouse_map:
            resolved[act] = ("mouse", mouse_map[act])
        else:
            kname = str(controls_cfg.get(f"key_{act}", default_key) or default_key).strip()
            resolved[act] = ("key", kname or default_key)
    return resolved


def _format_key_label(key_name: str) -> str:
    if key_name in KEY_LABEL_MAP:
        return KEY_LABEL_MAP[key_name]
    upper = key_name.upper()
    if len(upper) <= 5:
        return upper
    return upper[:5]


def _draw_keycap(
    p: QPainter,
    cell: QRectF,
    key_name: str,
    accent: QColor,
    press_offset: float = 0.0,
    glow_boost: float = 0.0,
) -> None:
    label = _format_key_label(key_name)
    is_wide_cell = cell.width() > cell.height() * 1.35
    is_space = label == "SPACE"
    is_arrow = label in ("↑", "↓", "←", "→")

    if is_wide_cell:
        w = cell.width() * (0.76 if is_space or len(label) >= 3 else 0.50)
        h = cell.height() * 0.72
    elif is_space:
        w = cell.width() * 0.88
        h = cell.height() * 0.64
    else:
        w = cell.width() * 0.78
        h = cell.height() * 0.78

    cx = cell.center().x()
    cy = cell.center().y() + press_offset
    outer = QRectF(cx - w * 0.5, cy - h * 0.5, w, h)
    radius = min(w, h) * 0.17

    # Subtle ambient glow when animated QTE frame pulses
    if glow_boost > 0.01:
        g_rad = max(w, h) * 0.68
        rg = QRadialGradient(QPointF(cx, cy), g_rad)
        c0 = QColor(accent)
        c0.setAlpha(int(120 * glow_boost))
        c1 = QColor(accent)
        c1.setAlpha(0)
        rg.setColorAt(0.45, c0)
        rg.setColorAt(1.0, c1)
        p.setPen(Qt.PenStyle.NoPen)
        p.setBrush(rg)
        p.drawEllipse(QPointF(cx, cy), g_rad, g_rad)

    # Drop shadow / 3D skirt
    shadow_rect = outer.adjusted(-3.0, 5.0, 3.0, 11.0)
    p.setPen(Qt.PenStyle.NoPen)
    p.setBrush(QColor(8, 12, 10, 175))
    p.drawRoundedRect(shadow_rect, radius + 3.0, radius + 3.0)

    # Outer beveled key body
    body_grad = QLinearGradient(outer.topLeft(), outer.bottomLeft())
    body_grad.setColorAt(0.0, QColor("#36403C"))
    body_grad.setColorAt(0.7, QColor("#1D2421"))
    body_grad.setColorAt(1.0, QColor("#131816"))
    p.setBrush(body_grad)
    p.setPen(QPen(QColor("#0B0F0D"), 4.0))
    p.drawRoundedRect(outer, radius, radius)

    # Top recessed key face
    pad_x = max(11.0, w * 0.085)
    pad_top = max(8.0, h * 0.065)
    pad_bot = max(14.0, h * 0.135)
    face = QRectF(
        outer.left() + pad_x,
        outer.top() + pad_top,
        outer.width() - pad_x * 2.0,
        outer.height() - pad_top - pad_bot,
    )
    face_r = max(8.0, radius * 0.72)
    face_grad = QLinearGradient(face.topLeft(), face.bottomLeft())
    face_grad.setColorAt(0.0, QColor("#45514B" if glow_boost <= 0.1 else "#4E5C55"))
    face_grad.setColorAt(1.0, QColor("#29322E"))
    p.setBrush(face_grad)
    border_col = QColor(accent)
    border_col.setAlpha(int(145 + 90 * glow_boost))
    p.setPen(QPen(border_col, 3.2))
    p.drawRoundedRect(face, face_r, face_r)

    # Bottom accent indicator bar along the key lip
    bar_w = face.width() * 0.44
    bar_h = max(4.5, h * 0.032)
    bar_rect = QRectF(cx - bar_w * 0.5, face.bottom() + (pad_bot - bar_h) * 0.38, bar_w, bar_h)
    p.setPen(Qt.PenStyle.NoPen)
    bar_col = QColor(accent)
    bar_col.setAlpha(235)
    p.setBrush(bar_col)
    p.drawRoundedRect(bar_rect, bar_h * 0.5, bar_h * 0.5)

    # Key text / symbol
    p.setPen(QColor("#FFFFFF"))
    if is_arrow:
        px_size = int(face.height() * 0.62)
    elif len(label) == 1:
        px_size = int(face.height() * 0.58)
    elif len(label) == 2:
        px_size = int(face.height() * 0.46)
    elif len(label) == 3:
        px_size = int(min(face.height() * (0.43 if is_wide_cell else 0.38), face.width() * 0.32))
    else:
        px_size = int(min(face.height() * (0.34 if is_wide_cell else 0.29), face.width() * 0.24))

    font = QFont("Segoe UI")
    font.setPixelSize(max(18, px_size))
    font.setBold(True)
    p.setFont(font)
    p.drawText(face.adjusted(4.0, -2.0, -4.0, 0.0), Qt.AlignmentFlag.AlignCenter, label)


def _draw_mouse_arrow(p: QPainter, tip_x: float, tip_y: float, pointing_up: bool, size: float, fill: QColor) -> None:
    sign = -1.0 if pointing_up else 1.0
    poly = QPolygonF([
        QPointF(tip_x, tip_y),
        QPointF(tip_x - size * 0.65, tip_y - sign * size * 0.72),
        QPointF(tip_x + size * 0.65, tip_y - sign * size * 0.72),
    ])
    p.setPen(QPen(QColor("#0B100E"), 2.5, Qt.PenStyle.SolidLine, Qt.PenCapStyle.RoundCap, Qt.PenJoinStyle.RoundJoin))
    p.setBrush(fill)
    p.drawPolygon(poly)


def _draw_mouse(
    p: QPainter,
    cell: QRectF,
    part: str,
    accent: QColor,
    press_offset: float = 0.0,
    glow_boost: float = 0.0,
) -> None:
    h = cell.height() * 0.84
    w = h * 0.66
    cx = cell.center().x()
    cy = cell.center().y() + press_offset
    body = QRectF(cx - w * 0.5, cy - h * 0.5, w, h)

    if glow_boost > 0.01:
        g_rad = h * 0.64
        rg = QRadialGradient(QPointF(cx, cy), g_rad)
        c0 = QColor(accent)
        c0.setAlpha(int(120 * glow_boost))
        c1 = QColor(accent)
        c1.setAlpha(0)
        rg.setColorAt(0.42, c0)
        rg.setColorAt(1.0, c1)
        p.setPen(Qt.PenStyle.NoPen)
        p.setBrush(rg)
        p.drawEllipse(QPointF(cx, cy), g_rad, g_rad)

    # Outer shadow
    p.setPen(Qt.PenStyle.NoPen)
    p.setBrush(QColor(8, 12, 10, 175))
    p.drawRoundedRect(body.adjusted(-3.0, 5.0, 3.0, 9.0), w * 0.48, w * 0.44)

    # Full mouse shell
    body_path = QPainterPath()
    body_path.addRoundedRect(body, w * 0.46, w * 0.42)

    shell_grad = QLinearGradient(body.topLeft(), body.bottomLeft())
    shell_grad.setColorAt(0.0, QColor("#3A4540"))
    shell_grad.setColorAt(0.55, QColor("#252D29"))
    shell_grad.setColorAt(1.0, QColor("#171D1A"))
    p.setBrush(shell_grad)
    p.setPen(Qt.PenStyle.NoPen)
    p.drawPath(body_path)

    split_y = body.top() + h * 0.45

    # Clipped left / right upper button plates
    p.save()
    p.setClipPath(body_path)

    hi_grad = QLinearGradient(body.topLeft(), QPointF(body.left(), split_y))
    c_top = QColor(accent).lighter(118)
    c_bot = QColor(accent).darker(112)
    hi_grad.setColorAt(0.0, c_top)
    hi_grad.setColorAt(1.0, c_bot)

    dim_grad = QLinearGradient(body.topLeft(), QPointF(body.left(), split_y))
    dim_grad.setColorAt(0.0, QColor("#4A5650"))
    dim_grad.setColorAt(1.0, QColor("#303934"))

    left_rect = QRectF(body.left(), body.top(), w * 0.5, split_y - body.top())
    right_rect = QRectF(cx, body.top(), w * 0.5, split_y - body.top())

    p.setPen(Qt.PenStyle.NoPen)
    p.setBrush(hi_grad if part == "lmb" else dim_grad)
    p.drawRect(left_rect)
    p.setBrush(hi_grad if part == "rmb" else dim_grad)
    p.drawRect(right_rect)

    # Subtle bottom Omnitrix emblem dot / grip accent on palm rest
    palm_col = QColor(accent)
    palm_col.setAlpha(155)
    p.setBrush(palm_col)
    p.drawRoundedRect(QRectF(cx - w * 0.11, body.bottom() - h * 0.16, w * 0.22, h * 0.045), 3.0, 3.0)

    # Seam lines separating LMB, RMB, and palm rest
    seam_pen = QPen(QColor("#111714"), 4.0)
    p.setPen(seam_pen)
    p.drawLine(QPointF(body.left(), split_y), QPointF(body.right(), split_y))
    p.drawLine(QPointF(cx, body.top()), QPointF(cx, split_y))
    p.restore()

    # Crisp outer border around mouse
    p.setBrush(Qt.BrushStyle.NoBrush)
    p.setPen(QPen(QColor("#0B0F0D"), 4.2))
    p.drawPath(body_path)
    inner_border = QPainterPath()
    inner_border.addRoundedRect(body.adjusted(2.5, 2.5, -2.5, -2.5), w * 0.44, w * 0.40)
    p.setPen(QPen(QColor(255, 255, 255, 42), 1.8))
    p.drawPath(inner_border)

    # Center scroll wheel well + wheel (shifted down slightly for wheel_up cue)
    wheel_w = w * 0.22
    wheel_h = h * 0.23
    wheel_top = body.top() + (h * 0.165 if part == "wheel_up" else (h * 0.115 if part == "wheel_down" else h * 0.135))
    wheel_rect = QRectF(cx - wheel_w * 0.5, wheel_top, wheel_w, wheel_h)
    p.setPen(QPen(QColor("#0B0F0D"), 3.2))
    p.setBrush(QColor("#181E1B"))
    p.drawRoundedRect(wheel_rect.adjusted(-3.0, -3.0, 3.0, 3.0), wheel_w * 0.5, wheel_w * 0.5)

    wheel_active = part in ("mmb", "wheel_up", "wheel_down")
    if wheel_active:
        wgrad = QLinearGradient(wheel_rect.topLeft(), wheel_rect.bottomLeft())
        wgrad.setColorAt(0.0, c_top)
        wgrad.setColorAt(1.0, c_bot)
        p.setBrush(wgrad)
        p.setPen(QPen(QColor("#FFFFFF"), 2.2))
    else:
        p.setBrush(QColor("#59665F"))
        p.setPen(QPen(QColor("#1E2421"), 2.0))
    p.drawRoundedRect(wheel_rect, wheel_w * 0.42, wheel_w * 0.42)

    # Directional / click cues for wheel_up, wheel_down, and mmb
    arrow_fill = QColor("#FFFFFF")
    if part == "wheel_up":
        _draw_mouse_arrow(p, cx, body.top() + h * 0.045, pointing_up=True, size=w * 0.19, fill=arrow_fill)
    elif part == "wheel_down":
        _draw_mouse_arrow(p, cx, split_y + h * 0.095, pointing_up=False, size=w * 0.19, fill=arrow_fill)
    elif part == "mmb":
        # Side press ticks next to wheel to distinguish MMB click from scroll
        tick_pen = QPen(QColor("#FFFFFF"), 3.2, Qt.PenStyle.SolidLine, Qt.PenCapStyle.RoundCap)
        p.setPen(tick_pen)
        wy = wheel_rect.center().y()
        p.drawLine(QPointF(wheel_rect.left() - w * 0.13, wy), QPointF(wheel_rect.left() - w * 0.06, wy))
        p.drawLine(QPointF(wheel_rect.right() + w * 0.06, wy), QPointF(wheel_rect.right() + w * 0.13, wy))


def _render_action_prompt(
    p: QPainter,
    cell: QRectF,
    action: str,
    binding: tuple[str, str],
    press_offset: float = 0.0,
    glow_boost: float = 0.0,
) -> None:
    kind, target = binding
    accent = QColor(ACTION_ACCENT_HEX.get(action, "#D8EAE0"))
    if kind == "mouse":
        _draw_mouse(p, cell, target, accent, press_offset=press_offset, glow_boost=glow_boost)
    else:
        _draw_keycap(p, cell, target, accent, press_offset=press_offset, glow_boost=glow_boost)


def _save_qimage_rgba(img: QImage, path: Path) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    if not img.save(str(path), "PNG"):
        raise RuntimeError(f"Failed to save generated prompt PNG: {path}")


def generate_kbm_ui_textures(controls_cfg: dict, mod_dir: Path) -> int:
    """
    Render `036ab56033b98bb4_128x32.png` and the 5 Square QTE frames into
    `<mod_dir>/textures/` for the provided `controls` dictionary.
    Returns the number of PNG files written.
    """
    _ensure_qt_app()

    bindings = resolve_action_inputs(controls_cfg or {})
    tex_dir = Path(mod_dir) / "textures"
    tex_dir.mkdir(parents=True, exist_ok=True)

    # 1. Main button prompt atlas (2048x512).
    atlas = QImage(ATLAS_W, ATLAS_H, QImage.Format.Format_RGBA8888)
    atlas.fill(Qt.GlobalColor.transparent)
    painter = QPainter(atlas)
    painter.setRenderHint(QPainter.RenderHint.Antialiasing, True)
    painter.setRenderHint(QPainter.RenderHint.TextAntialiasing, True)
    for act, x, y, w, h in ATLAS_CELLS:
        _render_action_prompt(painter, QRectF(float(x), float(y), float(w), float(h)), act, bindings[act])
    painter.end()
    _save_qimage_rgba(atlas, tex_dir / ATLAS_FILENAME)

    # 2. Animated QTE mash prompt frames for the bound "square" button (256x256).
    sq_binding = bindings["square"]
    frame_params: Iterable[tuple[float, float]] = (
        (0.0, 0.0),
        (7.0, 0.85),
        (0.0, 0.25),
        (7.0, 1.00),
        (2.0, 0.15),
    )
    written = 1
    for fname, (press_y, glow) in zip(SQUARE_QTE_FILENAMES, frame_params):
        qte = QImage(256, 256, QImage.Format.Format_RGBA8888)
        qte.fill(Qt.GlobalColor.transparent)
        qp = QPainter(qte)
        qp.setRenderHint(QPainter.RenderHint.Antialiasing, True)
        qp.setRenderHint(QPainter.RenderHint.TextAntialiasing, True)
        _render_action_prompt(
            qp,
            QRectF(0.0, 0.0, 256.0, 256.0),
            "square",
            sq_binding,
            press_offset=press_y,
            glow_boost=glow,
        )
        qp.end()
        _save_qimage_rgba(qte, tex_dir / fname)
        written += 1

    return written

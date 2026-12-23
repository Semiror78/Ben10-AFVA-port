#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <shellapi.h>
#include <mmsystem.h>
#include <xinput.h>

#include "port_config.h"
#include "psp_memory.h"
#include "psp_hle.h"
#include "psp_discord_rpc.h"
#include "prepare.h"
#include "../../recomp/recomp_funcs.h"

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <memory>
#include <sstream>
#include <string>
#include <thread>
#include <vector>

#pragma comment(lib, "user32.lib")
#pragma comment(lib, "gdi32.lib")
#pragma comment(lib, "shell32.lib")
#pragma comment(lib, "xinput.lib")
#pragma comment(lib, "winmm.lib")

namespace {

// PSP controller bitmasks
constexpr uint32_t PSP_CTRL_SELECT   = 0x000001;
constexpr uint32_t PSP_CTRL_START    = 0x000008;
constexpr uint32_t PSP_CTRL_UP       = 0x000010;
constexpr uint32_t PSP_CTRL_RIGHT    = 0x000020;
constexpr uint32_t PSP_CTRL_DOWN     = 0x000040;
constexpr uint32_t PSP_CTRL_LEFT     = 0x000080;
constexpr uint32_t PSP_CTRL_LTRIGGER = 0x000100;
constexpr uint32_t PSP_CTRL_RTRIGGER = 0x000200;
constexpr uint32_t PSP_CTRL_TRIANGLE = 0x001000;
constexpr uint32_t PSP_CTRL_CIRCLE   = 0x002000;
constexpr uint32_t PSP_CTRL_CROSS    = 0x004000;
constexpr uint32_t PSP_CTRL_SQUARE   = 0x008000;

std::string wideToUtf8(const wchar_t* ws) {
    if (!ws || !*ws) return {};
    const int needed = WideCharToMultiByte(CP_UTF8, 0, ws, -1, nullptr, 0, nullptr, nullptr);
    if (needed <= 1) return {};
    std::string out(static_cast<size_t>(needed - 1), '\0');
    WideCharToMultiByte(CP_UTF8, 0, ws, -1, out.data(), needed, nullptr, nullptr);
    return out;
}

std::string readFileText(const std::string& path) {
    std::ifstream in(std::filesystem::u8path(path), std::ios::binary);
    if (!in) return {};
    std::ostringstream ss;
    ss << in.rdbuf();
    return ss.str();
}

std::string extractJsonString(const std::string& json, const std::string& key, const std::string& def) {
    const std::string pat = "\"" + key + "\"";
    auto pos = json.find(pat);
    if (pos == std::string::npos) return def;
    pos = json.find(':', pos + pat.size());
    if (pos == std::string::npos) return def;
    auto q1 = json.find('"', pos + 1);
    if (q1 == std::string::npos) return def;
    auto q2 = json.find('"', q1 + 1);
    while (q2 != std::string::npos && q2 > 0 && json[q2 - 1] == '\\') {
        size_t bs = 0;
        for (size_t p = q2; p > q1 + 1 && json[p - 1] == '\\'; --p) ++bs;
        if ((bs % 2) == 0) break;
        q2 = json.find('"', q2 + 1);
    }
    if (q2 == std::string::npos) return def;
    std::string raw = json.substr(q1 + 1, q2 - q1 - 1);
    std::string unescaped;
    unescaped.reserve(raw.size());
    for (size_t i = 0; i < raw.size(); ++i) {
        if (raw[i] == '\\' && i + 1 < raw.size()) {
            char nxt = raw[i + 1];
            if (nxt == '\\' || nxt == '"' || nxt == '/') {
                unescaped.push_back(nxt);
                ++i;
                continue;
            }
        }
        unescaped.push_back(raw[i]);
    }
    return unescaped;
}

int extractJsonInt(const std::string& json, const std::string& key, int def) {
    const std::string pat = "\"" + key + "\"";
    auto pos = json.find(pat);
    if (pos == std::string::npos) return def;
    pos = json.find(':', pos + pat.size());
    if (pos == std::string::npos) return def;
    try { return std::stoi(json.substr(pos + 1)); } catch (...) { return def; }
}

double extractJsonDouble(const std::string& json, const std::string& key, double def) {
    const std::string pat = "\"" + key + "\"";
    auto pos = json.find(pat);
    if (pos == std::string::npos) return def;
    pos = json.find(':', pos + pat.size());
    if (pos == std::string::npos) return def;
    try { return std::stod(json.substr(pos + 1)); } catch (...) { return def; }
}

bool extractJsonBool(const std::string& json, const std::string& key, bool def) {
    const std::string pat = "\"" + key + "\"";
    auto pos = json.find(pat);
    if (pos == std::string::npos) return def;
    pos = json.find(':', pos + pat.size());
    if (pos == std::string::npos) return def;
    auto sub = json.substr(pos + 1, 16);
    if (sub.find("true") != std::string::npos) return true;
    if (sub.find("false") != std::string::npos) return false;
    return def;
}

std::vector<std::string> extractJsonStringArray(const std::string& json, const std::string& key) {
    std::vector<std::string> out;
    const std::string pat = "\"" + key + "\"";
    auto pos = json.find(pat);
    if (pos == std::string::npos) return out;
    pos = json.find(':', pos + pat.size());
    if (pos == std::string::npos) return out;
    auto lb = json.find('[', pos + 1);
    if (lb == std::string::npos) return out;

    size_t i = lb + 1;
    while (i < json.size()) {
        while (i < json.size() && (json[i] == ' ' || json[i] == '\t' || json[i] == '\r' || json[i] == '\n' || json[i] == ',')) {
            ++i;
        }
        if (i >= json.size() || json[i] == ']') break;
        if (json[i] != '"') {
            ++i;
            continue;
        }
        ++i;
        std::string item;
        while (i < json.size() && json[i] != '"') {
            if (json[i] == '\\' && i + 1 < json.size()) {
                char nxt = json[i + 1];
                if (nxt == '\\' || nxt == '"' || nxt == '/') {
                    item.push_back(nxt);
                    i += 2;
                    continue;
                }
            }
            item.push_back(json[i]);
            ++i;
        }
        if (i < json.size() && json[i] == '"') ++i;
        if (!item.empty()) out.push_back(std::move(item));
    }
    return out;
}

PortConfig loadConfig(const std::string& path) {
    PortConfig cfg;
    const std::string json = readFileText(path);
    if (json.empty()) return cfg;
    cfg.title = extractJsonString(json, "title", cfg.title);
    cfg.game_data_dir = extractJsonString(json, "game_data_dir", cfg.game_data_dir);
    cfg.elf_path = extractJsonString(json, "elf_path", cfg.elf_path);
    cfg.mods_dir = extractJsonString(json, "mods_dir", cfg.mods_dir);
    cfg.enabled_mods = extractJsonStringArray(json, "enabled");
    cfg.dump_textures = extractJsonBool(json, "dump_textures", cfg.dump_textures);
    cfg.width = extractJsonInt(json, "width", cfg.width);
    cfg.height = extractJsonInt(json, "height", cfg.height);
    cfg.monitor_index = extractJsonInt(json, "monitor_index", cfg.monitor_index);
    cfg.display_mode = extractJsonString(json, "display_mode", cfg.display_mode);
    cfg.aspect_ratio = extractJsonString(json, "aspect_ratio", cfg.aspect_ratio);
    cfg.render_resolution = extractJsonString(json, "render_resolution", cfg.render_resolution);
    cfg.fps_limit = extractJsonInt(json, "fps_limit", cfg.fps_limit);
    cfg.fps_counter = extractJsonString(json, "fps_counter", cfg.fps_counter);
    cfg.msaa = extractJsonInt(json, "msaa", cfg.msaa);
    cfg.texture_filter = extractJsonString(json, "texture_filter", cfg.texture_filter);
    cfg.vsync = extractJsonBool(json, "vsync", cfg.vsync);
    cfg.sharpness = extractJsonInt(json, "sharpness", cfg.sharpness);
    cfg.fxaa = extractJsonBool(json, "fxaa", cfg.fxaa);
    cfg.bloom = extractJsonBool(json, "bloom", cfg.bloom);
    cfg.color_vibrance = extractJsonBool(json, "color_vibrance", cfg.color_vibrance);
    cfg.vignette = extractJsonBool(json, "vignette", cfg.vignette);
    cfg.bloom_intensity = extractJsonString(json, "bloom_intensity", cfg.bloom_intensity);
    cfg.debanding = extractJsonBool(json, "debanding", cfg.debanding);
    cfg.psp_grid = extractJsonBool(json, "psp_grid", cfg.psp_grid);
    cfg.chromatic_aberration = extractJsonBool(json, "chromatic_aberration", cfg.chromatic_aberration);
    cfg.cel_outline = extractJsonBool(json, "cel_outline", cfg.cel_outline);
    cfg.audio_device = extractJsonString(json, "audio_device", cfg.audio_device);
    cfg.mute_on_focus_loss = extractJsonBool(json, "mute_on_focus_loss", cfg.mute_on_focus_loss);
    cfg.input_mode = extractJsonString(json, "input_mode", cfg.input_mode);
    cfg.mouse_camera = extractJsonBool(json, "mouse_camera", cfg.mouse_camera);
    cfg.mouse_sensitivity = extractJsonDouble(json, "mouse_sensitivity", cfg.mouse_sensitivity);
    cfg.gamepad_sensitivity = extractJsonDouble(json, "gamepad_sensitivity", cfg.gamepad_sensitivity);
    cfg.gamepad_rumble = extractJsonBool(json, "gamepad_rumble", cfg.gamepad_rumble);
    cfg.invert_camera_x = extractJsonBool(json, "invert_camera_x", cfg.invert_camera_x);
    cfg.invert_camera_y = extractJsonBool(json, "invert_camera_y", cfg.invert_camera_y);
    cfg.mouse_lmb_action = extractJsonString(json, "mouse_lmb_action", cfg.mouse_lmb_action);
    cfg.mouse_rmb_action = extractJsonString(json, "mouse_rmb_action", cfg.mouse_rmb_action);
    cfg.mouse_mmb_action = extractJsonString(json, "mouse_mmb_action", cfg.mouse_mmb_action);
    cfg.mouse_wheel_up_action = extractJsonString(json, "mouse_wheel_up_action", cfg.mouse_wheel_up_action);
    cfg.mouse_wheel_down_action = extractJsonString(json, "mouse_wheel_down_action", cfg.mouse_wheel_down_action);
    cfg.key_up = extractJsonString(json, "key_up", cfg.key_up);
    cfg.key_down = extractJsonString(json, "key_down", cfg.key_down);
    cfg.key_left = extractJsonString(json, "key_left", cfg.key_left);
    cfg.key_right = extractJsonString(json, "key_right", cfg.key_right);
    cfg.key_cross = extractJsonString(json, "key_cross", cfg.key_cross);
    cfg.key_circle = extractJsonString(json, "key_circle", cfg.key_circle);
    cfg.key_square = extractJsonString(json, "key_square", cfg.key_square);
    cfg.key_triangle = extractJsonString(json, "key_triangle", cfg.key_triangle);
    cfg.key_ltrigger = extractJsonString(json, "key_ltrigger", cfg.key_ltrigger);
    cfg.key_rtrigger = extractJsonString(json, "key_rtrigger", cfg.key_rtrigger);
    cfg.key_start = extractJsonString(json, "key_start", cfg.key_start);
    cfg.key_select = extractJsonString(json, "key_select", cfg.key_select);
    cfg.key_dpad_up = extractJsonString(json, "key_dpad_up", cfg.key_dpad_up);
    cfg.key_dpad_down = extractJsonString(json, "key_dpad_down", cfg.key_dpad_down);
    cfg.key_dpad_left = extractJsonString(json, "key_dpad_left", cfg.key_dpad_left);
    cfg.key_dpad_right = extractJsonString(json, "key_dpad_right", cfg.key_dpad_right);
    cfg.patch_60fps = extractJsonBool(json, "patch_60fps", cfg.patch_60fps);
    cfg.patch_widescreen = extractJsonBool(json, "patch_widescreen", cfg.patch_widescreen);
    cfg.skip_intro_videos = extractJsonBool(json, "skip_intro_videos", cfg.skip_intro_videos);
    cfg.discord_rpc = extractJsonBool(json, "discord_rpc", cfg.discord_rpc);
    cfg.discord_client_id = extractJsonString(json, "discord_client_id", cfg.discord_client_id);
    cfg.load_texture_packs = extractJsonBool(json, "load_texture_packs", cfg.load_texture_packs);
    cfg.debug_console = extractJsonBool(json, "debug_console", cfg.debug_console);
    return cfg;
}

bool g_running = true;
int g_winWidth = 1280;
int g_winHeight = 720;
bool g_mouseCaptured = false;
POINT g_lastMouseCenter{0, 0};
uint64_t g_wheelUpUntilMs = 0;
uint64_t g_wheelDownUntilMs = 0;
float g_photoWheelDelta = 0.0f;
float g_photoMouseDx = 0.0f;
float g_photoMouseDy = 0.0f;
bool g_xinputConnected = false;
uint16_t g_lastVibL = 0;
uint16_t g_lastVibR = 0;
bool g_suppressStartUntilEscUp = false;

bool g_autoTest = false;
bool g_autoTestExit = false;
bool g_cutsceneTest = false;
bool g_devMenuTest = false;
bool g_voTest = false;
bool g_debugConsole = false;
std::chrono::steady_clock::time_point g_startTime;

bool writeBmpFile(const std::string& path, const std::vector<uint32_t>& fb, int w, int h) {
    if (w <= 0 || h <= 0 || fb.size() < static_cast<size_t>(w) * static_cast<size_t>(h)) return false;
#pragma pack(push, 1)
    struct BMPHeader {
        uint16_t type{0x4D42};
        uint32_t size{0};
        uint16_t reserved1{0};
        uint16_t reserved2{0};
        uint32_t offBits{54};
        uint32_t biSize{40};
        int32_t  biWidth{0};
        int32_t  biHeight{0};
        uint16_t biPlanes{1};
        uint16_t biBitCount{24};
        uint32_t biCompression{0};
        uint32_t biSizeImage{0};
        int32_t  biXPelsPerMeter{2835};
        int32_t  biYPelsPerMeter{2835};
        uint32_t biClrUsed{0};
        uint32_t biClrImportant{0};
    } hdr;
#pragma pack(pop)

    int rowPitch = (w * 3 + 3) & ~3;
    hdr.size = 54 + rowPitch * h;
    hdr.biWidth = w;
    hdr.biHeight = h;
    hdr.biSizeImage = rowPitch * h;

    std::vector<uint8_t> data(hdr.size);
    std::memcpy(data.data(), &hdr, 54);
    for (int y = 0; y < h; ++y) {
        const uint32_t* srcRow = &fb[(h - 1 - y) * w];
        uint8_t* dstRow = &data[54 + y * rowPitch];
        for (int x = 0; x < w; ++x) {
            uint32_t px = srcRow[x];
            dstRow[x * 3 + 0] = static_cast<uint8_t>((px >> 16) & 0xFF); // B
            dstRow[x * 3 + 1] = static_cast<uint8_t>((px >> 8) & 0xFF);  // G
            dstRow[x * 3 + 2] = static_cast<uint8_t>(px & 0xFF);         // R
        }
    }

    FILE* f = std::fopen(path.c_str(), "wb");
    if (!f) return false;
    std::fwrite(data.data(), 1, data.size(), f);
    std::fclose(f);
    return true;
}

bool saveUserScreenshot(const std::vector<uint32_t>& fb, int w, int h) {
    std::error_code ec;
    std::filesystem::create_directories("screenshots", ec);
    SYSTEMTIME st{};
    GetLocalTime(&st);
    char fname[96];
    std::snprintf(fname, sizeof(fname), "screenshots/shot_%04u%02u%02u_%02u%02u%02u.bmp",
                  st.wYear, st.wMonth, st.wDay, st.wHour, st.wMinute, st.wSecond);
    if (writeBmpFile(fname, fb, w, h)) {
        std::printf("[screenshot] Captured %s\n", fname);
        return true;
    }
    return false;
}

void saveScreenshot(const std::string& name, const std::vector<uint32_t>& fb, int w, int h) {
    std::string artifactDir = "C:\\Users\\enote\\.gemini\\antigravity\\brain\\3ba21e4b-f0b7-45ba-b2ac-23eb8b412579\\";
    std::string bmpPath = artifactDir + name + ".bmp";
    std::string pngPath = artifactDir + name + ".png";

    writeBmpFile(bmpPath, fb, w, h);
    writeBmpFile(name + ".bmp", fb, w, h);
    std::string cmd = "build\\ffmpeg.exe -y -loglevel error -i \"" + bmpPath + "\" \"" + pngPath + "\"";
    STARTUPINFOA si{};
    PROCESS_INFORMATION pi{};
    si.cb = sizeof(si);
    si.dwFlags = STARTF_USESHOWWINDOW;
    si.wShowWindow = SW_HIDE;
    if (CreateProcessA(nullptr, cmd.data(), nullptr, nullptr, FALSE, CREATE_NO_WINDOW, nullptr, nullptr, &si, &pi)) {
        WaitForSingleObject(pi.hProcess, 5000);
        CloseHandle(pi.hProcess);
        CloseHandle(pi.hThread);
        std::remove(bmpPath.c_str());
    }
    std::string localCmd = "build\\ffmpeg.exe -y -loglevel error -i \"" + name + ".bmp\" \"" + name + ".png\"";
    if (CreateProcessA(nullptr, localCmd.data(), nullptr, nullptr, FALSE, CREATE_NO_WINDOW, nullptr, nullptr, &si, &pi)) {
        WaitForSingleObject(pi.hProcess, 5000);
        CloseHandle(pi.hProcess);
        CloseHandle(pi.hThread);
        std::remove((name + ".bmp").c_str());
    }
    std::printf("[screenshot] Saved %s and %s.png\n", pngPath.c_str(), name.c_str());
    if (g_debugConsole) {
        FILE* logf = std::fopen("ben10_boot.log", "a");
        if (logf) {
            std::fprintf(logf, "[screenshot] Saved %s\n", pngPath.c_str());
            std::fclose(logf);
        }
    }
}

std::string toLowerAscii(std::string s) {
    for (char& c : s) {
        if (c >= 'A' && c <= 'Z') c = static_cast<char>(c - 'A' + 'a');
    }
    return s;
}

int keyNameToVk(const std::string& raw, int fallback) {
    std::string k = toLowerAscii(raw);
    if (k.empty()) return fallback;
    if (k.size() == 1) {
        char ch = k[0];
        if (ch >= 'a' && ch <= 'z') return static_cast<int>(ch - 'a' + 'A');
        if (ch >= '0' && ch <= '9') return static_cast<int>(ch);
        if (ch == ' ') return VK_SPACE;
    }
    if (k == "space") return VK_SPACE;
    if (k == "escape" || k == "esc") return VK_ESCAPE;
    if (k == "return" || k == "enter") return VK_RETURN;
    if (k == "tab") return VK_TAB;
    if (k == "backspace" || k == "back") return VK_BACK;
    if (k == "shift" || k == "lshift" || k == "rshift") return VK_SHIFT;
    if (k == "ctrl" || k == "control" || k == "lctrl" || k == "rctrl") return VK_CONTROL;
    if (k == "alt" || k == "lalt" || k == "ralt") return VK_MENU;
    if (k == "up") return VK_UP;
    if (k == "down") return VK_DOWN;
    if (k == "left") return VK_LEFT;
    if (k == "right") return VK_RIGHT;
    if (k == "caps" || k == "capslock") return VK_CAPITAL;
    if (k == "insert") return VK_INSERT;
    if (k == "delete" || k == "del") return VK_DELETE;
    if (k == "home") return VK_HOME;
    if (k == "end") return VK_END;
    if (k == "pageup" || k == "pgup") return VK_PRIOR;
    if (k == "pagedown" || k == "pgdn") return VK_NEXT;
    if (k.size() >= 2 && k[0] == 'f') {
        try {
            int fn = std::stoi(k.substr(1));
            if (fn >= 1 && fn <= 12) return VK_F1 + (fn - 1);
        } catch (...) {}
    }
    return fallback;
}

uint32_t actionNameToPspMask(const std::string& raw) {
    const std::string a = toLowerAscii(raw);
    if (a == "square") return PSP_CTRL_SQUARE;
    if (a == "triangle") return PSP_CTRL_TRIANGLE;
    if (a == "cross") return PSP_CTRL_CROSS;
    if (a == "circle") return PSP_CTRL_CIRCLE;
    if (a == "ltrigger") return PSP_CTRL_LTRIGGER;
    if (a == "rtrigger") return PSP_CTRL_RTRIGGER;
    if (a == "start") return PSP_CTRL_START;
    if (a == "select") return PSP_CTRL_SELECT;
    if (a == "dpad_up") return PSP_CTRL_UP;
    if (a == "dpad_down") return PSP_CTRL_DOWN;
    if (a == "dpad_left") return PSP_CTRL_LEFT;
    if (a == "dpad_right") return PSP_CTRL_RIGHT;
    return 0u;
}

struct ResolvedBindings {
    int up = 'W';
    int down = 'S';
    int left = 'A';
    int right = 'D';
    int dpad_up = VK_UP;
    int dpad_down = VK_DOWN;
    int dpad_left = VK_LEFT;
    int dpad_right = VK_RIGHT;
    int cross = VK_SPACE;
    int circle = 'K';
    int square = 'L';
    int triangle = 'I';
    int ltrigger = 'Q';
    int rtrigger = 'E';
    int start = VK_ESCAPE;
    int select = VK_TAB;
    uint32_t lmb_mask = PSP_CTRL_SQUARE;
    uint32_t rmb_mask = PSP_CTRL_TRIANGLE;
    uint32_t mmb_mask = PSP_CTRL_UP;
    uint32_t wheel_up_mask = PSP_CTRL_RIGHT;
    uint32_t wheel_down_mask = PSP_CTRL_LEFT;

    bool isBoundPrimary(int vk) const {
        return vk == up || vk == down || vk == left || vk == right ||
               vk == dpad_up || vk == dpad_down || vk == dpad_left || vk == dpad_right ||
               vk == cross || vk == circle || vk == square || vk == triangle ||
               vk == ltrigger || vk == rtrigger || vk == start || vk == select;
    }
};

ResolvedBindings resolveBindings(const PortConfig& cfg) {
    ResolvedBindings b;
    b.up = keyNameToVk(cfg.key_up, 'W');
    b.down = keyNameToVk(cfg.key_down, 'S');
    b.left = keyNameToVk(cfg.key_left, 'A');
    b.right = keyNameToVk(cfg.key_right, 'D');
    b.dpad_up = keyNameToVk(cfg.key_dpad_up, VK_UP);
    b.dpad_down = keyNameToVk(cfg.key_dpad_down, VK_DOWN);
    b.dpad_left = keyNameToVk(cfg.key_dpad_left, VK_LEFT);
    b.dpad_right = keyNameToVk(cfg.key_dpad_right, VK_RIGHT);
    b.cross = keyNameToVk(cfg.key_cross, VK_SPACE);
    b.circle = keyNameToVk(cfg.key_circle, 'K');
    b.square = keyNameToVk(cfg.key_square, 'L');
    b.triangle = keyNameToVk(cfg.key_triangle, 'I');
    b.ltrigger = keyNameToVk(cfg.key_ltrigger, 'Q');
    b.rtrigger = keyNameToVk(cfg.key_rtrigger, 'E');
    b.start = keyNameToVk(cfg.key_start, VK_ESCAPE);
    b.select = keyNameToVk(cfg.key_select, VK_TAB);
    b.lmb_mask = actionNameToPspMask(cfg.mouse_lmb_action);
    b.rmb_mask = actionNameToPspMask(cfg.mouse_rmb_action);
    b.mmb_mask = actionNameToPspMask(cfg.mouse_mmb_action);
    b.wheel_up_mask = actionNameToPspMask(cfg.mouse_wheel_up_action);
    b.wheel_down_mask = actionNameToPspMask(cfg.mouse_wheel_down_action);
    return b;
}

void releaseMouseCapture() {
    if (g_mouseCaptured) {
        ClipCursor(nullptr);
        while (ShowCursor(TRUE) < 0) {}
        SetCursor(LoadCursorA(nullptr, IDC_ARROW));
        g_mouseCaptured = false;
    }
}

void updateMouseCaptureAndDelta(HWND hwnd, PspHleRuntime& hle, bool wantCapture) {
    if (!wantCapture || !hwnd) {
        releaseMouseCapture();
        return;
    }
    RECT rc{};
    if (!GetClientRect(hwnd, &rc)) {
        releaseMouseCapture();
        return;
    }
    POINT tl{rc.left, rc.top};
    POINT br{rc.right, rc.bottom};
    ClientToScreen(hwnd, &tl);
    ClientToScreen(hwnd, &br);
    if (br.x <= tl.x + 4 || br.y <= tl.y + 4) {
        releaseMouseCapture();
        return;
    }
    RECT clipRc{tl.x, tl.y, br.x, br.y};
    ClipCursor(&clipRc);
    const int cx = (tl.x + br.x) / 2;
    const int cy = (tl.y + br.y) / 2;
    if (!g_mouseCaptured) {
        while (ShowCursor(FALSE) >= 0) {}
        SetCursor(nullptr);
        SetCursorPos(cx, cy);
        g_lastMouseCenter = {cx, cy};
        g_mouseCaptured = true;
        return;
    }
    POINT cur{};
    if (GetCursorPos(&cur)) {
        const float dx = static_cast<float>(cur.x - g_lastMouseCenter.x);
        const float dy = static_cast<float>(cur.y - g_lastMouseCenter.y);
        if (dx != 0.0f || dy != 0.0f) {
            if (hle.isPhotoModeActive()) {
                g_photoMouseDx += dx;
                g_photoMouseDy += dy;
            } else {
                hle.addMouseDelta(dx, dy);
            }
            SetCursorPos(cx, cy);
        }
    } else {
        SetCursorPos(cx, cy);
    }
    g_lastMouseCenter = {cx, cy};
}

LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_CLOSE:
        case WM_DESTROY:
            releaseMouseCapture();
            g_running = false;
            PostQuitMessage(0);
            return 0;
        case WM_ACTIVATE:
            if (LOWORD(wp) == WA_INACTIVE) {
                releaseMouseCapture();
            }
            break;
        case WM_KILLFOCUS:
            releaseMouseCapture();
            break;
        case WM_SETCURSOR:
            if (g_mouseCaptured && LOWORD(lp) == HTCLIENT) {
                SetCursor(nullptr);
                return TRUE;
            }
            break;
        case WM_MOUSEWHEEL: {
            const short delta = GET_WHEEL_DELTA_WPARAM(wp);
            if (delta > 0) {
                g_wheelUpUntilMs = GetTickCount64() + 120ULL;
                g_wheelDownUntilMs = 0;
            } else if (delta < 0) {
                g_wheelDownUntilMs = GetTickCount64() + 120ULL;
                g_wheelUpUntilMs = 0;
            }
            g_photoWheelDelta += static_cast<float>(delta) / 120.0f;
            return 0;
        }
        case WM_SIZE:
            g_winWidth = LOWORD(lp);
            g_winHeight = HIWORD(lp);
            if (g_winHeight <= 0) g_winHeight = 1;
            return 0;
    }
    return DefWindowProcA(hwnd, msg, wp, lp);
}

void pollInput(HWND hwnd, PspHleRuntime& hle, const ResolvedBindings& bind, const PortConfig& cfg, float dt) {
    uint32_t btns = 0;
    int lx = 128, ly = 128;
    float rx = 0.0f, ry = 0.0f;

    const bool focused = (hwnd != nullptr && GetForegroundWindow() == hwnd && !IsIconic(hwnd));
    const bool photo_mode = hle.isPhotoModeActive();
    const bool inGameplay = hle.isInGameplay();
    const bool wantCapture = focused && hle.shouldCaptureMouse() && !g_autoTest && !g_cutsceneTest;
    updateMouseCaptureAndDelta(hwnd, hle, wantCapture);

    auto keyDown = [](int vk) { return vk != 0 && (GetAsyncKeyState(vk) & 0x8000) != 0; };
    if (focused && !photo_mode) {
        if (keyDown(bind.up)) ly = 0;
        if (keyDown(bind.down)) ly = 255;
        if (keyDown(bind.left)) lx = 0;
        if (keyDown(bind.right)) lx = 255;
        if (keyDown(bind.dpad_up)) btns |= PSP_CTRL_UP;
        if (keyDown(bind.dpad_down)) btns |= PSP_CTRL_DOWN;
        if (keyDown(bind.dpad_left)) btns |= PSP_CTRL_LEFT;
        if (keyDown(bind.dpad_right)) btns |= PSP_CTRL_RIGHT;
        if (keyDown(bind.start) || (keyDown(VK_RETURN) && !bind.isBoundPrimary(VK_RETURN)) || (keyDown('Z') && !bind.isBoundPrimary('Z'))) btns |= PSP_CTRL_START;
        if (keyDown(bind.select) || (keyDown(VK_BACK) && !bind.isBoundPrimary(VK_BACK))) btns |= PSP_CTRL_SELECT;
        if (keyDown(bind.cross) || (keyDown('J') && !bind.isBoundPrimary('J'))) btns |= PSP_CTRL_CROSS;
        if (keyDown(bind.circle) || (keyDown('X') && !bind.isBoundPrimary('X'))) btns |= PSP_CTRL_CIRCLE;
        if (keyDown(bind.square) || (keyDown('C') && !bind.isBoundPrimary('C'))) btns |= PSP_CTRL_SQUARE;
        if (keyDown(bind.triangle) || (keyDown('V') && !bind.isBoundPrimary('V'))) btns |= PSP_CTRL_TRIANGLE;
        if (keyDown(bind.ltrigger)) btns |= PSP_CTRL_LTRIGGER;
        if (keyDown(bind.rtrigger)) btns |= PSP_CTRL_RTRIGGER;

        if (inGameplay && !g_autoTest && !g_cutsceneTest) {
            if (keyDown(VK_LBUTTON)) btns |= bind.lmb_mask;
            if (keyDown(VK_RBUTTON)) btns |= bind.rmb_mask;
            if (keyDown(VK_MBUTTON)) btns |= bind.mmb_mask;
            const uint64_t now_ms = GetTickCount64();
            if (now_ms < g_wheelUpUntilMs) btns |= bind.wheel_up_mask;
            if (now_ms < g_wheelDownUntilMs) btns |= bind.wheel_down_mask;
        }
        if (g_suppressStartUntilEscUp && keyDown(VK_ESCAPE)) {
            btns &= ~PSP_CTRL_START;
        }
    }

    XINPUT_STATE xstate{};
    g_xinputConnected = (XInputGetState(0, &xstate) == ERROR_SUCCESS);
    if (g_xinputConnected) {
        const WORD xb = xstate.Gamepad.wButtons;
        if (!photo_mode) {
            if (xb & XINPUT_GAMEPAD_DPAD_UP) btns |= PSP_CTRL_UP;
            if (xb & XINPUT_GAMEPAD_DPAD_DOWN) btns |= PSP_CTRL_DOWN;
            if (xb & XINPUT_GAMEPAD_DPAD_LEFT) btns |= PSP_CTRL_LEFT;
            if (xb & XINPUT_GAMEPAD_DPAD_RIGHT) btns |= PSP_CTRL_RIGHT;
            if (xb & XINPUT_GAMEPAD_START) btns |= PSP_CTRL_START;
            if (xb & XINPUT_GAMEPAD_BACK) btns |= PSP_CTRL_SELECT;
            if (xb & XINPUT_GAMEPAD_A) btns |= PSP_CTRL_CROSS;
            if (xb & XINPUT_GAMEPAD_B) btns |= PSP_CTRL_CIRCLE;
            if (xb & XINPUT_GAMEPAD_X) btns |= PSP_CTRL_SQUARE;
            if (xb & XINPUT_GAMEPAD_Y) btns |= PSP_CTRL_TRIANGLE;
            if (xb & XINPUT_GAMEPAD_LEFT_SHOULDER) btns |= PSP_CTRL_LTRIGGER;
            if (xb & XINPUT_GAMEPAD_RIGHT_SHOULDER) btns |= PSP_CTRL_RTRIGGER;
        }

        auto normAxis = [](int v) -> int {
            if (std::abs(v) < 6000) return 128;
            return std::clamp((v + 32768) * 255 / 65535, 0, 255);
        };
        int xl = normAxis(static_cast<int>(xstate.Gamepad.sThumbLX));
        int yl = normAxis(-static_cast<int>(xstate.Gamepad.sThumbLY));
        if (xl != 128) lx = xl;
        if (yl != 128) ly = yl;

        auto normStickFloat = [](int v) -> float {
            constexpr int deadzone = 6500;
            if (std::abs(v) < deadzone) return 0.0f;
            float mag = static_cast<float>(std::abs(v) - deadzone) / static_cast<float>(32767 - deadzone);
            mag = std::clamp(mag, 0.0f, 1.0f);
            float curved = mag * (0.4f + 0.6f * mag);
            return (v < 0) ? -curved : curved;
        };
        rx = normStickFloat(static_cast<int>(xstate.Gamepad.sThumbRX));
        ry = normStickFloat(-static_cast<int>(xstate.Gamepad.sThumbRY));
    }

    if (photo_mode) {
        if (focused) {
            float fwd_in = (keyDown('W') ? 1.0f : 0.0f) - (keyDown('S') ? 1.0f : 0.0f);
            float right_in = (keyDown('D') ? 1.0f : 0.0f) - (keyDown('A') ? 1.0f : 0.0f);
            float up_in = ((keyDown(VK_SPACE) || keyDown('E')) ? 1.0f : 0.0f) -
                          ((keyDown(VK_SHIFT) || keyDown('Q')) ? 1.0f : 0.0f);
            if (g_xinputConnected) {
                const float glx = (static_cast<float>(lx) - 128.0f) / 127.0f;
                const float gly = (128.0f - static_cast<float>(ly)) / 127.0f;
                if (std::fabs(glx) > 0.05f) right_in += glx;
                if (std::fabs(gly) > 0.05f) fwd_in += gly;
            }
            float speed_mul = 1.0f;
            if (keyDown(VK_CONTROL)) speed_mul = 0.35f;
            else if (keyDown(VK_MENU)) speed_mul = 2.5f;

            const float signX = cfg.invert_camera_x ? -1.0f : 1.0f;
            const float signY = cfg.invert_camera_y ? -1.0f : 1.0f;
            const float mdx = g_photoMouseDx;
            const float mdy = g_photoMouseDy;
            const float wheel = g_photoWheelDelta;
            g_photoMouseDx = 0.0f;
            g_photoMouseDy = 0.0f;
            g_photoWheelDelta = 0.0f;

            const float yaw_d = (mdx * 0.0035f * static_cast<float>(cfg.mouse_sensitivity) +
                                 rx * 2.2f * dt * static_cast<float>(cfg.gamepad_sensitivity)) * signX;
            const float pitch_d = (mdy * 0.0030f * static_cast<float>(cfg.mouse_sensitivity) +
                                   ry * 1.8f * dt * static_cast<float>(cfg.gamepad_sensitivity)) * signY;
            const float fov_d = -wheel * 3.0f;
            hle.updatePhotoModeInput(fwd_in * speed_mul, right_in * speed_mul, up_in * speed_mul, yaw_d, pitch_d, fov_d, dt);
        } else {
            g_photoMouseDx = 0.0f;
            g_photoMouseDy = 0.0f;
            g_photoWheelDelta = 0.0f;
        }
        hle.updateHostInput(0u, 128u, 128u, 0.0f, 0.0f);
        return;
    }
    g_photoMouseDx = 0.0f;
    g_photoMouseDy = 0.0f;
    g_photoWheelDelta = 0.0f;

    if (hle.isDevMenuOpen()) {
        hle.updateHostInput(0u, 128u, 128u, 0.0f, 0.0f);
        return;
    }

    if (g_autoTest) {
        double elapsed = std::chrono::duration<double>(std::chrono::steady_clock::now() - g_startTime).count();
        if (!g_devMenuTest || elapsed < 37.4) {
        double elapsed = std::chrono::duration<double>(std::chrono::steady_clock::now() - g_startTime).count();
        if (elapsed >= 7.5 && elapsed < 7.8) {
            btns |= PSP_CTRL_TRIANGLE;
        } else if (elapsed >= 9.0 && elapsed < 9.3) {
            btns |= PSP_CTRL_TRIANGLE;
        } else if (elapsed >= 10.5 && elapsed < 10.8) {
            btns |= PSP_CTRL_TRIANGLE;
        } else if (elapsed >= 12.0 && elapsed < 12.3) {
            btns |= PSP_CTRL_TRIANGLE;
        } else if (elapsed >= 18.0 && elapsed < 18.6) {
            btns |= PSP_CTRL_START;
        } else if (elapsed >= 19.5 && elapsed < 20.1) {
            btns |= PSP_CTRL_START | PSP_CTRL_CROSS;
        } else if (elapsed >= 21.5 && elapsed < 22.1) {
            btns |= PSP_CTRL_CROSS;
        } else if (elapsed >= 23.5 && elapsed < 24.1) {
            btns |= PSP_CTRL_CROSS;
        } else if (elapsed >= 25.5 && elapsed < 26.1) {
            btns |= PSP_CTRL_CROSS;
        } else if (elapsed >= 27.5 && elapsed < 28.1) {
            btns |= PSP_CTRL_CROSS;
        } else if (elapsed >= 32.5 && elapsed < 32.8) {
            btns |= PSP_CTRL_TRIANGLE;
        } else if (elapsed >= 34.0 && elapsed < 34.3) {
            btns |= PSP_CTRL_TRIANGLE;
        } else if (elapsed >= 35.5 && elapsed < 35.8) {
            btns |= PSP_CTRL_TRIANGLE;
        } else if (elapsed >= 37.0 && elapsed < 37.3) {
            btns |= PSP_CTRL_TRIANGLE;
        }
        }
        if (g_voTest && elapsed >= 37.5) {
            ly = 0;
            if (elapsed >= 44.0 && elapsed < 44.3) {
                btns |= PSP_CTRL_SQUARE;
            }
        }
    } else if (g_cutsceneTest) {
        double elapsed = std::chrono::duration<double>(std::chrono::steady_clock::now() - g_startTime).count();
        if (elapsed >= 7.5 && elapsed < 7.8) {
            btns |= PSP_CTRL_TRIANGLE;
        } else if (elapsed >= 9.0 && elapsed < 9.3) {
            btns |= PSP_CTRL_TRIANGLE;
        } else if (elapsed >= 10.5 && elapsed < 10.8) {
            btns |= PSP_CTRL_TRIANGLE;
        } else if (elapsed >= 12.0 && elapsed < 12.3) {
            btns |= PSP_CTRL_TRIANGLE;
        } else if (elapsed >= 18.0 && elapsed < 18.6) {
            btns |= PSP_CTRL_START;
        } else if (elapsed >= 19.5 && elapsed < 20.1) {
            btns |= PSP_CTRL_START | PSP_CTRL_CROSS;
        } else if (elapsed >= 21.5 && elapsed < 22.1) {
            btns |= PSP_CTRL_CROSS;
        } else if (elapsed >= 23.5 && elapsed < 24.1) {
            btns |= PSP_CTRL_CROSS;
        } else if (elapsed >= 25.5 && elapsed < 26.1) {
            btns |= PSP_CTRL_CROSS;
        } else if (elapsed >= 27.5 && elapsed < 28.1) {
            btns |= PSP_CTRL_CROSS;
        } else if (elapsed >= 32.5 && elapsed < 32.8) {
            btns |= PSP_CTRL_TRIANGLE;
        }
    }

    hle.updateHostInput(btns, static_cast<uint8_t>(lx), static_cast<uint8_t>(ly), rx, ry);
}

}  // namespace

LONG WINAPI VectoredCrashHandler(PEXCEPTION_POINTERS ep) {
    if (ep->ExceptionRecord->ExceptionCode == 0xC0000005) {
        uintptr_t modBase = reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr));
        uintptr_t rip = ep->ContextRecord->Rip;
        uintptr_t rva = (rip >= modBase) ? (rip - modBase) : 0;
        char buf[512];
        std::snprintf(buf, sizeof(buf), "\n[FATAL CRASH 0xC0000005] Base=%p RIP=%p RVA=0x%llX Type=%llu Target=%p\n",
                      reinterpret_cast<void*>(modBase), reinterpret_cast<void*>(rip), static_cast<unsigned long long>(rva),
                      ep->ExceptionRecord->ExceptionInformation[0],
                      reinterpret_cast<void*>(ep->ExceptionRecord->ExceptionInformation[1]));
        FILE* fb = std::fopen("crash.log", "a");
        if (fb) {
            std::fprintf(fb, "%s", buf);
            std::fclose(fb);
        }
        if (g_debugConsole) {
            FILE* fbb = std::fopen("ben10_boot.log", "a");
            if (fbb) {
                std::fprintf(fbb, "%s", buf);
                std::fclose(fbb);
            }
        }
    }
    return EXCEPTION_CONTINUE_SEARCH;
}

LONG WINAPI TopLevelCrashHandler(EXCEPTION_POINTERS* ep) {
    char buf[512];
    std::snprintf(buf, sizeof(buf), "\n[FATAL CRASH] Code=0x%08X Address=%p\n",
                  ep->ExceptionRecord->ExceptionCode,
                  ep->ExceptionRecord->ExceptionAddress);
    std::fprintf(stderr, "%s", buf);
    std::fprintf(stdout, "%s", buf);
    std::fflush(stderr);
    std::fflush(stdout);
    OutputDebugStringA(buf);
    FILE* f = std::fopen("crash.log", "a");
    if (f) {
        std::fprintf(f, "%s", buf);
        std::fclose(f);
    }
    if (g_debugConsole) {
        FILE* fb = std::fopen("ben10_boot.log", "a");
        if (fb) {
            std::fprintf(fb, "%s", buf);
            std::fclose(fb);
        }
    }
    return EXCEPTION_EXECUTE_HANDLER;
}

int WINAPI WinMain(HINSTANCE hInst, HINSTANCE, LPSTR, int) {
    AddVectoredExceptionHandler(1, VectoredCrashHandler);
    SetUnhandledExceptionFilter(TopLevelCrashHandler);
    std::string configPath = "config.json";
    bool configGiven = false;
    bool prepareOnly = false;
    std::filesystem::path prepareGame, prepareEboot;
    int headlessMs = 0;

    int argc = 0;
    if (LPWSTR* argv = CommandLineToArgvW(GetCommandLineW(), &argc)) {
        for (int i = 1; i < argc; ++i) {
            const std::string tok = wideToUtf8(argv[i]);
            if (tok == "--config" && i + 1 < argc) {
                configPath = wideToUtf8(argv[++i]);
                configGiven = true;
            } else if (tok == "--prepare") {
                prepareOnly = true;
            } else if (tok.rfind("--game=", 0) == 0) {
                prepareGame = std::filesystem::u8path(tok.substr(7));
            } else if (tok == "--game" && i + 1 < argc) {
                prepareGame = argv[++i];
            } else if (tok.rfind("--eboot=", 0) == 0) {
                prepareEboot = std::filesystem::u8path(tok.substr(8));
            } else if (tok == "--eboot" && i + 1 < argc) {
                prepareEboot = argv[++i];
            } else if (tok == "--headless-test") {
                headlessMs = 2500;
            } else if (tok == "--headless-ms" && i + 1 < argc) {
                headlessMs = std::atoi(wideToUtf8(argv[++i]).c_str());
            } else if (tok == "--auto-test-exit") {
                g_autoTest = true;
                g_autoTestExit = true;
            } else if (tok == "--auto-test") {
                g_autoTest = true;
            } else if (tok == "--cutscene-test") {
                g_cutsceneTest = true;
            } else if (tok == "--dev-menu-test") {
                g_autoTest = true;
                g_devMenuTest = true;
            } else if (tok == "--vo-test") {
                g_autoTest = true;
                g_voTest = true;
            }
        }
        LocalFree(argv);
    }

    // RecompLauncher's folder for everything the game writes. Set only when it starts the game.
    wchar_t dataBuf[4096];
    const DWORD dataLen = GetEnvironmentVariableW(L"RECOMPLAUNCHER_DATA", dataBuf, 4096);
    const std::filesystem::path launcherData = (dataLen > 0 && dataLen < 4096) ? dataBuf : L"";
    wchar_t selfPath[4096]{};
    GetModuleFileNameW(nullptr, selfPath, 4096);
    const std::filesystem::path installDir = std::filesystem::path(selfPath).parent_path().parent_path();

    if (prepareOnly) {
        return prepare::run(launcherData.empty() ? installDir : launcherData, prepareGame, prepareEboot);
    }

    std::error_code cfg_ec;
    const bool useLauncherData = !launcherData.empty() && !configGiven;
    if (useLauncherData) {
        std::filesystem::create_directories(launcherData, cfg_ec);
        SetCurrentDirectoryW(launcherData.c_str());
    } else if (!std::filesystem::exists(std::filesystem::u8path(configPath), cfg_ec)) {
        wchar_t exePath[MAX_PATH];
        if (GetModuleFileNameW(nullptr, exePath, MAX_PATH)) {
            const std::filesystem::path rootDir = std::filesystem::path(exePath).parent_path().parent_path();
            if (!rootDir.empty()) {
                SetCurrentDirectoryW(rootDir.c_str());
            }
        }
    }

    PortConfig loadedCfg = loadConfig(configPath);
    if (useLauncherData) {
        loadedCfg.game_data_dir = "game_data";
        loadedCfg.elf_path = "EBOOT.BIN.dec";
        loadedCfg.mods_dir = (installDir / "mods").u8string();
        if (!std::filesystem::exists(loadedCfg.elf_path, cfg_ec) ||
            !std::filesystem::exists("game_data/PSP_GAME/USRDIR/psp_ben10.bin", cfg_ec)) {
            return 3; // not set up yet: recomplauncher.json has the message for this code
        }
    }
    const PortConfig cfg = loadedCfg;

    struct MonitorList {
        std::vector<RECT> primary;
        std::vector<RECT> others;
    } mon_list;
    EnumDisplayMonitors(nullptr, nullptr, [](HMONITOR hMon, HDC, LPRECT, LPARAM data) -> BOOL {
        auto* out = reinterpret_cast<MonitorList*>(data);
        MONITORINFO mi{};
        mi.cbSize = sizeof(mi);
        if (GetMonitorInfoA(hMon, &mi)) {
            if (mi.dwFlags & MONITORINFOF_PRIMARY) out->primary.push_back(mi.rcMonitor);
            else out->others.push_back(mi.rcMonitor);
        }
        return TRUE;
    }, reinterpret_cast<LPARAM>(&mon_list));
    std::vector<RECT> monitors = std::move(mon_list.primary);
    monitors.insert(monitors.end(), mon_list.others.begin(), mon_list.others.end());
    if (monitors.empty()) {
        monitors.push_back(RECT{0, 0, GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN)});
    }
    const size_t monIdx = static_cast<size_t>(std::clamp(cfg.monitor_index, 0, static_cast<int>(monitors.size()) - 1));
    const RECT monRect = monitors[monIdx];
    const int monW = std::max(1, static_cast<int>(monRect.right - monRect.left));
    const int monH = std::max(1, static_cast<int>(monRect.bottom - monRect.top));

    g_winWidth = (cfg.display_mode == "fullscreen") ? monW : (cfg.width > 0 ? cfg.width : 1280);
    g_winHeight = (cfg.display_mode == "fullscreen") ? monH : (cfg.height > 0 ? cfg.height : 720);
    g_debugConsole = cfg.debug_console;

    if (cfg.debug_console || headlessMs > 0) {
        if (!AttachConsole(ATTACH_PARENT_PROCESS)) {
            if (cfg.debug_console && headlessMs == 0) {
                AllocConsole();
            }
        }
        FILE* fOut = nullptr;
        freopen_s(&fOut, "CONOUT$", "w", stdout);
        freopen_s(&fOut, "CONOUT$", "w", stderr);
        SetConsoleTitleA("Ben 10 PC Port - Debug Console");
    } else {
        FILE* fOut = nullptr;
        freopen_s(&fOut, "NUL", "w", stdout);
        freopen_s(&fOut, "NUL", "w", stderr);
    }

    if (cfg.debug_console || headlessMs > 0) {
        std::printf("[ben10_pc] Native Runtime (Stage 3)\n");
        std::printf("[config]   path=%s\n", configPath.c_str());
        std::printf("[video]    %dx%d mode=%s aspect=%s fps_limit=%d\n",
                    g_winWidth, g_winHeight, cfg.display_mode.c_str(), cfg.aspect_ratio.c_str(), cfg.fps_limit);
        std::fflush(stdout);
    }

    auto psp_mem = std::make_unique<PspMemory>();
    PspHleRuntime hle(*psp_mem, cfg);
    int renderW = 480;
    int renderH = 272;
    if (cfg.render_resolution != "psp") {
        renderW = std::max(480, g_winWidth);
        renderH = std::max(272, g_winHeight);
    }
    hle.setRenderResolution(renderW, renderH);
    if (cfg.debug_console || headlessMs > 0) {
        std::printf("[render]   %dx%d (mode=%s)\n", renderW, renderH, cfg.render_resolution.c_str());
        std::fflush(stdout);
    }
    register_recompiled_functions(hle);

    PspElfImageInfo elf_info{};
    bool elf_ok = hle.loadPrxElf(cfg.elf_path, elf_info);

    std::thread game_thread;
    if (elf_ok) {
        game_thread = std::thread([&]() {
            const uint32_t arg_addr = 0x0BFFE800u;
            const std::string arg0 = "disc0:/PSP_GAME/SYSDIR/EBOOT.BIN";
            for (size_t i = 0; i <= arg0.size(); ++i) {
                psp_mem->write8(arg_addr + static_cast<uint32_t>(i), static_cast<uint8_t>(arg0[i]));
            }
            PspCpuContext cpu{};
            cpu.r[29] = 0x0BFFE000u;
            cpu.r[28] = elf_info.load_base + elf_info.gp_value;
            cpu.r[26] = 0x0BFFC000u;
            cpu.r[4] = static_cast<uint32_t>(arg0.size() + 1);
            cpu.r[5] = arg_addr;
            cpu.r[31] = 0xDEADBEEFu;

            hle.log("[recomp] Starting game worker thread at 0x%08x...", elf_info.entry_vaddr);
            hle.dispatchCall(cpu, elf_info.entry_vaddr);
            hle.log("[recomp] Module entry exited (v0=0x%08x)", cpu.r[2]);
        });
    }

    if (headlessMs > 0) {
        Sleep(static_cast<DWORD>(headlessMs));
        hle.setShutdownRequested();
        DisplayFrameState ds = hle.getDisplayState();
        uint32_t nonzero_px = 0;
        std::vector<uint32_t> shot_rgba;
        int sw = renderW, sh = renderH;
        bool snz = false;
        if (hle.copyDisplayFrame(ds.fb_addr, shot_rgba, sw, sh, snz)) {
            for (uint32_t c : shot_rgba) {
                if (c & 0x00FFFFFFu) ++nonzero_px;
            }
        } else if (ds.fb_addr != 0 && ds.fb_stride > 0) {
            for (int y = 0; y < 272; ++y) {
                for (int x = 0; x < 480; ++x) {
                    uint32_t c = psp_mem->read32(ds.fb_addr + static_cast<uint32_t>((y * ds.fb_stride + x) * 4));
                    if (c & 0x00FFFFFFu) {
                        ++nonzero_px;
                    }
                }
            }
        }
        std::printf("[headless] frame_count=%llu fb_addr=0x%08x stride=%d fmt=%d nonzero_px=%u\n",
                    static_cast<unsigned long long>(ds.frame_count), ds.fb_addr, ds.fb_stride, ds.pixel_format, nonzero_px);
        std::fflush(stdout);
        ExitProcess(0);
    }

    WNDCLASSA wc{};
    wc.style = CS_OWNDC;
    wc.lpfnWndProc = WndProc;
    wc.hInstance = hInst;
    wc.lpszClassName = "Ben10NativePortWnd";
    wc.hCursor = LoadCursorA(nullptr, IDC_ARROW);
    if (!RegisterClassA(&wc)) {
        DWORD err = GetLastError();
        char errBuf[128];
        std::snprintf(errBuf, sizeof(errBuf), "[error] RegisterClassA failed: err=0x%08X\n", err);
        if (g_debugConsole) {
            FILE* fb = std::fopen("ben10_boot.log", "a");
            if (fb) { std::fprintf(fb, "%s", errBuf); std::fclose(fb); }
        }
    }

    DWORD style = WS_OVERLAPPEDWINDOW;
    int wndW = g_winWidth, wndH = g_winHeight;
    if (cfg.display_mode == "borderless" || cfg.display_mode == "fullscreen") {
        style = WS_POPUP;
        if (cfg.display_mode == "fullscreen") {
            wndW = monW;
            wndH = monH;
        }
    } else {
        RECT rc{0, 0, g_winWidth, g_winHeight};
        AdjustWindowRect(&rc, style, FALSE);
        wndW = rc.right - rc.left;
        wndH = rc.bottom - rc.top;
    }
    int posX = monRect.left + std::max(0, (monW - wndW) / 2);
    int posY = monRect.top + std::max(0, (monH - wndH) / 2);
    if (cfg.display_mode == "fullscreen") {
        posX = monRect.left;
        posY = monRect.top;
    }

    std::string title = cfg.title + " [Native PC Port]";
    HWND hwnd = CreateWindowA(wc.lpszClassName, title.c_str(), style, posX, posY, wndW, wndH, nullptr, nullptr, hInst, nullptr);
    if (!hwnd) {
        DWORD err = GetLastError();
        char errBuf[128];
        std::snprintf(errBuf, sizeof(errBuf), "[error] CreateWindowA failed: err=0x%08X\n", err);
        FILE* fc = std::fopen("crash.log", "a");
        if (fc) { std::fprintf(fc, "%s", errBuf); std::fclose(fc); }
        if (g_debugConsole) {
            FILE* fb = std::fopen("ben10_boot.log", "a");
            if (fb) { std::fprintf(fb, "%s", errBuf); std::fclose(fb); }
        }
        hle.setShutdownRequested();
        if (game_thread.joinable()) game_thread.join();
        return 1;
    }

    if (!hle.attachWindow(hwnd, g_winWidth, g_winHeight)) {
        FILE* fc = std::fopen("crash.log", "a");
        if (fc) { std::fprintf(fc, "[error] Direct3D 11 attachWindow failed\n"); std::fclose(fc); }
        if (g_debugConsole) {
            FILE* fb = std::fopen("ben10_boot.log", "a");
            if (fb) { std::fprintf(fb, "[error] Direct3D 11 attachWindow failed\n"); std::fclose(fb); }
        }
        hle.setShutdownRequested();
        if (game_thread.joinable()) game_thread.join();
        DestroyWindow(hwnd);
        return 1;
    }

    DiscordRpcClient discord_rpc;
    if (cfg.discord_rpc) {
        discord_rpc.start(cfg.discord_client_id);
    }

    int texW = renderW;
    int texH = renderH;
    std::vector<uint32_t> rgba_fb;

    ShowWindow(hwnd, SW_SHOW);
    UpdateWindow(hwnd);

    timeBeginPeriod(1);
    g_startTime = std::chrono::steady_clock::now();
    auto fps_timer = std::chrono::steady_clock::now();
    uint32_t win_frames = 0;
    uint64_t prev_game_frames = hle.getDisplayState().frame_count;
    const double target_frame_ms = (cfg.fps_limit > 0) ? (1000.0 / static_cast<double>(cfg.fps_limit)) : 0.0;

    const auto bind = resolveBindings(cfg);

    auto captureShot = [&](const char* name, uint32_t fb_addr) {
        bool nz = false;
        int sw = texW, sh = texH;
        if (hle.copyDisplayFrame(fb_addr, rgba_fb, sw, sh, nz) && nz) {
            texW = sw;
            texH = sh;
            saveScreenshot(name, rgba_fb, texW, texH);
        }
    };

    bool prev_f9 = false;
    bool prev_f11 = false;
    bool prev_f12 = false;
    bool prev_home = false;
    bool prev_dm_up = false;
    bool prev_dm_dn = false;
    bool prev_dm_lt = false;
    bool prev_dm_rt = false;
    bool prev_dm_ok = false;
    bool prev_raw_esc = false;
    bool esc_holding = false;
    bool esc_toast_active = false;
    int esc_last_sec_shown = -1;
    std::chrono::steady_clock::time_point esc_hold_start{};
    auto prev_frame_tp = std::chrono::steady_clock::now();
    while (g_running) {
        const auto frame_start = std::chrono::steady_clock::now();
        const float frame_dt = std::clamp(std::chrono::duration<float>(frame_start - prev_frame_tp).count(), 0.001f, 0.1f);
        prev_frame_tp = frame_start;
        MSG msg{};
        while (PeekMessageA(&msg, nullptr, 0, 0, PM_REMOVE)) {
            TranslateMessage(&msg);
            DispatchMessageA(&msg);
        }
        if (!g_running || hle.isShutdownRequested()) break;

        const bool wnd_focused = (hwnd != nullptr && GetForegroundWindow() == hwnd && !IsIconic(hwnd));
        hle.setAudioMuted(cfg.mute_on_focus_loss && !wnd_focused);

        const bool cur_f9 = !g_autoTest && !g_cutsceneTest && wnd_focused && ((GetAsyncKeyState(VK_F9) & 0x8000) != 0);
        if (cur_f9 && !prev_f9) {
            hle.togglePhotoMode();
        }
        prev_f9 = cur_f9;

        const bool cur_f11 = !g_autoTest && wnd_focused && ((GetAsyncKeyState(VK_F11) & 0x8000) != 0);
        if (cur_f11 && !prev_f11) {
            const size_t n_mods = hle.reloadModTextures();
            char reload_msg[64];
            std::snprintf(reload_msg, sizeof(reload_msg), "Mods reloaded: %zu textures", n_mods);
            hle.showHudNotification(reload_msg, 2600);
        }
        prev_f11 = cur_f11;

        const bool cur_home = !g_autoTest && !g_cutsceneTest && wnd_focused && ((GetAsyncKeyState(VK_HOME) & 0x8000) != 0);
        if (cur_home && !prev_home) {
            hle.toggleDevMenu();
        }
        prev_home = cur_home;

        const bool raw_esc = !g_autoTest && wnd_focused && ((GetAsyncKeyState(VK_ESCAPE) & 0x8000) != 0);
        if (hle.isDevMenuOpen()) {
            auto keyHeld = [&](int vk) { return !g_autoTest && wnd_focused && ((GetAsyncKeyState(vk) & 0x8000) != 0); };
            const bool cur_up = keyHeld(VK_UP) || keyHeld('W');
            const bool cur_dn = keyHeld(VK_DOWN) || keyHeld('S');
            const bool cur_lt = keyHeld(VK_LEFT) || keyHeld('A');
            const bool cur_rt = keyHeld(VK_RIGHT) || keyHeld('D');
            const bool cur_ok = keyHeld(VK_RETURN) || keyHeld(VK_SPACE);
            if (cur_up && !prev_dm_up) hle.devMenuMove(-1);
            if (cur_dn && !prev_dm_dn) hle.devMenuMove(+1);
            if (cur_lt && !prev_dm_lt) hle.devMenuAdjust(-1);
            if (cur_rt && !prev_dm_rt) hle.devMenuAdjust(+1);
            if (cur_ok && !prev_dm_ok) hle.devMenuActivate();
            prev_dm_up = cur_up;
            prev_dm_dn = cur_dn;
            prev_dm_lt = cur_lt;
            prev_dm_rt = cur_rt;
            prev_dm_ok = cur_ok;

            if (raw_esc && !prev_raw_esc) {
                hle.setDevMenuOpen(false);
                g_suppressStartUntilEscUp = true;
            }
            esc_holding = false;
            esc_last_sec_shown = -1;
            esc_toast_active = false;
        } else {
            prev_dm_up = prev_dm_dn = prev_dm_lt = prev_dm_rt = prev_dm_ok = false;
            if (hle.isPhotoModeActive()) {
                if (raw_esc && !prev_raw_esc) {
                    hle.setPhotoModeActive(false);
                    g_suppressStartUntilEscUp = true;
                }
                esc_holding = false;
                esc_last_sec_shown = -1;
                esc_toast_active = false;
            } else {
                if (!raw_esc) g_suppressStartUntilEscUp = false;
            }
        }
        prev_raw_esc = raw_esc;

        pollInput(hwnd, hle, bind, cfg, frame_dt);

        const bool cur_f12 = wnd_focused && ((GetAsyncKeyState(VK_F12) & 0x8000) != 0);
        if (cur_f12 && !prev_f12) {
            DisplayFrameState fds = hle.getDisplayState();
            bool nz = false;
            int sw = texW, sh = texH;
            if (hle.copyDisplayFrame(fds.fb_addr, rgba_fb, sw, sh, nz) && saveUserScreenshot(rgba_fb, sw, sh)) {
                texW = sw;
                texH = sh;
                hle.showHudNotification("SCREENSHOT SAVED", 2600);
            } else {
                hle.showHudNotification("SCREENSHOT FAILED", 2600);
            }
        }
        prev_f12 = cur_f12;

        const bool cur_esc = raw_esc && !g_suppressStartUntilEscUp && !hle.isPhotoModeActive() && !hle.isDevMenuOpen();
        if (cur_esc) {
            if (!esc_holding) {
                esc_holding = true;
                esc_hold_start = frame_start;
                esc_last_sec_shown = -1;
            } else {
                const auto held_ms = std::chrono::duration_cast<std::chrono::milliseconds>(frame_start - esc_hold_start).count();
                if (held_ms >= 5000) {
                    hle.log("[input] ESC held for 5s - quitting");
                    g_running = false;
                    hle.setShutdownRequested();
                    if (hwnd) PostMessageA(hwnd, WM_CLOSE, 0, 0);
                    break;
                }
                if (held_ms >= 250) {
                    const int sec_left = std::clamp(static_cast<int>((5000 - held_ms + 999) / 1000), 1, 5);
                    if (!esc_toast_active || sec_left != esc_last_sec_shown) {
                        char quit_msg[48];
                        std::snprintf(quit_msg, sizeof(quit_msg), "HOLD ESC 5 SEC TO QUIT: %d", sec_left);
                        hle.showHudNotification(quit_msg, 1500);
                        esc_toast_active = true;
                        esc_last_sec_shown = sec_left;
                    }
                }
            }
        } else if (esc_holding) {
            esc_holding = false;
            esc_last_sec_shown = -1;
            if (esc_toast_active) {
                esc_toast_active = false;
                hle.showHudNotification("", 0);
            }
        }

        uint16_t vib_l = 0, vib_r = 0;
        if (cfg.gamepad_rumble && g_xinputConnected && wnd_focused && !hle.isPhotoModeActive()) {
            hle.getRumbleMotors(vib_l, vib_r);
        }
        if (vib_l != g_lastVibL || vib_r != g_lastVibR) {
            XINPUT_VIBRATION xv{vib_l, vib_r};
            XInputSetState(0, &xv);
            g_lastVibL = vib_l;
            g_lastVibR = vib_r;
        }

        std::string dev_shot_name;
        if (g_devMenuTest) {
            static bool dm_step1 = false;
            static bool dm_shot1 = false;
            static bool dm_step2 = false;
            static bool dm_shot2 = false;
            static bool dm_step3 = false;
            const double elapsed = std::chrono::duration<double>(frame_start - g_startTime).count();
            if (!dm_step1 && elapsed >= 37.6) {
                dm_step1 = true;
                hle.setDevMenuOpen(true);
                hle.setDebugTableVisible(true);
                hle.devMenuMove(1);
                hle.devMenuActivate(); // freezeenergy ON
                hle.devMenuMove(2);
                hle.devMenuActivate(); // playermgr:addhealth
            } else if (dm_step1 && !dm_shot1 && elapsed >= 38.6) {
                dm_shot1 = true;
                dev_shot_name = "screen_dev_menu";
            } else if (dm_shot1 && !dm_step2 && elapsed >= 39.2) {
                dm_step2 = true;
                hle.devMenuMove(-3); // highlight isdebugrender
                hle.setDebugRenderEnabled(true);
            } else if (dm_step2 && !dm_shot2 && elapsed >= 40.2) {
                dm_shot2 = true;
                dev_shot_name = "screen_dev_wireframe";
            } else if (dm_shot2 && !dm_step3 && elapsed >= 41.0) {
                dm_step3 = true;
                hle.setDebugRenderEnabled(false);
                hle.devMenuMove(4);
                hle.devMenuActivate(); // playermgr:unlockcamera
            } else if (dm_step3 && elapsed >= 41.6) {
                g_running = false;
            }
        }

        if (!dev_shot_name.empty()) {
            std::vector<uint32_t> cap_rgba;
            int cw = 0, ch = 0;
            if (hle.presentFrameAndCapture(g_winWidth, g_winHeight, cap_rgba, cw, ch)) {
                saveScreenshot(dev_shot_name, cap_rgba, cw, ch);
            }
        } else {
            hle.presentFrame(g_winWidth, g_winHeight);
        }
        ++win_frames;

        DisplayFrameState ds = hle.getDisplayState();
        if (g_voTest) {
            double elapsed = std::chrono::duration<double>(frame_start - g_startTime).count();
            if (elapsed >= 50.0) {
                g_running = false;
            }
        } else if (g_autoTest && !g_devMenuTest && ds.fb_addr != 0) {
            static bool shot_start = false;
            static bool shot_menu = false;
            static bool shot_load = false;
            static bool shot_3d_1 = false;
            static bool shot_3d_2 = false;
            static bool shot_3d_3 = false;
            static bool shot_3d_4 = false;
            static bool shot_3d_5 = false;
            double elapsed = std::chrono::duration<double>(frame_start - g_startTime).count();
            if (!shot_start && elapsed >= 12.8) {
                shot_start = true;
                captureShot("screen_01_start", ds.fb_addr);
            }
            if (!shot_menu && elapsed >= 16.0) {
                shot_menu = true;
                captureShot("screen_02_menu", ds.fb_addr);
            }
            if (!shot_load && elapsed >= 25.0) {
                shot_load = true;
                captureShot("screen_03_load", ds.fb_addr);
            }
            if (!shot_3d_1 && elapsed >= 36.0) {
                shot_3d_1 = true;
                captureShot("screen_04_3d_level", ds.fb_addr);
            }
            if (!shot_3d_2 && elapsed >= 37.7) {
                shot_3d_2 = true;
                captureShot("screen_05_3d_level", ds.fb_addr);
            }
            if (!shot_3d_3 && elapsed >= 39.1) {
                shot_3d_3 = true;
                captureShot("screen_06_3d_walk1", ds.fb_addr);
            }
            if (!shot_3d_4 && elapsed >= 40.8) {
                shot_3d_4 = true;
                captureShot("screen_07_3d_walk2", ds.fb_addr);
            }
            if (!shot_3d_5 && elapsed >= 42.5) {
                shot_3d_5 = true;
                captureShot("screen_08_3d_walk3", ds.fb_addr);
                if (g_autoTestExit) {
                    g_running = false;
                }
            }
        } else if (g_cutsceneTest && ds.fb_addr != 0) {
            static bool shot_cs_1 = false;
            static bool shot_cs_2 = false;
            double elapsed = std::chrono::duration<double>(frame_start - g_startTime).count();
            if (!shot_cs_1 && elapsed >= 75.0) {
                shot_cs_1 = true;
                captureShot("screen_cutscene1", ds.fb_addr);
            }
            if (!shot_cs_2 && elapsed >= 84.0) {
                shot_cs_2 = true;
                captureShot("screen_cutscene2", ds.fb_addr);
                g_running = false;
            }
        }

        auto now = std::chrono::steady_clock::now();
        double elapsed_fps = std::chrono::duration<double>(now - fps_timer).count();
        if (elapsed_fps >= 0.5) {
            uint64_t cur_gf = hle.getDisplayState().frame_count;
            int game_fps = static_cast<int>(std::round(static_cast<double>(cur_gf - prev_game_frames) / elapsed_fps));
            int win_fps = static_cast<int>(std::round(static_cast<double>(win_frames) / elapsed_fps));
            if (cfg.fps_counter == "off") {
                SetWindowTextA(hwnd, title.c_str());
                hle.setFpsOverlay(false, 0, 0);
            } else {
                char title_buf[256];
                std::snprintf(title_buf, sizeof(title_buf), "%s | Game: %d FPS | Window: %d FPS",
                              title.c_str(), game_fps, win_fps);
                SetWindowTextA(hwnd, title_buf);
                hle.setFpsOverlay(cfg.fps_counter == "overlay", game_fps, win_fps);
                if (g_autoTestExit && g_debugConsole && std::chrono::duration<double>(now - g_startTime).count() >= 34.0) {
                    FILE* lf = std::fopen("ben10_boot.log", "a");
                    if (lf) {
                        std::fprintf(lf, "[fps] %s\n", title_buf);
                        std::fclose(lf);
                    }
                }
            }
            prev_game_frames = cur_gf;
            win_frames = 0;
            fps_timer = now;
        }

        if (target_frame_ms > 0.0) {
            double work_ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - frame_start).count();
            int sleep_ms = static_cast<int>(target_frame_ms - work_ms);
            if (sleep_ms > 1) Sleep(static_cast<DWORD>(sleep_ms));
        } else {
            Sleep(1);
        }
    }
    timeEndPeriod(1);
    releaseMouseCapture();
    if (g_xinputConnected && (g_lastVibL != 0 || g_lastVibR != 0)) {
        XINPUT_VIBRATION xv{0, 0};
        XInputSetState(0, &xv);
        g_lastVibL = 0;
        g_lastVibR = 0;
    }

    hle.setShutdownRequested();
    discord_rpc.stop();
    if (game_thread.joinable()) game_thread.detach();

    DestroyWindow(hwnd);
    ExitProcess(0);
}

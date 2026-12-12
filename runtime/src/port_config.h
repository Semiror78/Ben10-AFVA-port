#pragma once

#include <string>
#include <vector>

struct PortConfig {
    std::string title = "Ben 10 Alien Force: Vilgax Attacks";
    std::string game_data_dir = "game_data";
    std::string elf_path = "../EBOOT.BIN.dec";
    std::string mods_dir = "mods";
    std::vector<std::string> enabled_mods;
    bool dump_textures = false;
    int width = 1280;
    int height = 720;
    int monitor_index = 0;
    std::string display_mode = "windowed";
    std::string aspect_ratio = "16:9";
    std::string render_resolution = "window"; // "psp" (480x272) or "window" (100% window/screen)
    int fps_limit = 60;
    std::string fps_counter = "title"; // "off", "title", "overlay"
    int msaa = 0;
    std::string texture_filter = "linear";
    bool vsync = false;
    int sharpness = 0;
    bool fxaa = false;
    bool bloom = false;
    bool color_vibrance = false;
    bool vignette = false;
    std::string bloom_intensity = "medium"; // "low", "medium", "high"
    bool debanding = false;
    bool psp_grid = false;
    bool chromatic_aberration = false;
    bool cel_outline = false;
    std::string audio_device = "default";
    bool mute_on_focus_loss = false;
    std::string input_mode = "xinput";
    bool mouse_camera = true;
    double mouse_sensitivity = 1.0;
    double gamepad_sensitivity = 1.0;
    bool gamepad_rumble = true;
    bool invert_camera_x = false;
    bool invert_camera_y = false;
    std::string mouse_lmb_action = "square";
    std::string mouse_rmb_action = "triangle";
    std::string mouse_mmb_action = "dpad_up";
    std::string mouse_wheel_up_action = "dpad_right";
    std::string mouse_wheel_down_action = "dpad_left";
    std::string key_up = "W";
    std::string key_down = "S";
    std::string key_left = "A";
    std::string key_right = "D";
    std::string key_cross = "Space";
    std::string key_circle = "K";
    std::string key_square = "L";
    std::string key_triangle = "I";
    std::string key_ltrigger = "Q";
    std::string key_rtrigger = "E";
    std::string key_start = "Escape";
    std::string key_select = "Tab";
    std::string key_dpad_up = "Up";
    std::string key_dpad_down = "Down";
    std::string key_dpad_left = "Left";
    std::string key_dpad_right = "Right";
    bool patch_60fps = true;
    bool patch_widescreen = true;
    bool skip_intro_videos = false;
    bool discord_rpc = true;
    std::string discord_client_id;
    bool load_texture_packs = false;
    bool debug_console = true;
};

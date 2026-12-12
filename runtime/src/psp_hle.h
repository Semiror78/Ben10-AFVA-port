#pragma once

#include "psp_memory.h"
#include <cstdint>
#include <string>
#include <vector>

struct PortConfig;

using RecompFunc = void (*)(PspCpuContext& ctx);

struct PspElfImageInfo {
    uint32_t load_base = PspMemory::USER_LOAD_BASE;
    uint32_t entry_vaddr = 0;
    uint32_t gp_value = 0;
    uint32_t total_memsz = 0;
    std::string module_name;
};

struct DisplayFrameState {
    uint32_t fb_addr = 0;
    int32_t fb_stride = 512;
    int32_t pixel_format = 3; // 0=565, 1=5551, 2=4444, 3=8888
    int32_t width = 480;
    int32_t height = 272;
    uint64_t frame_count = 0;
};

class PspHleRuntime {
public:
    PspHleRuntime(PspMemory& mem, const PortConfig& cfg);
    ~PspHleRuntime();

    bool loadPrxElf(const std::string& elf_path, PspElfImageInfo& out_info);
    void registerFunction(uint32_t vaddr, RecompFunc fn);
    void dispatchCall(PspCpuContext& ctx, uint32_t target_vaddr);
    void callNid(PspCpuContext& ctx, const char* lib_name, uint32_t nid);

    void setShutdownRequested();
    bool isShutdownRequested() const;
    DisplayFrameState getDisplayState() const;
    void setRenderResolution(int w, int h);
    bool attachWindow(void* hwnd, int width, int height);
    void presentFrame(int width, int height);
    bool presentFrameAndCapture(int width, int height, std::vector<uint32_t>& out_rgba, int& out_w, int& out_h);
    bool copyDisplayFrame(uint32_t fb_addr, std::vector<uint32_t>& out_rgba, int& out_w, int& out_h, bool& out_has_nonzero) const;
    void updateHostInput(uint32_t psp_buttons, uint8_t lx, uint8_t ly, float rx = 0.0f, float ry = 0.0f);
    void setAudioMuted(bool muted);
    void setFpsOverlay(bool enabled, int game_fps, int win_fps);
    void showHudNotification(const std::string& text, uint32_t duration_ms = 2600);
    void addMouseDelta(float dx, float dy);
    bool consumeFreeCameraRotated(uint32_t cam_addr);
    bool shouldCaptureMouse() const;
    bool isInGameplay() const;
    size_t reloadModTextures();
    uint32_t mapFontCharCode(uint32_t ch) const;
    void onFontGlyphRasterized(
        uint32_t tex_addr,
        uint32_t tex_w,
        uint32_t tex_h,
        uint32_t ch_byte,
        uint32_t font_px_w,
        uint32_t font_px_h,
        uint32_t bmp_w,
        uint32_t bmp_h);
    void beginSubtitleRenderPass();
    void endSubtitleRenderPass();
    void onPlayVoiceOver(uint32_t vo_hash);
    void onStopVoiceOver();
    bool togglePhotoMode();
    void setPhotoModeActive(bool active);
    bool isPhotoModeActive() const;
    void updatePhotoModeInput(float fwd, float right, float up, float yaw_delta, float pitch_delta, float fov_delta, float dt);
    void applyPhotoModeCamera(uint32_t cam_r);
    void getRumbleMotors(uint16_t& out_left, uint16_t& out_right) const;

    void toggleDevMenu();
    void setDevMenuOpen(bool open);
    bool isDevMenuOpen() const;
    void devMenuMove(int delta);
    void devMenuAdjust(int delta);
    void devMenuActivate();
    void setDebugTableVisible(bool visible);
    void setDebugRenderEnabled(bool enabled);

    void log(const char* fmt, ...) const;

private:
    struct Impl;
    Impl* impl_;
};

extern PspHleRuntime* g_hle;
extern PspMemory* g_mem;

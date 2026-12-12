#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <atomic>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <ctime>
#include <string>
#include <thread>

// Fill in your Discord Developer Portal Application ID here once created,
// or override via config.json ("patches.discord_client_id").
inline constexpr const char* kDefaultDiscordClientId = "1579690697425162392";

class DiscordRpcClient {
public:
    DiscordRpcClient() = default;
    ~DiscordRpcClient() { stop(); }

    DiscordRpcClient(const DiscordRpcClient&) = delete;
    DiscordRpcClient& operator=(const DiscordRpcClient&) = delete;

    void start(const std::string& client_id_override = "") {
        stop();
        client_id_ = !client_id_override.empty() ? client_id_override : kDefaultDiscordClientId;
        if (client_id_.empty()) return;

        stop_.store(false);
        start_epoch_ = static_cast<int64_t>(std::time(nullptr));
        worker_ = std::thread(&DiscordRpcClient::runLoop, this);
    }

    void stop() {
        stop_.store(true);
        if (worker_.joinable()) worker_.join();
    }

private:
    static std::string escapeJson(const std::string& s) {
        std::string out;
        out.reserve(s.size());
        for (char c : s) {
            if (c == '"' || c == '\\') {
                out.push_back('\\');
                out.push_back(c);
            } else if (static_cast<unsigned char>(c) >= 0x20) {
                out.push_back(c);
            }
        }
        return out;
    }

    static bool writeFrame(HANDLE pipe, uint32_t opcode, const std::string& json) {
        if (pipe == INVALID_HANDLE_VALUE) return false;
        const uint32_t len = static_cast<uint32_t>(json.size());
        uint8_t hdr[8];
        std::memcpy(hdr, &opcode, 4);
        std::memcpy(hdr + 4, &len, 4);

        DWORD written = 0;
        if (!WriteFile(pipe, hdr, sizeof(hdr), &written, nullptr) || written != sizeof(hdr)) return false;
        if (len > 0) {
            if (!WriteFile(pipe, json.data(), len, &written, nullptr) || written != len) return false;
        }
        return true;
    }

    void sleepInterruptible(int total_ms) const {
        int remaining = total_ms;
        while (remaining > 0 && !stop_.load()) {
            const int chunk = (remaining > 50) ? 50 : remaining;
            Sleep(static_cast<DWORD>(chunk));
            remaining -= chunk;
        }
    }

    bool readFrameWithTimeout(HANDLE pipe, int timeout_ms) const {
        int elapsed = 0;
        while (!stop_.load()) {
            DWORD avail = 0;
            if (!PeekNamedPipe(pipe, nullptr, 0, nullptr, &avail, nullptr)) return false;
            if (avail >= 8) {
                uint32_t hdr[2]{};
                DWORD rd = 0;
                if (!ReadFile(pipe, hdr, sizeof(hdr), &rd, nullptr) || rd != sizeof(hdr)) return false;
                uint32_t left = hdr[1];
                if (left > 65536u) return false;
                char sink[512];
                int wait_body = 0;
                while (left > 0 && !stop_.load()) {
                    DWORD bavail = 0;
                    if (!PeekNamedPipe(pipe, nullptr, 0, nullptr, &bavail, nullptr)) return false;
                    if (bavail > 0) {
                        DWORD to_read = (left > sizeof(sink)) ? static_cast<DWORD>(sizeof(sink)) : left;
                        DWORD got = 0;
                        if (!ReadFile(pipe, sink, to_read, &got, nullptr) || got == 0) return false;
                        left -= got;
                        wait_body = 0;
                    } else {
                        if (wait_body >= timeout_ms) return false;
                        Sleep(25);
                        wait_body += 25;
                    }
                }
                return left == 0;
            }
            if (elapsed >= timeout_ms) return false;
            Sleep(25);
            elapsed += 25;
        }
        return false;
    }

    static HANDLE openDiscordPipe() {
        for (int idx = 0; idx < 10; ++idx) {
            char pipe_name[48];
            std::snprintf(pipe_name, sizeof(pipe_name), "\\\\.\\pipe\\discord-ipc-%d", idx);
            HANDLE h = CreateFileA(
                pipe_name,
                GENERIC_READ | GENERIC_WRITE,
                0,
                nullptr,
                OPEN_EXISTING,
                0,
                nullptr);
            if (h != INVALID_HANDLE_VALUE) return h;
        }
        return INVALID_HANDLE_VALUE;
    }

    void runLoop() {
        const DWORD pid = GetCurrentProcessId();
        while (!stop_.load()) {
            HANDLE pipe = openDiscordPipe();
            if (pipe == INVALID_HANDLE_VALUE) {
                sleepInterruptible(5000);
                continue;
            }

            const std::string handshake = "{\"v\":1,\"client_id\":\"" + escapeJson(client_id_) + "\"}";
            if (!writeFrame(pipe, 0u, handshake) || !readFrameWithTimeout(pipe, 2500)) {
                CloseHandle(pipe);
                sleepInterruptible(5000);
                continue;
            }

            char activity_buf[256];
            std::snprintf(
                activity_buf,
                sizeof(activity_buf),
                "{\"cmd\":\"SET_ACTIVITY\",\"args\":{\"pid\":%lu,\"activity\":{\"timestamps\":{\"start\":%lld}}},\"nonce\":\"ben10-1\"}",
                static_cast<unsigned long>(pid),
                static_cast<long long>(start_epoch_));
            if (!writeFrame(pipe, 1u, activity_buf)) {
                CloseHandle(pipe);
                sleepInterruptible(5000);
                continue;
            }
            readFrameWithTimeout(pipe, 2000);

            bool connected = true;
            while (!stop_.load() && connected) {
                DWORD avail = 0;
                if (!PeekNamedPipe(pipe, nullptr, 0, nullptr, &avail, nullptr)) {
                    connected = false;
                    break;
                }
                if (avail >= 8) {
                    if (!readFrameWithTimeout(pipe, 500)) {
                        connected = false;
                        break;
                    }
                }
                sleepInterruptible(200);
            }

            if (connected) {
                char clear_buf[160];
                std::snprintf(
                    clear_buf,
                    sizeof(clear_buf),
                    "{\"cmd\":\"SET_ACTIVITY\",\"args\":{\"pid\":%lu,\"activity\":null},\"nonce\":\"ben10-clear\"}",
                    static_cast<unsigned long>(pid));
                writeFrame(pipe, 1u, clear_buf);
            }
            CloseHandle(pipe);

            if (!stop_.load()) sleepInterruptible(5000);
        }
    }

    std::string client_id_;
    int64_t start_epoch_ = 0;
    std::atomic<bool> stop_{true};
    std::thread worker_;
};

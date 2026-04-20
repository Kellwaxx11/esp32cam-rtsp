#pragma once

#include <string.h>

typedef struct
{
    const char name[40];
} camera_config_entry_t;

constexpr const camera_config_entry_t camera_configs[] = {
    {"esp32cam_ai_thinker"},
    {"esp32cam_espressif_esp_eye"},
    {"esp32cam_espressif_esp32s2_cam_board"},
    {"esp32cam_espressif_esp32s2_cam_header"},
    {"esp32cam_espressif_esp32s3_cam_lcd"},
    {"esp32cam_espressif_esp32s3_eye"},
    {"esp32cam_freenove_wrover_kit"},
    {"esp32cam_freenove_s3_wroom_n8r8"},
    {"esp32cam_m5stack_atoms3r"},
    {"esp32cam_m5stack_camera"},
    {"esp32cam_m5stack_camera_psram"},
    {"esp32cam_m5stack_esp32cam"},
    {"esp32cam_m5stack_m5poecam_w"},
    {"esp32cam_m5stack_unitcam"},
    {"esp32cam_m5stack_unitcams3"},
    {"esp32cam_m5stack_wide"},
    {"esp32cam_s3_wroom_n16r8"},
    {"esp32cam_seeed_xiao_esp32s3_sense"},
    {"esp32cam_ttgo_t_camera"},
    {"esp32cam_ttgo_t_journal"},
    {"m5stack-timer-cam"}};

#define DEFAULT_CAMERA_CONFIG "esp32cam_ai_thinker"

const char *lookup_camera_config(const char *name)
{
    // Lookup table for the board name
    for (const auto &entry : camera_configs)
        if (strncmp(entry.name, name, sizeof(entry.name)) == 0)
            return entry.name;

    return DEFAULT_CAMERA_CONFIG;
}

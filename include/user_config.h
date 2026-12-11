#ifndef __USER_CONFIG_H__
#define __USER_CONFIG_H__
// =====================================================================
//  ALL values you need to edit are in THIS file only.
// =====================================================================

// ---- 1. Wi-Fi of the ESP32 itself (AP mode) -------------------------
// Replace 01 by your team number so the AP does not clash with other teams.
#define AP_SSID      "ESP32-TEAM01"
#define AP_PASSWORD  "12345678"        // at least 8 characters

// ---- 2. LED pins (check the YoloUNO pinout and your wiring) ---------
#define LED1_PIN 48
#define LED2_PIN 41

#endif

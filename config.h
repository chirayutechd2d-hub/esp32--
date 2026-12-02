#ifndef CONFIG_H
#define CONFIG_H

// =========================================================
// ONLY EDIT THESE LINES INSIDE THE QUOTATION MARKS ("...")
// =========================================================
#define GROQ_API_KEY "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"

struct InbuiltWiFi {
    const char* ssid;
    const char* password;
};

// Enter up to 5 fallback Wi-Fi / 2.4GHz Phone Hotspots:
static const InbuiltWiFi INBUILT_WIFI_LIST[5] = {
    { "vivo 1916",    "chirayu11@.com" },   // Slot 1: Your Phone Hotspot
    { "ACT-ai_101794634668",      "90715790" },   // Slot 2: Partner's Phone Hotspot
    { "DICE_Showcase_WiFi", "12345678" },   // Slot 3: Competition / Lab Wi-Fi
    { "Home_WiFi",          "12345678" },   // Slot 4: Home Wi-Fi
    { "",                   ""         }    // Slot 5: Leave "" if unused
};

#endif

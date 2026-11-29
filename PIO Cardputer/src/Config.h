#ifndef CONFIG_H
#define CONFIG_H

// WiFi credentials (replace with your SSID and password, or override via .env / env vars)
#ifndef WIFI_SSID
#define WIFI_SSID "SSID"
#endif

#ifndef WIFI_PASSWORD
#define WIFI_PASSWORD "PASSWORD"
#endif

#ifndef TIME_ZONE
#define TIME_ZONE "AST-3"  // Adjust this to the desired POSIX time zone string
#endif

// weatherapi.com API key
#ifndef API_KEY
#define API_KEY "API_KEY"
#endif

// Location for weather query
#ifndef LOCATION
#define LOCATION "LOCATION"
#endif

#endif // CONFIG_H
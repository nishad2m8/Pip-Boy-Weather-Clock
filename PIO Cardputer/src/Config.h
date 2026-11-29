#ifndef CONFIG_H
#define CONFIG_H

// WiFi credentials (replace with your SSID and password)
#define WIFI_SSID "SSID"
#define WIFI_PASSWORD "PASSWORD"

#define TIME_ZONE "AST-3"  // Adjust this to the desired time zone string

// Time format: 0 = 12-hour (default), 1 = 24-hour
#ifndef TIME_FORMAT_24H
#define TIME_FORMAT_24H 0
#endif

// weatherapi.com API key
#define API_KEY "PPI_KEY"
// Location for weather query
#define LOCATION "LOCATION"


#endif // CONFIG_H
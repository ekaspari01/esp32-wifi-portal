#ifndef WIFI_PORTAL_H
#define WIFI_PORTAL_H

#include "esp_err.h"
#include <stdbool.h>

#define SSID_PORTAL "ESP-CONFIG"

/* Wi-Fi padrão */
#define WIFI_DEFAULT_ENABLE 1

#define WIFI_DEFAULT_SSID "Bruno_SulInternet_"
#define WIFI_DEFAULT_PASS "20062000"

void wifi_portal_init(void);

bool wifi_portal_is_connected(void);

bool wifi_portal_has_internet(void);

void wifi_portal_reset_credentials(void);

bool wifi_portal_reset_credentials_oneshot(
        const char *marker);

void wifi_portal_start_config(void);

#endif
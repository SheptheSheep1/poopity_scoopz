#include <stdio.h>
#include "esp_wifi.h"
#include "esp_check.h"

void app_main(void)
{
	printf("=====================\nLAP_SERV....\n=====================");
	wifi_init_config_t cfg = WIFI_INIT_CONFIG_DEFAULT();
	ESP_ERROR_CHECK(esp_wifi_init(&cfg));
	printf("bum1");
	ESP_ERROR_CHECK(esp_wifi_set_mode(WIFI_MODE_AP)); // start up as softAP
	printf("bum2");
	ESP_ERROR_CHECK(esp_wifi_start());
	printf("done");
}

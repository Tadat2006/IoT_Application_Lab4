#include "global.h"

float glob_temperature = 0;
float glob_humidity = 0;

String ssid = AP_SSID;          // edit in include/user_config.h
String password = AP_PASSWORD;  // >= 8 characters

String wifi_ssid = "";          // set by /connect
String wifi_password = "";

bool isWifiConnected = false;
SemaphoreHandle_t xBinarySemaphoreInternet = NULL; // created in setup()

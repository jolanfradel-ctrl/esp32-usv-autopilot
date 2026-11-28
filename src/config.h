#pragma once

#if __has_include("secrets.h")
  #include "secrets.h"   // your real values (not committed)
#else
  // Placeholders, used by the CI
  const char* const apn         = "your_apn";
  const char* const gprsUser    = "";
  const char* const gprsPass    = "";
  const char* const simPIN      = "";
  const char* const mqtt_server = "broker.example.com";
  const char* const mqtt_user   = "user";
  const char* const mqtt_pass   = "password";
#endif
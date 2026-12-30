#pragma once
#include <cstdint>

// Pins (classic ESP32 / WROOM-32)
constexpr uint8_t PIN_DHT = 4;

// Timing
constexpr uint32_t SENSOR_INTERVAL_MS = 5000;

// Sensor counts as failed after this many bad reads in a row
constexpr uint8_t SENSOR_MAX_ERRORS = 3;

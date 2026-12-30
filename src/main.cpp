#include <Arduino.h>
#include <DHT.h>
#include "config.h"

static DHT dht(PIN_DHT, DHT11);
static uint32_t lastReadMs = 0;
static uint8_t errorCount = 0;

void setup() {
    Serial.begin(115200);
    dht.begin();
    Serial.println("bonsai-grow-chamber started");
}

void loop() {
    // Non-blocking timer: keeps loop() free for servo, fans and display later
    if (millis() - lastReadMs < SENSOR_INTERVAL_MS) return;
    lastReadMs = millis();

    const float temperature = dht.readTemperature();
    const float humidity = dht.readHumidity();

    if (isnan(temperature) || isnan(humidity)) {
        if (errorCount < SENSOR_MAX_ERRORS) errorCount++;
        Serial.println(errorCount >= SENSOR_MAX_ERRORS ? "ALARM: plant sensor failed"
                                                       : "Sensor read error, retrying");
        return;
    }

    errorCount = 0;
    Serial.printf("Plants: %.1f C, %.0f %% RH\n", temperature, humidity);
}

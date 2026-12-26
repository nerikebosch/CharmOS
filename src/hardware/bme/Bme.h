#pragma once

#include <Arduino.h>

class Bme {
public:
    void begin();
    bool isReady();
    float getTemperature();
    float getHumidity();
    float getPressure();

private:
    Adafruit_BME280 bme;
    bool bmeReady;
};
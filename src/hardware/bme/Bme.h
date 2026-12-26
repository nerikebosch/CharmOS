#pragma once
#include <Adafruit_BME280.h>

class Bme {
public:
    void begin();
    bool isReady();
    float getTemperature();
    float getHumidity();

private:
    Adafruit_BME280 bme;
    bool bmeReady = false;
};
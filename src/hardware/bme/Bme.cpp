#include "Bme.h"
#include "config/Pins.h"
#include <Wire.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_BME280.h>

Adafruit_BME280 bme;
bool bmeReady = false;

Wire.begin(I2C_SDA, I2C_SCL);

if (bme.begin(0x76) || bme.begin(0x77)) {
    bmeReady = true;
    Serial.println("BME280 ready");
} else {
    Serial.println("BME280 not found on 0x76/0x77");
}
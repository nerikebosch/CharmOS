#include <WiFi.h>
#include <Arduino.h>
#include "WifiManager.h"

void WifiManager::connect(const char* ssid, const char* password) {
    WiFi.begin(ssid, password);
    unsigned long start = millis();
    while (WiFi.status() != WL_CONNECTED && millis() - start < 10000) {
        delay(500);
        Serial.print(".");
    }
    Serial.println(isConnected() ? "\nConnected to WiFi" : "\nWiFi not connected yet");
}

bool WifiManager::isConnected() {
    return WiFi.status() == WL_CONNECTED;
}
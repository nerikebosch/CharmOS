#pragma once
#include "hardware/bme/Bme.h"
#include "screens/home/HomeScreen.h"
#include "services/WifiManager.h"

class App {
    public:
        void begin();
        void update(); 

    private:
        Bme bme;
        HomeScreen home{bme};
        WifiManager wifiManager;
};
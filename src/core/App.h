#pragma once
#include "config/Pins.h"
#include "hardware/bme/Bme.h"
#include "screens/home/HomeScreen.h"
#include "screens/farm/FarmScreen.h"
#include "services/WifiManager.h"
#include "hardware/button/Button.h"

class App {
    public:
        void begin();
        void update(); 

    private:
        void showScreen(Screen &screen);
        Bme bme;
        HomeScreen home{bme};
        FarmScreen farm;
        Screen *currentScreen = &home;
        Button middleButton{MiddleButton};
        Button leftButton{LeftButton};
        Button rightButton{RightButton};
        WifiManager wifiManager;
};
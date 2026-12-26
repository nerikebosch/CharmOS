#pragma once
#include "screens/home/HomeScreen.h"

class App {
    public:
        void begin();
        void update(); 

    private:
        HomeScreen home;
};
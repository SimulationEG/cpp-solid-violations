#pragma once
#include "LedScreen.h"
#include "TemperatureSensor.h"
using namespace std;

class WeatherStation {
public:
    void update() const {
        TemperatureSensor sensor;
        LedScreen screen;

        double degrees = sensor.read();
        if (degrees > 40)
            screen.show("Very hot, drink water");
        else
            screen.show("Have a nice day");
    }
};

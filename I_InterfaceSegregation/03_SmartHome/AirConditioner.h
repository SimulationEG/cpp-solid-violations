#pragma once
#include <iostream>
#include "ISmartDevice.h"
using namespace std;

class AirConditioner : public ISmartDevice {
public:
    void turnOn() override { cout << "AC on" << endl; }
    void turnOff() override { cout << "AC off" << endl; }
    void setTemperature(int degrees) override { cout << "AC: " << degrees << " degrees" << endl; }
    void setVolume(int) override {}
    void lock() override {}
};

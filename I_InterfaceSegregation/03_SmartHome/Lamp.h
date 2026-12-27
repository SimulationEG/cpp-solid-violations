#pragma once
#include <iostream>
#include "ISmartDevice.h"
using namespace std;

class Lamp : public ISmartDevice {
public:
    void turnOn() override { cout << "Lamp on" << endl; }
    void turnOff() override { cout << "Lamp off" << endl; }
    void setTemperature(int) override {}
    void setVolume(int) override {}
    void lock() override {}
};

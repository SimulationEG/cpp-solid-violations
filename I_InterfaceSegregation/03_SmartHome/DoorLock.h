#pragma once
#include <iostream>
#include "ISmartDevice.h"
using namespace std;

class DoorLock : public ISmartDevice {
public:
    void turnOn() override {}
    void turnOff() override {}
    void setTemperature(int) override {}
    void setVolume(int) override {}
    void lock() override { cout << "Door locked" << endl; }
};

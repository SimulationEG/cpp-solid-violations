#pragma once
#include "ISmartDevice.h"

class GoodNightButton {
public:
    void press(ISmartDevice& lamp, ISmartDevice& ac, ISmartDevice& door) const {
        lamp.turnOff();
        ac.setTemperature(24);
        door.lock();
    }
};

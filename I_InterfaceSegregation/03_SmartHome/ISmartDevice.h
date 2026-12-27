#pragma once

class ISmartDevice {
public:
    virtual ~ISmartDevice() = default;
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual void setTemperature(int degrees) = 0;
    virtual void setVolume(int level) = 0;
    virtual void lock() = 0;
};

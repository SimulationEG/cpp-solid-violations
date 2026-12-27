#pragma once

class IVehicle {
public:
    virtual ~IVehicle() = default;
    virtual void drive() = 0;
    virtual void sail() = 0;
    virtual void fly() = 0;
    virtual void refuel(int liters) = 0;
};

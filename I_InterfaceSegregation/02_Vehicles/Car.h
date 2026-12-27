#pragma once
#include <iostream>
#include <stdexcept>
#include "IVehicle.h"
using namespace std;

class Car : public IVehicle {
public:
    void drive() override { cout << "Car on the road" << endl; }
    void sail() override { throw runtime_error("Car cannot sail"); }
    void fly() override { throw runtime_error("Car cannot fly"); }
    void refuel(int liters) override { cout << "Car: " << liters << " liters" << endl; }
};

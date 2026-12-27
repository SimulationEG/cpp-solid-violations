#pragma once
#include <iostream>
#include <stdexcept>
#include "IVehicle.h"
using namespace std;

class Seaplane : public IVehicle {
public:
    void drive() override { throw runtime_error("Seaplane cannot drive"); }
    void sail() override { cout << "Seaplane on the water" << endl; }
    void fly() override { cout << "Seaplane in the sky" << endl; }
    void refuel(int liters) override { cout << "Seaplane: " << liters << " liters" << endl; }
};

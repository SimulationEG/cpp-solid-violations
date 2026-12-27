#pragma once
#include <iostream>
#include <stdexcept>
#include "IVehicle.h"
using namespace std;

class SailBoat : public IVehicle {
public:
    void drive() override { throw runtime_error("Boat cannot drive"); }
    void sail() override { cout << "Boat on the Nile" << endl; }
    void fly() override { throw runtime_error("Boat cannot fly"); }
    void refuel(int) override {}
};

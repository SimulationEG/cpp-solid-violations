#pragma once
#include "Courier.h"
using namespace std;

class BikeCourier : public Courier {
public:
    void deliver(const string& package, double weight) const override {
        if (weight > 5)
            throw runtime_error("Too heavy for a bike");
        cout << "Bike: " << package << endl;
    }
};

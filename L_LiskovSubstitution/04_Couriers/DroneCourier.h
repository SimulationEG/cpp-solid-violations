#pragma once
#include "Courier.h"
using namespace std;

class DroneCourier : public Courier {
public:
    void deliver(const string& package, double weight) const override {
        if (weight > 2)
            return;
        cout << "Drone: " << package << endl;
    }
};

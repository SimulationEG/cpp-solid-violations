#pragma once
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class Courier {
public:
    virtual ~Courier() = default;

    // accepts any package up to 20 kg
    virtual void deliver(const string& package, double weight) const {
        if (weight > 20)
            throw runtime_error("More than 20 kg");
        cout << "Van: " << package << endl;
    }
};

#pragma once
#include <stdexcept>
#include "Bird.h"
using namespace std;

class Penguin : public Bird {
public:
    Penguin() : Bird("Penguin") {}
    void fly() const override {
        throw runtime_error("Penguin cannot fly");
    }
};

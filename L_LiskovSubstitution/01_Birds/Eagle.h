#pragma once
#include "Bird.h"
using namespace std;

class Eagle : public Bird {
public:
    Eagle() : Bird("Eagle") {}
    void fly() const override { cout << "Eagle flies very high" << endl; }
};

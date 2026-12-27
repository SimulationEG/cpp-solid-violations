#pragma once
#include <iostream>
#include <string>
#include "TicketPrice.h"
using namespace std;

class TicketOffice {
public:
    void sell(const string& movie, const string& customer, const string& day) const {
        cout << movie << " (" << customer << ", " << day << "): "
             << price_.calculate(100, customer, day) << " EGP" << endl;
    }

private:
    TicketPrice price_;
};

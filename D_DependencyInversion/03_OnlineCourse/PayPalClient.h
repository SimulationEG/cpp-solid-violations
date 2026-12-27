#pragma once
#include <iostream>
#include <string>
using namespace std;

class PayPalClient {
public:
    bool sendMoney(const string& email, double dollars) const {
        cout << "PayPal: " << dollars << " USD from " << email << endl;
        return true;
    }
};

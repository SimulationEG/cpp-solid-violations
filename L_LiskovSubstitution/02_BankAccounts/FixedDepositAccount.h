#pragma once
#include "Account.h"
using namespace std;

class FixedDepositAccount : public Account {
public:
    using Account::Account;
    void withdraw(double) override {
        throw runtime_error("The money is locked for one year");
    }
};

#pragma once
#include "Account.h"
using namespace std;

class SavingsAccount : public Account {
public:
    using Account::Account;
    void addInterest() { deposit(balance() * 0.1); }
};

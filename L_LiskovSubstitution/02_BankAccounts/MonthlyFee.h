#pragma once
#include <iostream>
#include <vector>
#include "Account.h"
using namespace std;

class MonthlyFee {
public:
    void takeFrom(const vector<Account*>& accounts) const {
        for (Account* account : accounts) {
            account->withdraw(20);
            cout << account->owner() << ": " << account->balance() << endl;
        }
        cout << "All fees are done" << endl;
    }
};

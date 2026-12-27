#pragma once
#include <stdexcept>
#include <string>
using namespace std;

class Account {
public:
    Account(const string& owner, double balance)
        : owner_(owner), balance_(balance) {}
    virtual ~Account() = default;

    string owner() const { return owner_; }
    double balance() const { return balance_; }

    virtual void deposit(double amount) { balance_ += amount; }
    virtual void withdraw(double amount) {
        if (amount > balance_)
            throw runtime_error("Not enough money");
        balance_ -= amount;
    }

private:
    string owner_;
    double balance_;
};

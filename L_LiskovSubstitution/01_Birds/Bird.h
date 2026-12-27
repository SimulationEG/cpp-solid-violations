#pragma once
#include <iostream>
#include <string>
using namespace std;

class Bird {
public:
    explicit Bird(const string& name) : name_(name) {}
    virtual ~Bird() = default;

    string name() const { return name_; }
    virtual void eat() const { cout << name_ << " eats" << endl; }
    virtual void fly() const { cout << name_ << " flies" << endl; }

private:
    string name_;
};

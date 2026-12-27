#pragma once
#include <string>
using namespace std;

class Monster {
public:
    Monster(const string& name, int health) : name_(name), health_(health) {}

    string name() const { return name_; }
    int health() const { return health_; }
    void takeDamage(int damage) { health_ -= damage; }

private:
    string name_;
    int health_;
};

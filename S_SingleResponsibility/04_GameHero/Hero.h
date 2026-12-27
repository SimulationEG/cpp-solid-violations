#pragma once
#include <fstream>
#include <iostream>
#include <string>
#include "Monster.h"
using namespace std;

class Hero {
public:
    explicit Hero(const string& name) : name_(name) {}

    void handleKey(char key) {
        if (key == 'd') x_++;
        if (key == 'a') x_--;
        if (key == 's') saveGame();
    }

    void attack(Monster& monster) {
        monster.takeDamage(level_ * 10);
        cout << "Playing sword.wav" << endl;

        if (monster.health() <= 0) {
            points_ += 50;
            if (points_ >= 100) {
                level_++;
                points_ = 0;
            }
        }
    }

    void draw() const {
        cout << string(x_, '.') << "H " << name_
             << " (level " << level_ << ")" << endl;
    }

    void saveGame() const {
        ofstream file("save.txt");
        file << name_ << " " << x_ << " " << level_ << " " << points_;
        cout << "Game saved" << endl;
    }

private:
    string name_;
    int x_ = 0;
    int level_ = 1;
    int points_ = 0;
};

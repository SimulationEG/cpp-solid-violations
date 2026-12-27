#pragma once
#include <iostream>
#include <string>
using namespace std;

class LedScreen {
public:
    void show(const string& text) const {
        cout << "[LED] " << text << endl;
    }
};

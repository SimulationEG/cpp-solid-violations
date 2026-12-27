#pragma once
#include <iostream>
#include <string>
using namespace std;

class LaserPrinter {
public:
    void printPage(const string& text) const {
        cout << "*** " << text << " ***" << endl;
    }
};

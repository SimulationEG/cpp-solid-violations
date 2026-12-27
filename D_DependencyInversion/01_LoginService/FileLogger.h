#pragma once
#include <iostream>
#include <string>
using namespace std;

class FileLogger {
public:
    void write(const string& text) const {
        cout << "log.txt: " << text << endl;
    }
};

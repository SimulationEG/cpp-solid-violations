#pragma once
#include <iostream>
#include <string>
using namespace std;

class MySqlUserTable {
public:
    string passwordOf(const string& name) const {
        cout << "MySQL: SELECT password FROM users" << endl;
        return name == "mona" ? "cairo2026" : "";
    }
};

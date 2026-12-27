#pragma once
#include <iostream>
#include "IBookStorage.h"
using namespace std;

class BookPrinter {
public:
    void print(const IBookStorage& storage) const {
        for (const string& title : storage.all())
            cout << "- " << title << endl;
    }
};

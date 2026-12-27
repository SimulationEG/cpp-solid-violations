#pragma once
#include <iostream>
#include "NumberList.h"
using namespace std;

class History {
public:
    void remember(NumberList& list, int number) const {
        list.add(number);
        cout << "Added " << number << ", the last one is " << list.last();
        cout << (list.last() == number ? "  OK" : "  WRONG") << endl;
    }
};

#pragma once
#include "Courier.h"
using namespace std;

class Shop {
public:
    void send(const Courier& courier) const {
        courier.deliver("Book", 1);
        courier.deliver("Chair", 12);
        cout << "Two packages are delivered" << endl;
    }
};

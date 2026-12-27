#pragma once
#include <string>
using namespace std;

class TicketPrice {
public:
    double calculate(double price, const string& customer, const string& day) const {
        if (customer == "student")
            price = price * 0.7;
        else if (customer == "child")
            price = price * 0.5;
        else if (customer == "vip")
            price = price - 30;

        if (day == "monday")
            price = price - 10;
        else if (day == "friday")
            price = price + 20;

        return price;
    }
};

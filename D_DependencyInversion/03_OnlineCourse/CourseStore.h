#pragma once
#include <stdexcept>
#include <string>
#include "PayPalClient.h"
#include "WhatsAppApi.h"
using namespace std;

class CourseStore {
public:
    void buy(const string& course, double priceInPounds,
             const string& email, const string& phone) {
        if (priceInPounds <= 0)
            throw runtime_error("Wrong price");

        if (paypal_.sendMoney(email, priceInPounds / 50))
            whatsApp_.sendMessage(phone, "You can start " + course);
    }

private:
    PayPalClient paypal_;
    WhatsAppApi whatsApp_;
};

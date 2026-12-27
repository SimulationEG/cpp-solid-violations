#pragma once
#include <iostream>
#include <string>
using namespace std;

class WhatsAppApi {
public:
    void sendMessage(const string& phone, const string& text) const {
        cout << "WhatsApp to " << phone << ": " << text << endl;
    }
};

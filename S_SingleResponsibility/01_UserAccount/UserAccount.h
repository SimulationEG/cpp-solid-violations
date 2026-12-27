#pragma once
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class UserAccount {
public:
    UserAccount(const string& email, const string& password)
        : email_(email) {
        changePassword(password);
    }

    void changePassword(const string& password) {
        if (password.size() < 8)
            throw runtime_error("The password is too short");

        bool hasDigit = false;
        for (char c : password)
            if (c >= '0' && c <= '9') hasDigit = true;
        if (!hasDigit)
            throw runtime_error("The password needs a digit");

        password_ = password;
    }

    void saveToFile() const {
        ofstream file("users.txt", ios::app);
        file << email_ << ";" << password_ << endl;
        cout << "Saved " << email_ << " to users.txt" << endl;
    }

    void sendWelcomeEmail() const {
        cout << "Connecting to smtp.shop.com" << endl;
        cout << "To: " << email_ << endl;
        cout << "Welcome to our shop!" << endl;
    }

private:
    string email_;
    string password_;
};

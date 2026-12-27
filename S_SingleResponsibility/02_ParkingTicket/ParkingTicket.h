#pragma once
#include <fstream>
#include <iostream>
#include <string>
using namespace std;

class ParkingTicket {
public:
    ParkingTicket(const string& plate, int hours, bool isWeekend)
        : plate_(plate), hours_(hours), isWeekend_(isWeekend) {}

    double fee() const {
        double total = 20;
        if (hours_ > 1)
            total += (hours_ - 1) * 10;
        if (isWeekend_)
            total *= 1.5;
        return total;
    }

    void print() const {
        cout << "==== PARKING ====" << endl;
        cout << "Car:   " << plate_ << endl;
        cout << "Hours: " << hours_ << endl;
        cout << "Pay:   " << fee() << " EGP" << endl;
        cout << "=================" << endl;
    }

    void addToDailyReport() const {
        ofstream file("report.csv", ios::app);
        file << plate_ << "," << hours_ << "," << fee() << endl;
        cout << "Added to report.csv" << endl;
    }

    void openGate() const {
        cout << "Gate motor: up" << endl;
        cout << "Gate motor: down" << endl;
    }

private:
    string plate_;
    int hours_;
    bool isWeekend_;
};

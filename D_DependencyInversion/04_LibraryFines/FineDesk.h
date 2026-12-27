#pragma once
#include <string>
#include "FineCalculator.h"
#include "LaserPrinter.h"
using namespace std;

class FineDesk {
public:
    void giveReceipt(const string& member, int returnDay) const {
        int amount = calculator_.fine(returnDay);
        printer_.printPage(member + " pays " + to_string(amount) + " EGP");
    }

private:
    FineCalculator calculator_;
    LaserPrinter printer_;
};

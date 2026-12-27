#pragma once
#include "SystemClock.h"
using namespace std;

class FineCalculator {
public:
    int fine(int returnDay) const {
        int late = clock_.dayOfYear() - returnDay;
        return late > 0 ? late * 2 : 0;
    }

private:
    SystemClock clock_;
};

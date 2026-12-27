#pragma once
#include <ctime>
using namespace std;

class SystemClock {
public:
    int dayOfYear() const {
        time_t now = time(nullptr);
        return localtime(&now)->tm_yday + 1;
    }
};

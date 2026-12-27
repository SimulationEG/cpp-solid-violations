#pragma once
#include <algorithm>
#include "NumberList.h"
using namespace std;

class SortedNumberList : public NumberList {
public:
    void add(int number) override {
        numbers_.push_back(number);
        sort(numbers_.begin(), numbers_.end());
    }
};

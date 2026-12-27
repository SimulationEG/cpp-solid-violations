#pragma once
#include <vector>
using namespace std;

class NumberList {
public:
    virtual ~NumberList() = default;

    // adds the number at the end of the list
    virtual void add(int number) { numbers_.push_back(number); }

    int last() const { return numbers_.back(); }
    int count() const { return static_cast<int>(numbers_.size()); }

protected:
    vector<int> numbers_;
};

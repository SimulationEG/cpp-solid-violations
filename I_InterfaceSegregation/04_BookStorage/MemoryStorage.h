#pragma once
#include <algorithm>
#include <iostream>
#include "IBookStorage.h"
using namespace std;

class MemoryStorage : public IBookStorage {
public:
    vector<string> all() const override { return titles_; }
    void add(const string& title) override { titles_.push_back(title); }
    void remove(const string& title) override {
        titles_.erase(std::remove(titles_.begin(), titles_.end(), title), titles_.end());
    }
    void backup() const override { cout << "Backup: " << titles_.size() << " books" << endl; }

private:
    vector<string> titles_;
};

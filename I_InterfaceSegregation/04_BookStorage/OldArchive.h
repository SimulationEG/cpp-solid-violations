#pragma once
#include <stdexcept>
#include "IBookStorage.h"
using namespace std;

class OldArchive : public IBookStorage {
public:
    vector<string> all() const override { return {"Old Maps", "Old Letters"}; }
    void add(const string&) override { throw runtime_error("The archive is read only"); }
    void remove(const string&) override { throw runtime_error("The archive is read only"); }
    void backup() const override {}
};

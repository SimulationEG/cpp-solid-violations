#pragma once
#include <string>
#include <vector>
using namespace std;

class IBookStorage {
public:
    virtual ~IBookStorage() = default;
    virtual vector<string> all() const = 0;
    virtual void add(const string& title) = 0;
    virtual void remove(const string& title) = 0;
    virtual void backup() const = 0;
};

#pragma once
#include <vector>
#include "Bird.h"
using namespace std;

class BirdShow {
public:
    void start(const vector<const Bird*>& birds) const {
        for (const Bird* bird : birds) {
            bird->eat();
            bird->fly();
        }
        cout << "The show is finished" << endl;
    }
};

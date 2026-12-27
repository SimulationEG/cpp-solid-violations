#include <iostream>
#include "AreaCalculator.h"
using namespace std;

int main() {
    vector<Shape> shapes = {
        {"rectangle", 4, 5},
        {"circle", 10, 0},
        {"triangle", 6, 3}
    };

    cout << AreaCalculator().total(shapes) << endl;
}

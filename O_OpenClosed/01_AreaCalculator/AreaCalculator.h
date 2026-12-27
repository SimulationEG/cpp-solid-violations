#pragma once
#include <stdexcept>
#include <vector>
#include "Shape.h"
using namespace std;

class AreaCalculator {
public:
    double total(const vector<Shape>& shapes) const {
        double sum = 0;
        for (const Shape& shape : shapes) {
            if (shape.type == "rectangle")
                sum += shape.a * shape.b;
            else if (shape.type == "circle")
                sum += 3.14 * shape.a * shape.a;
            else if (shape.type == "triangle")
                sum += shape.a * shape.b / 2;
            else
                throw runtime_error("Unknown shape: " + shape.type);
        }
        return sum;
    }
};

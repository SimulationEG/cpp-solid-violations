#pragma once
#include <string>
using namespace std;

enum class EmployeeType { FullTime, PartTime, Intern };

struct Employee {
    string name;
    EmployeeType type;
    double baseSalary;
    int hours;
};

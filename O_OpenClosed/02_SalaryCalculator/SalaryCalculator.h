#pragma once
#include "Employee.h"
using namespace std;

class SalaryCalculator {
public:
    double salary(const Employee& employee) const {
        switch (employee.type) {
            case EmployeeType::FullTime:
                return employee.baseSalary + 1000;
            case EmployeeType::PartTime:
                return employee.hours * 80;
            case EmployeeType::Intern:
                return employee.baseSalary / 2;
        }
        return 0;
    }

    int vacationDays(const Employee& employee) const {
        switch (employee.type) {
            case EmployeeType::FullTime: return 21;
            case EmployeeType::PartTime: return 10;
            case EmployeeType::Intern:   return 5;
        }
        return 0;
    }
};

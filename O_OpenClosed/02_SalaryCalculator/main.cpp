#include <iostream>
#include <vector>
#include "SalaryCalculator.h"
using namespace std;

int main() {
    vector<Employee> employees = {
        {"Mona", EmployeeType::FullTime, 9000, 0},
        {"Ali", EmployeeType::PartTime, 0, 60},
        {"Sara", EmployeeType::Intern, 4000, 0}
    };

    SalaryCalculator calculator;
    for (const Employee& e : employees)
        cout << e.name << ": " << calculator.salary(e) << " EGP, "
             << calculator.vacationDays(e) << " days" << endl;
}

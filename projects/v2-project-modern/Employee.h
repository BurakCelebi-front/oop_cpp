#pragma once

#include "Person.h"

class Employee : public Person {
protected:
    double salary;
    string department;

public:
    Employee(string name, string id, int age, double salary, string department)
        : Person(name, id, age),
          salary(salary),
          department(department) {}

    void getInfo() const override {
        cout << "=== EMPLOYEE ===" << endl;
        cout << "Name       : " << name << endl;
        cout << "ID         : " << id << endl;
        cout << "Department : " << department << endl;
        cout << "Salary     : $" << salary << endl;
    }

    [[nodiscard]] virtual double calculatePay() const { return salary; }

    [[nodiscard]] string getDepartment() const { return department; }
    [[nodiscard]] double getSalary()     const { return salary; }
};
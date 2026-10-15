#pragma once

#include "Person.h"

// Inherits name, id, age from Person
// Adds salary and department
class Employee : public Person {
protected:
    // protected: subclasses (Receptionist, Housekeeper) can access directly
    double salary;
    string department;

public:
    Employee(string name, string id, int age, double salary, string department)
        : Person(name, id, age),  // delegates name/id/age to Person's constructor
          salary(salary),
          department(department) {}

    void getInfo() const override {
        cout << "=== EMPLOYEE ===" << endl;
        cout << "Name       : " << name << endl;
        cout << "ID         : " << id << endl;
        cout << "Department : " << department << endl;
        cout << "Salary     : $" << salary << endl;
    }

    // virtual: subclasses can override with their own pay formula
    // default behavior: just return base salary
    [[nodiscard]] virtual double calculatePay() const { return salary; }

    [[nodiscard]] string getDepartment() const { return department; }
    [[nodiscard]] double getSalary()     const { return salary; }
};
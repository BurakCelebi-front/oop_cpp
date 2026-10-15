#ifndef EMPLOYEE_H
#define EMPLOYEE_H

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

    // Virtual so Receptionist and Housekeeper can override with their own bonus logic.
    virtual double calculatePay() const {
        return salary;
    }

    string getDepartment() const { return department; }
    double getSalary()     const { return salary; }
};

#endif
#ifndef RECEPTIONIST_H
#define RECEPTIONIST_H

#include "Employee.h"

class Receptionist : public Employee {    // Inheriting from an employee
private:
    string shift;        // shift: "Morning" / "Evening" / "Night"
    int checkInsToday;   // how many check-ins did they do today

public:
    Receptionist(string name, string id, int age,
                 double salary, string shift, int checkInsToday)
        : Employee(name, id, age, salary, "Reception"),  // fixed department
          shift(shift),
          checkInsToday(checkInsToday) {}

    // We are rewriting getInfo specifically for the Receptionist
    void getInfo() const override {
        cout << "=== RECEPTIONIST ===" << endl;
        cout << "Name          : " << name << endl;
        cout << "ID            : " << id << endl;
        cout << "Shift         : " << shift << endl;
        cout << "Check-ins     : " << checkInsToday << endl;
        cout << "Base Salary   : $" << salary << endl;
        cout << "Total Pay     : $" << calculatePay() << endl;
    }

    // Override: base salary + $10 per check-in. 
    // Called through Person* at runtime.
    double calculatePay() const override {
        return salary + (checkInsToday * 10.0);
    }

    string getShift()       const { return shift; }
    int getCheckInsToday()  const { return checkInsToday; }
};

#endif
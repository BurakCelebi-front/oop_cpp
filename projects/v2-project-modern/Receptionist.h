#pragma once

#include "Employee.h"

class Receptionist : public Employee {
private:
    string shift;
    int    checkInsToday;

public:
    Receptionist(string name, string id, int age,
                 double salary, string shift, int checkInsToday)
        : Employee(name, id, age, salary, "Reception"),
          shift(shift),
          checkInsToday(checkInsToday) {}

    void getInfo() const override {
        cout << "=== RECEPTIONIST ===" << endl;
        cout << "Name      : " << name << endl;
        cout << "ID        : " << id << endl;
        cout << "Shift     : " << shift << endl;
        cout << "Check-ins : " << checkInsToday << endl;
        cout << "Total Pay : $" << calculatePay() << endl;
    }

    [[nodiscard]] double calculatePay() const override {
        return salary + (checkInsToday * 10.0);
    }

    [[nodiscard]] string getShift()        const { return shift; }
    [[nodiscard]] int    getCheckInsToday() const { return checkInsToday; }
};
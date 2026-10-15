#ifndef HOUSEKEEPER_H
#define HOUSEKEEPER_H

#include "Employee.h"

class Housekeeper : public Employee {    // Inheriting from an employee
private:
    int roomsCleaned;      // number of rooms cleaned
    string assignedFloor;  // which floor is assigned

public:
    Housekeeper(string name, string id, int age,
                double salary, int roomsCleaned, string assignedFloor)
        : Employee(name, id, age, salary, "Housekeeping"),
          roomsCleaned(roomsCleaned),
          assignedFloor(assignedFloor) {}

    // We're writing getInfo specifically for Housekeeper
    void getInfo() const override {
        cout << "=== HOUSEKEEPER ===" << endl;
        cout << "Name           : " << name << endl;
        cout << "ID             : " << id << endl;
        cout << "Floor          : " << assignedFloor << endl;
        cout << "Rooms Cleaned  : " << roomsCleaned << endl;
        cout << "Base Salary    : $" << salary << endl;
        cout << "Total Pay      : $" << calculatePay() << endl;
    }

    // A $5 bonus for every room cleaned
    double calculatePay() const override {
        return salary + (roomsCleaned * 5.0);
    }

    int    getRoomsCleaned()  const { return roomsCleaned; }
    string getAssignedFloor() const { return assignedFloor; }
};

#endif
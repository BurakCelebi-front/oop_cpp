#pragma once

#include "Employee.h"

class Housekeeper : public Employee {
private:
    int    roomsCleaned;
    string assignedFloor;

public:
    Housekeeper(string name, string id, int age,
                double salary, int roomsCleaned, string assignedFloor)
        : Employee(name, id, age, salary, "Housekeeping"),
          roomsCleaned(roomsCleaned),
          assignedFloor(assignedFloor) {}

    void getInfo() const override {
        cout << "=== HOUSEKEEPER ===" << endl;
        cout << "Name          : " << name << endl;
        cout << "ID            : " << id << endl;
        cout << "Floor         : " << assignedFloor << endl;
        cout << "Rooms Cleaned : " << roomsCleaned << endl;
        cout << "Total Pay     : $" << calculatePay() << endl;
    }

    // Overrides Employee's calculatePay()
    // Adds $5 bonus per room cleaned on top of base salary
    [[nodiscard]] double calculatePay() const override {
        return salary + (roomsCleaned * 5.0);
    }

    [[nodiscard]] int    getRoomsCleaned()  const { return roomsCleaned; }
    [[nodiscard]] string getAssignedFloor() const { return assignedFloor; }
};
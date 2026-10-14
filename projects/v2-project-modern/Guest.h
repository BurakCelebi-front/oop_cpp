#pragma once

#include "Person.h"

class Guest : public Person {
private:
    string roomNumber;
    double balance;

public:
    Guest(string name, string id, int age, string roomNumber, double balance)
        : Person(name, id, age),
          roomNumber(roomNumber),
          balance(balance) {}

    void getInfo() const override {
        cout << "=== GUEST ===" << endl;
        cout << "Name    : " << name << endl;
        cout << "ID      : " << id << endl;
        cout << "Age     : " << age << endl;
        cout << "Room    : " << roomNumber << endl;
        cout << "Balance : $" << balance << endl;
    }

    bool operator<(const Guest& other) const { return balance < other.balance; }

    [[nodiscard]] string getRoomNumber() const { return roomNumber; }
    [[nodiscard]] double getBalance()    const { return balance; }
    void setBalance(double b) { balance = b; }
};
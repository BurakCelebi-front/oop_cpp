#ifndef GUEST_H
#define GUEST_H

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

    // Operator overload — Compare the two guests based on their debt
    bool operator<(const Guest& other) const {
        return balance < other.balance;
    }

    string getRoomNumber() const { return roomNumber; }
    double getBalance()    const { return balance; }
    void   setBalance(double b)  { balance = b; }
};

#endif
#ifndef ROOM_H
#define ROOM_H

#include <string>
#include <iostream>
#include <stdexcept>       
using namespace std;

class Room {
private:
    string roomNumber;    
    string type;          
    double pricePerNight; 
    bool isAvailable;     

public:
    Room(string roomNumber, string type, double pricePerNight)
        : roomNumber(roomNumber),
          type(type),
          pricePerNight(pricePerNight),
          isAvailable(true) {}       

    void getInfo() const {
        cout << "=== ROOM ===" << endl;
        cout << "Number  : " << roomNumber << endl;
        cout << "Type    : " << type << endl;
        cout << "Price   : $" << pricePerNight << "/night" << endl;
        cout << "Status  : " << (isAvailable ? "Available" : "Occupied") << endl;
    }

    // Operator Overload: Compare the two rooms by price
    bool operator<(const Room& other) const {
        return pricePerNight < other.pricePerNight;
    }

    // Operator Overload: Are the two room numbers the same?
    bool operator==(const Room& other) const {
        return roomNumber == other.roomNumber;
    }

    // Getter & Setter
    string getRoomNumber()    const { return roomNumber; }
    string getType()          const { return type; }
    double getPricePerNight() const { return pricePerNight; }
    bool   getIsAvailable()   const { return isAvailable; }

    void setAvailable(bool status) { isAvailable = status; }

    // Reserve the room — if it's booked, throw an exception!
    void book() {
        if (!isAvailable) {
            throw runtime_error("Room " + roomNumber + " is already occupied!");
        }
        isAvailable = false;
    }

    // Empty the room
    void vacate() { isAvailable = true; }
};

#endif
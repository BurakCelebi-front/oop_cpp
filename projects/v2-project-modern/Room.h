#pragma once

#include <string>
#include <iostream>
#include "HotelException.h"
using namespace std;

// Type-safe enum — "Single" string 
enum class RoomType {
    Single,
    Double,
    Suite
};

// Turn enum to string (getInfo method will use this)
inline string roomTypeToString(RoomType type) {
    switch (type) {
        case RoomType::Single: return "Single";
        case RoomType::Double: return "Double";
        case RoomType::Suite:  return "Suite";
        default:               return "Unknown";
    }
}

class Room {
private:
    string   roomNumber;
    RoomType type;
    double   pricePerNight;
    bool     isAvailable;

public:
    Room(string roomNumber, RoomType type, double pricePerNight)
        : roomNumber(roomNumber),
          type(type),
          pricePerNight(pricePerNight),
          isAvailable(true) {}

    void getInfo() const {
        cout << "=== ROOM ===" << endl;
        cout << "Number : " << roomNumber << endl;
        cout << "Type   : " << roomTypeToString(type) << endl;
        cout << "Price  : $" << pricePerNight << "/night" << endl;
        cout << "Status : " << (isAvailable ? "Available" : "Occupied") << endl;
    }

    bool operator<(const Room& other)  const { return pricePerNight < other.pricePerNight; }
    bool operator==(const Room& other) const { return roomNumber == other.roomNumber; }

    [[nodiscard]] string   getRoomNumber()    const { return roomNumber; }
    [[nodiscard]] RoomType getType()          const { return type; }
    [[nodiscard]] double   getPricePerNight() const { return pricePerNight; }
    [[nodiscard]] bool     getIsAvailable()   const { return isAvailable; }

    void book() {
        if (!isAvailable) {
            throw RoomNotAvailableException(roomNumber);
        }
        isAvailable = false;
    }

    void vacate() { isAvailable = true; }
};
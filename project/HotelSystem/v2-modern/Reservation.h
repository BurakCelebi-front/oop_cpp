#pragma once

#include "Room.h"
#include "Guest.h"
#include "HotelException.h"

class Reservation {
private:
    string reservationId;
    Guest  guest;
    Room   room;
    int    nights;
    double totalCost;

public:
    Reservation(string reservationId, Guest guest, Room room, int nights)
        : reservationId(reservationId),
          guest(guest),
          room(room),
          nights(nights) {

        if (nights <= 0) {
            throw InvalidReservationException("Number of nights must be greater than 0!");
        }
        totalCost = room.getPricePerNight() * nights;
    }

    void getInfo() const {
        cout << "=== RESERVATION ===" << endl;
        cout << "ID         : " << reservationId << endl;
        cout << "Guest      : " << guest.getName() << endl;
        cout << "Room       : " << room.getRoomNumber() << endl;
        cout << "Nights     : " << nights << endl;
        cout << "Total Cost : $" << totalCost << endl;
    }

    // Required by sort() — compares by total cost
    bool operator<(const Reservation& other) const {
        return totalCost < other.totalCost;
    }

    [[nodiscard]] string getReservationId() const { return reservationId; }
    [[nodiscard]] double getTotalCost()     const { return totalCost; }
    [[nodiscard]] string getGuestName()     const { return guest.getName(); }
    [[nodiscard]] string getRoomNumber()    const { return room.getRoomNumber(); }
    [[nodiscard]] int    getNights()        const { return nights; }
};
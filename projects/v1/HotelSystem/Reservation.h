#ifndef RESERVATION_H
#define RESERVATION_H

#include "Room.h"
#include "Guest.h"
#include <stdexcept>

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

        // Invalid number of nights → throw an error
        if (nights <= 0) {
            throw runtime_error("Number of nights must be greater than 0!");
        }

        totalCost = room.getPricePerNight() * nights;
    }

    void getInfo() const {
        cout << "=== RESERVATION ===" << endl;
        cout << "Reservation ID : " << reservationId << endl;
        cout << "Guest          : " << guest.getName() << endl;
        cout << "Room           : " << room.getRoomNumber() << endl;
        cout << "Nights         : " << nights << endl;
        cout << "Total Cost     : $" << totalCost << endl;
    }

    // Required for sort() — compare by cost
    bool operator<(const Reservation& other) const {
        return totalCost < other.totalCost;
    }

    string getReservationId() const { return reservationId; }
    double getTotalCost()     const { return totalCost; }
    string getGuestName()     const { return guest.getName(); }
    string getRoomNumber()    const { return room.getRoomNumber(); }
    int    getNights()        const { return nights; }
};

#endif
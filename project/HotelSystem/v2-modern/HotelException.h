#pragma once

#include <stdexcept>
#include <string>
using namespace std;

// Base custom exception — all hotel errors inherit from this
class HotelException : public runtime_error {
public:
    explicit HotelException(const string& message)
        : runtime_error("[Hotel Error] " + message) {}
};

// Thrown when trying to book an already occupied room
class RoomNotAvailableException : public HotelException {
public:
    explicit RoomNotAvailableException(const string& roomNumber)
        : HotelException("Room " + roomNumber + " is already occupied!") {}
};

// Thrown when reservation data is invalid (e.g. negative nights)
class InvalidReservationException : public HotelException {
public:
    explicit InvalidReservationException(const string& reason)
        : HotelException("Invalid reservation: " + reason) {}
};
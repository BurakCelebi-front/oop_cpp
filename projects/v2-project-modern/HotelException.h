#pragma once

#include <stdexcept>
#include <string>
using namespace std;

class HotelException : public runtime_error {
public:
    explicit HotelException(const string& message)
        : runtime_error("[Hotel Error] " + message) {}
};

class RoomNotAvailableException : public HotelException {
public:
    explicit RoomNotAvailableException(const string& roomNumber)
        : HotelException("Room " + roomNumber + " is already occupied!") {}
};

class InvalidReservationException : public HotelException {
public:
    explicit InvalidReservationException(const string& reason)
        : HotelException("Invalid reservation: " + reason) {}
};
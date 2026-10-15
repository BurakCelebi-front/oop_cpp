// Topic 10 — Exceptions
// Summary: throw / try / catch, standard exception types, custom exception
// hierarchy, catch by const reference, catch order, rethrow, noexcept, RAII.

#include <iostream>
#include <stdexcept>
#include <string>

// Custom exception hierarchy built on the standard ones
class HotelError : public std::runtime_error {
public:
    using std::runtime_error::runtime_error;
};

class RoomNotFound : public HotelError {
public:
    explicit RoomNotFound(int room)
        : HotelError{"room " + std::to_string(room) + " not found"} {}
};

class RoomOccupied : public HotelError {
public:
    explicit RoomOccupied(int room)
        : HotelError{"room " + std::to_string(room) + " is occupied"} {}
};

void checkIn(int room) {
    if (room < 100 || room > 399) throw RoomNotFound{room};
    if (room == 101) throw RoomOccupied{room};
    std::cout << "Checked in to " << room << '\n';
}

int parseNights(const std::string& text) {
    return std::stoi(text);  // throws std::invalid_argument on bad input
}

// noexcept: promises this function never throws
int roomsPerFloor() noexcept { return 10; }

int main() {
    std::cout << "--- custom exceptions ---\n";
    for (int room : {205, 101, 999}) {
        try {
            checkIn(room);
        } catch (const RoomOccupied& e) {          // most specific first
            std::cout << "Occupied: " << e.what() << '\n';
        } catch (const HotelError& e) {             // then the base
            std::cout << "Hotel error: " << e.what() << '\n';
        }
    }

    std::cout << "\n--- standard exceptions ---\n";
    try {
        parseNights("three");
    } catch (const std::invalid_argument& e) {
        std::cout << "Bad input: " << e.what() << '\n';
    }

    std::cout << "\n--- rethrow ---\n";
    try {
        try {
            checkIn(999);
        } catch (const HotelError&) {
            std::cout << "Logging and passing it up...\n";
            throw;                                  // rethrow the same exception
        }
    } catch (const std::exception& e) {             // catches everything standard
        std::cout << "Top level: " << e.what() << '\n';
    }

    std::cout << "\n--- noexcept ---\n";
    std::cout << "roomsPerFloor() is noexcept: " << std::boolalpha
              << noexcept(roomsPerFloor()) << '\n';

    return 0;
}

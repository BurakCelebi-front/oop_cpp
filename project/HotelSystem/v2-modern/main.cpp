#include <iostream>
#include <vector>
#include <algorithm>
#include <fstream>
using namespace std;

#include "Person.h"
#include "Guest.h"
#include "Employee.h"
#include "Receptionist.h"
#include "Housekeeper.h"
#include "Room.h"
#include "Reservation.h"
#include "HotelException.h"

void saveReservationsToFile(const vector<Reservation>& reservations) {
    ofstream file("reservations.txt");
    if (!file.is_open()) {
        throw HotelException("Could not open file for writing!");
    }
    // range-based for: cleaner than index-based loop
    for (const auto& r : reservations) {
        file << "ID:"     << r.getReservationId() << ","
             << "Guest:"  << r.getGuestName()     << ","
             << "Room:"   << r.getRoomNumber()     << ","
             << "Nights:" << r.getNights()         << ","
             << "Cost:$"  << r.getTotalCost()      << endl;
    }
    file.close();
    cout << "Reservations saved to reservations.txt" << endl;
}

void loadReservationsFromFile() {
    ifstream file("reservations.txt");
    if (!file.is_open()) {
        throw HotelException("Could not open file for reading!");
    }
    cout << "\nLoading reservations from file..." << endl;
    string line;
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}

int main() {

    // 1) CREATE OBJECTS
    Guest g1("Alice Johnson", "G001", 30, "101", 0.0);
    Guest g2("Bob Smith",     "G002", 45, "102", 0.0);
    Guest g3("Carol White",   "G003", 28, "201", 0.0);

    Receptionist r1("David Brown", "E001", 32, 2000.0, "Morning", 5);
    Housekeeper  h1("Eva Green",   "E002", 40, 1800.0, 12, "2nd Floor");

    // RoomType enum: type-safe, no raw strings like "Single"
    Room room101("101", RoomType::Single, 100.0);
    Room room102("102", RoomType::Double, 150.0);
    Room room201("201", RoomType::Suite,  300.0);


    // 2) POLYMORPHISM
    // Person* pointer allows calling the correct getInfo()
    // on each object at runtime — this is dynamic dispatch
    cout << "\n===== ALL PERSONS =====" << endl;
    vector<Person*> persons = {&g1, &g2, &g3, &r1, &h1};

    for (const auto& p : persons) {
        p->getInfo();
        cout << endl;
    }


    // 3) OPERATOR OVERLOAD
    cout << "===== OPERATOR OVERLOAD =====" << endl;
    if (room101 == room102) {
        cout << "Same room!" << endl;
    } else {
        cout << "Different rooms." << endl;
    }
    if (room101 < room201) {
        cout << room101.getRoomNumber() << " is cheaper than "
             << room201.getRoomNumber() << endl;
    }


    // 4) EXCEPTIONS
    // Each catch handles a specific exception type
    cout << "\n===== EXCEPTION TEST =====" << endl;
    try {
        room101.book();
        cout << "Room 101 booked." << endl;
        room101.book();  // throws RoomNotAvailableException
    }
    catch (const RoomNotAvailableException& e) {
        cout << e.what() << endl;
    }

    try {
        Reservation bad("R999", g1, room102, -3);  // throws InvalidReservationException
    }
    catch (const InvalidReservationException& e) {
        cout << e.what() << endl;
    }


    // 5) RESERVATIONS VECTOR
    room102.book();
    room201.book();

    vector<Reservation> reservations = {
        Reservation("R001", g1, room101, 3),
        Reservation("R002", g2, room102, 5),
        Reservation("R003", g3, room201, 2)
    };


    // 6) STL ALGORITHMS
    cout << "\n===== ALGORITHMS =====" << endl;

    // sort: uses operator< defined in Reservation
    sort(reservations.begin(), reservations.end());
    cout << "Sorted by cost:" << endl;
    for (const auto& r : reservations) {
        cout << "  " << r.getReservationId()
             << " -> $" << r.getTotalCost() << endl;
    }

    // find_if: returns iterator to first match
    // lambda defines the search condition inline
    auto found = find_if(reservations.begin(), reservations.end(),
        [](const Reservation& r) { return r.getTotalCost() > 500.0; });

    if (found != reservations.end()) {
        cout << "\nFirst over $500: " << found->getReservationId()
             << " ($" << found->getTotalCost() << ")" << endl;
    }

    // count_if: counts elements matching the condition
    int longStays = count_if(reservations.begin(), reservations.end(),
        [](const Reservation& r) { return r.getNights() > 3; });
    cout << "Stays longer than 3 nights: " << longStays << endl;


    // 7) FILE READ / WRITE
    cout << "\n===== FILE OPERATIONS =====" << endl;
    try {
        saveReservationsToFile(reservations);
        loadReservationsFromFile();
    }
    catch (const HotelException& e) {
        // catches any hotel-related file error
        cout << e.what() << endl;
    }

    return 0;
}
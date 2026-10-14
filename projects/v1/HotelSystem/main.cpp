#include <iostream>
#include <vector>
#include <algorithm>   // sort, find_if, count_if
#include <fstream>     // file reading/writing
#include <stdexcept>   // runtime_error
using namespace std;

#include "Person.h"
#include "Guest.h"
#include "Employee.h"
#include "Receptionist.h"
#include "Housekeeper.h"
#include "Room.h"
#include "Reservation.h"

// Record the reservations in the file
void saveReservationsToFile(const vector<Reservation>& reservations) {
    ofstream file("reservations.txt");

    if (!file.is_open()) {
        throw runtime_error("Could not open file for writing!");
    }

    for (int i = 0; i < reservations.size(); i++) {
        file << "ID:"     << reservations[i].getReservationId() << ","
             << "Guest:"  << reservations[i].getGuestName()     << ","
             << "Room:"   << reservations[i].getRoomNumber()     << ","
             << "Nights:" << reservations[i].getNights()         << ","
             << "Cost:$"  << reservations[i].getTotalCost()      << endl;
    }

    file.close();
    cout << "Reservations saved to reservations.txt" << endl;
}

// Load reservations from file and display them
void loadReservationsFromFile() {
    ifstream file("reservations.txt");

    if (!file.is_open()) {
        throw runtime_error("Could not open file for reading!");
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

    Room room101("101", "Single", 100.0);
    Room room102("102", "Double", 150.0);
    Room room201("201", "Suite",  300.0);


    // 2) POLYMORPHISM — With a *Person pointer, each object calls its own getInfo method
    cout << "\n===== ALL PERSONS (via pointer) =====" << endl;
    vector<Person*> persons = {&g1, &g2, &g3, &r1, &h1};

    for (int i = 0; i < persons.size(); i++) {
        persons[i]->getInfo();
        cout << endl;
    }


    // 3) OPERATOR OVERLOAD TEST
    cout << "===== OPERATOR OVERLOAD TEST =====" << endl;
    if (room101 == room102) {
        cout << "Same room!" << endl;
    } else {
        cout << "Different rooms." << endl;
    }

    if (room101 < room201) {
        cout << room101.getRoomNumber()
             << " is cheaper than "
             << room201.getRoomNumber() << endl;
    }


    // 4) EXCEPTION TEST
    cout << "\n===== EXCEPTION TEST =====" << endl;
    try {
        room101.book();
        cout << "Room 101 booked successfully." << endl;
        room101.book();   // already full → throws an exception
    }
    catch (const runtime_error& e) {
        cout << "ERROR: " << e.what() << endl;
    }

    try {
        Reservation badRes("R999", g1, room102, -3);  // invalid number of nights
    }
    catch (const runtime_error& e) {
        cout << "ERROR: " << e.what() << endl;
    }


    // 5) RESERVATIONS VECTOR
    room102.book();
    room201.book();

    vector<Reservation> reservations = {
        Reservation("R001", g1, room101, 3),
        Reservation("R002", g2, room102, 5),
        Reservation("R003", g3, room201, 2)
    };


    // 6) ALGORITHM LIBRARY

    // ALGORITHM 1: sort — sort by cost (uses operator<)
    sort(reservations.begin(), reservations.end());
    cout << "\n===== SORTED BY COST =====" << endl;
    for (int i = 0; i < reservations.size(); i++) {
        cout << reservations[i].getReservationId()
             << " -> $" << reservations[i].getTotalCost() << endl;
    }

    // ALGORITHM 2: find_if — find the first expensive reservation
    // We're using a simple helper function instead of a lambda
    bool foundExpensive = false;
    for (int i = 0; i < reservations.size(); i++) {
        if (reservations[i].getTotalCost() > 500.0) {
            cout << "\nFirst reservation over $500: "
                 << reservations[i].getReservationId()
                 << " ($" << reservations[i].getTotalCost() << ")" << endl;
            foundExpensive = true;
            break;
        }
    }
    if (!foundExpensive) {
        cout << "No reservation over $500 found." << endl;
    }

    // ALGORITHM 3: count_if — count reservations longer than 3 nights
    int longStays = 0;
    for (int i = 0; i < reservations.size(); i++) {
        if (reservations[i].getNights() > 3) {
            longStays++;
        }
    }
    cout << "Reservations longer than 3 nights: " << longStays << endl;


    // 7) FILE READING / WRITING
    cout << "\n===== FILE OPERATIONS =====" << endl;
    try {
        saveReservationsToFile(reservations);
        loadReservationsFromFile();
    }
    catch (const runtime_error& e) {
        cout << "FILE ERROR: " << e.what() << endl;
    }

    return 0;
}
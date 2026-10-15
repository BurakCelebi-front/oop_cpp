# Hotel Management System — C++ OOP

A console-based hotel management application built in C++ as part of a university Object-Oriented Programming course. The project covers core OOP principles and standard library usage, and was later refactored to apply modern C++ practices.

---

## What It Does

Manages hotel operations through an object-oriented model:

- Tracks guests, employees (receptionists and housekeepers), and rooms
- Handles reservations with automatic cost calculation
- Reads and writes reservation data to a file
- Demonstrates runtime polymorphism through a shared `Person*` interface

---

## Class Hierarchy

```
Person  (abstract)
├── Guest
└── Employee
    ├── Receptionist
    └── Housekeeper

Room         (independent)
Reservation  (independent)
```

---

## Key Concepts Implemented

| Concept | Where |
|---|---|
| Abstract class | `Person` — pure virtual `getInfo()` |
| Inheritance | `Guest`, `Employee`, `Receptionist`, `Housekeeper` |
| Runtime polymorphism | `vector<Person*>` in `main.cpp` |
| Operator overloading | `Room` (`<`, `==`), `Reservation` (`<`) |
| Custom exceptions | `HotelException`, `RoomNotAvailableException`, `InvalidReservationException` |
| STL algorithms | `sort()`, `find_if()`, `count_if()` |
| File I/O | `ofstream` / `ifstream` |

---

## Two Versions

This repository contains two versions of the same project.

**`v1/`** — Original version written during the course. Focuses on meeting requirements clearly and keeping the code readable for a beginner.

**`v2-modern/`** — Refactored after the course ended. Same logic, updated to C++17 conventions.

| | v1 | v2-modern |
|---|---|---|
| Header guard | `#ifndef` / `#define` | `#pragma once` |
| Exception handling | `runtime_error` | Custom exception hierarchy |
| Room type | `string` | `enum class RoomType` |
| Loops | Index-based `for` | Range-based `for` with `auto` |
| Getters | Standard | `[[nodiscard]]` attribute |
| Algorithms | Manual `for` + `if` | `find_if`, `count_if` with lambdas |

---

## How to Run

Requires a C++17 compatible compiler (g++ or clang++).

```bash
# compile
g++ -std=c++17 main.cpp -o hotel

# run
./hotel
```

---

## Notes

This was submitted as a study project. GitHub was not part of the workflow at the time, so it was uploaded after the course ended. The refactored version (`v2-modern`) was written separately to consolidate what was learned.
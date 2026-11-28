<p align="center">
  <img src="../assets/project-banner.svg" width="100%" alt="Hotel Management System — C++ OOP final project">
</p>

<p align="center">
  <a href="../README.md"><img src="../assets/nav/home.svg" alt="Home"></a>
  <a href="#features"><img src="../assets/nav/features.svg" alt="Features"></a>
  <a href="#design"><img src="../assets/nav/design.svg" alt="Design"></a>
  <a href="#versions"><img src="../assets/nav/versions.svg" alt="v1 vs v2"></a>
  <a href="#run"><img src="../assets/nav/run.svg" alt="Run"></a>
</p>

A console-based hotel management application built in C++ for a university
**Object-Oriented Programming** course. It covers the core OOP principles and
standard library usage, and was later refactored to apply modern C++ practices.

<a id="features"></a>
## ✨ What it does

| | |
|:-:|---|
| 👥 | Tracks **guests**, **employees** (receptionists and housekeepers) and **rooms** |
| 🧾 | Handles **reservations** with automatic cost calculation |
| 💾 | **Reads and writes** reservation data to a file |
| 🎭 | Demonstrates **runtime polymorphism** through a shared `Person*` interface |

<a id="design"></a>
## 🧬 Class hierarchy

```mermaid
classDiagram
    direction TB
    class Person {
        <<abstract>>
        +getInfo()* void
        +getName() string
        +getId() string
        +getAge() int
    }
    class Guest {
        +getRoomNumber() string
        +getBalance() double
    }
    class Employee {
        +calculatePay() double
        +getDepartment() string
    }
    class Receptionist {
        +calculatePay() double
        +getShift() string
    }
    class Housekeeper {
        +calculatePay() double
        +getAssignedFloor() string
    }
    class Room {
        +operator<() bool
        +operator==() bool
    }
    class Reservation {
        +getTotalCost() double
        +operator<() bool
    }
    Person <|-- Guest
    Person <|-- Employee
    Employee <|-- Receptionist
    Employee <|-- Housekeeper
    Reservation --> Guest
    Reservation --> Room
```

## 🧩 Key concepts implemented

| Concept | Where |
|---|---|
| Abstract class | `Person` — pure virtual `getInfo()` |
| Inheritance | `Guest`, `Employee`, `Receptionist`, `Housekeeper` |
| Runtime polymorphism | `vector<Person*>` in `main.cpp` |
| Operator overloading | `Room` (`<`, `==`), `Reservation` (`<`) |
| Custom exceptions | `HotelException`, `RoomNotAvailableException`, `InvalidReservationException` |
| STL algorithms | `sort()`, `find_if()`, `count_if()` |
| File I/O | `ofstream` / `ifstream` |

<a id="versions"></a>
## 🔄 Two versions

The repository contains two versions of the same project:

> [!NOTE]
> **`v1/`** — the original version written during the course. It focuses on
> meeting the requirements clearly and keeping the code readable for a beginner.

> [!TIP]
> **`v2-modern/`** — refactored after the course ended. Same logic, updated to
> C++17 conventions.

| | v1 | v2-modern |
|---|---|---|
| Header guard | `#ifndef` / `#define` | `#pragma once` |
| Exception handling | `runtime_error` | Custom exception hierarchy |
| Room type | `string` | `enum class RoomType` |
| Loops | Index-based `for` | Range-based `for` with `auto` |
| Getters | Standard | `[[nodiscard]]` attribute |
| Algorithms | Manual `for` + `if` | `find_if`, `count_if` with lambdas |

<a id="run"></a>
## ▶️ How to run

> [!IMPORTANT]
> Requires a C++17-compatible compiler (`g++` or `clang++`).

```bash
cd project/HotelSystem/v2-modern   # or v1

# compile
g++ -std=c++17 -Wall -Wextra main.cpp -o hotel

# run
./hotel
```

## 📝 Notes

This was submitted as a study project. GitHub was not part of the workflow at
the time, so it was uploaded after the course ended. The refactored version
(`v2-modern`) was written separately to consolidate what was learned.

---

<p align="center">
  <a href="../topics/12-file-io"><img src="../assets/nav/prev-12.svg" alt="Previous: 12 File I/O"></a>
  <a href="../README.md#topics"><img src="../assets/nav/all-topics-tile.svg" alt="All topics"></a>
</p>

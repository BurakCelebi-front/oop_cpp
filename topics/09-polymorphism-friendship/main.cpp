// Topic 09 — Polymorphism and friendship
// Summary: virtual functions, override / final, abstract class (pure virtual),
// virtual destructor, polymorphism through pointers and references,
// std::unique_ptr, friend function and friend class.

#include <iostream>
#include <memory>
#include <string>
#include <vector>

// Abstract base class: has at least one pure virtual function
class Room {
public:
    explicit Room(int number) : number_{number} {}
    virtual ~Room() = default;               // needed when deleting via base pointer

    virtual double pricePerNight() const = 0; // pure virtual: must be overridden
    virtual std::string type() const { return "Room"; }

    int number() const { return number_; }

    // friend function: not a member, but can read private data
    friend void audit(const Room& r);

private:
    int number_;
    double secretCost_{20.0};                // internal cost, hidden from outside
};

class SingleRoom : public Room {
public:
    using Room::Room;                         // inherit constructor
    double pricePerNight() const override { return 50.0; }
    std::string type() const override { return "Single"; }
};

class Suite final : public Room {             // final: no further inheritance
public:
    using Room::Room;
    double pricePerNight() const override { return 150.0; }
    std::string type() const override { return "Suite"; }
};

void audit(const Room& r) {
    std::cout << "Audit room " << r.number_ << ": cost " << r.secretCost_ << '\n';
}

// friend class: Manager can access Booking's private members
class Booking {
    friend class Manager;
    double discount_{0.0};
};

class Manager {
public:
    void giveDiscount(Booking& b, double d) { b.discount_ = d; }
    double read(const Booking& b) const { return b.discount_; }
};

// Works with any Room through a reference
void printRoom(const Room& r) {
    std::cout << r.number() << " " << r.type() << " " << r.pricePerNight() << '\n';
}

int main() {
    // Room r{1};  // error: cannot create an abstract class

    std::cout << "--- polymorphism via pointers ---\n";
    std::vector<std::unique_ptr<Room>> rooms;
    rooms.push_back(std::make_unique<SingleRoom>(101));
    rooms.push_back(std::make_unique<Suite>(301));

    for (const auto& r : rooms) {
        printRoom(*r);                        // correct override is chosen at run time
    }

    std::cout << "\n--- base pointer to derived object ---\n";
    Room* raw = rooms[1].get();               // non-owning pointer
    std::cout << "Through Room*: " << raw->type() << '\n';

    std::cout << "\n--- friend function ---\n";
    audit(*rooms[0]);

    std::cout << "\n--- friend class ---\n";
    Booking b;
    Manager m;
    m.giveDiscount(b, 0.15);
    std::cout << "Discount set by manager: " << m.read(b) << '\n';

    return 0;                                 // unique_ptr deletes rooms automatically
}

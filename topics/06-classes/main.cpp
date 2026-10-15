// Topic 06 — Classes
// Summary: class vs struct, private data + public interface, constructors
// with member initializer list, const member functions, static members,
// destructor and RAII.

#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>

class Room {
public:
    // Constructor with member initializer list
    Room(int number, double pricePerNight)
        : number_{number}, price_{pricePerNight} {
        if (price_ <= 0) throw std::invalid_argument("price must be positive");
        ++count_;
    }

    // Destructor: runs automatically when the object goes out of scope
    ~Room() { --count_; }

    // const member functions: promise not to change the object
    int number() const { return number_; }
    double price() const { return price_; }
    bool isFree() const { return !occupied_; }

    // Mutators: the only way to change private data
    void checkIn()  { occupied_ = true; }
    void checkOut() { occupied_ = false; }

    // static: belongs to the class, shared by all objects
    static int count() { return count_; }

private:
    int number_;
    double price_;
    bool occupied_{false};      // default member initializer
    inline static int count_{0};
};

// RAII: resource acquired in constructor, released in destructor
class LogScope {
public:
    explicit LogScope(std::string name) : name_{std::move(name)} {
        std::cout << "[open "  << name_ << "]\n";
    }
    ~LogScope() { std::cout << "[close " << name_ << "]\n"; }
private:
    std::string name_;
};

int main() {
    std::cout << "--- objects ---\n";
    Room r1{101, 80.0};
    Room r2{102, 150.0};
    r1.checkIn();
    std::cout << "Room " << r1.number() << " free? " << std::boolalpha << r1.isFree() << '\n';
    std::cout << "Room " << r2.number() << " free? " << r2.isFree() << '\n';

    std::cout << "\n--- static member ---\n";
    std::cout << "Rooms alive: " << Room::count() << '\n';
    {
        Room temp{999, 10.0};
        std::cout << "Inside block: " << Room::count() << '\n';
    }   // temp destroyed here
    std::cout << "After block:  " << Room::count() << '\n';

    std::cout << "\n--- invariant check ---\n";
    try {
        Room bad{103, -5.0};
    } catch (const std::invalid_argument& e) {
        std::cout << "Rejected: " << e.what() << '\n';
    }

    std::cout << "\n--- RAII ---\n";
    {
        LogScope log{"booking"};
        std::cout << "working...\n";
    }

    return 0;
}

// Topic 08 — Operator overloading
// Summary: arithmetic (+, +=), comparison with operator<=> (C++20),
// stream output (<<), subscript ([]), member vs non-member operators.

#include <compare>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

class Money {
public:
    explicit Money(long cents = 0) : cents_{cents} {}

    // Compound assignment as a member: changes *this
    Money& operator+=(const Money& other) {
        cents_ += other.cents_;
        return *this;
    }

    // C++20: one line gives ==, !=, <, <=, >, >=
    auto operator<=>(const Money&) const = default;

    long cents() const { return cents_; }

private:
    long cents_;
};

// Binary + as a non-member, built on +=
Money operator+(Money left, const Money& right) {
    left += right;
    return left;
}

// Stream output: must be a non-member (left side is std::ostream)
std::ostream& operator<<(std::ostream& os, const Money& m) {
    return os << m.cents() / 100 << '.' << (m.cents() % 100 < 10 ? "0" : "")
              << m.cents() % 100 << " EUR";
}

class Floor {
public:
    explicit Floor(int rooms) : guests_(static_cast<std::size_t>(rooms)) {}

    // Subscript operator: non-const version lets us write, const version only reads
    std::string& operator[](std::size_t i) { return guests_.at(i); }
    const std::string& operator[](std::size_t i) const { return guests_.at(i); }

private:
    std::vector<std::string> guests_;   // empty string = free room
};

int main() {
    Money room{8000};      // 80.00
    Money breakfast{1250}; // 12.50

    std::cout << "--- + and += ---\n";
    Money total = room + breakfast;
    std::cout << "Total: " << total << '\n';
    total += Money{500};
    std::cout << "With tip: " << total << '\n';

    std::cout << "\n--- comparison (operator<=>) ---\n";
    std::cout << std::boolalpha;
    std::cout << "room > breakfast:  " << (room > breakfast) << '\n';
    std::cout << "room == Money{8000}: " << (room == Money{8000}) << '\n';

    std::cout << "\n--- subscript [] ---\n";
    Floor first{3};
    first[1] = "Ana";
    for (std::size_t i{0}; i < 3; ++i) {
        std::cout << "Room " << i << ": " << (first[i].empty() ? "free" : first[i]) << '\n';
    }

    return 0;
}

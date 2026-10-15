// Topic 04 — Basic data structures
// Summary: std::array (fixed size), std::vector (dynamic size),
// 2D data, std::string as a sequence, std::pair and structured bindings.

#include <array>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

int main() {
    // 1. std::array: fixed size, known at compile time, knows its size
    std::array<double, 3> prices{50.0, 80.0, 150.0};
    std::cout << "--- std::array ---\n";
    std::cout << "Size: " << prices.size() << ", first: " << prices[0]
              << ", last: " << prices.back() << '\n';

    // 2. std::vector: grows at run time
    std::vector<std::string> guests;
    guests.push_back("Ana");
    guests.push_back("Marko");
    guests.emplace_back("Elif");   // constructs in place
    std::cout << "\n--- std::vector ---\n";
    std::cout << "Guests: " << guests.size() << '\n';
    guests.pop_back();             // remove last
    std::cout << "After pop_back: " << guests.size() << '\n';

    // 3. Safe access: at() checks bounds, [] does not
    try {
        std::cout << guests.at(10) << '\n';
    } catch (const std::out_of_range&) {
        std::cout << "at(10) -> out_of_range caught\n";
    }

    // 4. 2D data: vector of vectors (floor x room occupancy)
    std::vector<std::vector<bool>> occupied{
        {true, false, true},
        {false, false, true},
    };
    std::cout << "\n--- 2D vector ---\n";
    for (std::size_t f{0}; f < occupied.size(); ++f) {
        for (bool busy : occupied[f]) std::cout << (busy ? 'X' : '.');
        std::cout << "  floor " << f + 1 << '\n';
    }

    // 5. std::string is also a sequence of chars
    std::string code{"SUITE"};
    std::cout << "\n--- string as sequence ---\n";
    for (char c : code) std::cout << c << '-';
    std::cout << '\n';

    // 6. std::pair + structured bindings (C++17)
    std::pair<int, std::string> booking{101, "Ana"};
    auto [room, name] = booking;
    std::cout << "\n--- pair & structured bindings ---\n";
    std::cout << "Room " << room << " -> " << name << '\n';

    return 0;
}

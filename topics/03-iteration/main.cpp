// Topic 03 — Iteration
// Summary: for, while, do-while, range-based for, break / continue,
// nested loops, range-for with initializer (C++20), std::views::iota (C++20).

#include <iostream>
#include <ranges>
#include <string>
#include <vector>

int main() {
    // 1. Classic for: counter, condition, step
    std::cout << "--- for ---\n";
    for (int night{1}; night <= 3; ++night) {
        std::cout << "Night " << night << '\n';
    }

    // 2. while: condition is checked before each iteration
    std::cout << "\n--- while ---\n";
    int freeRooms{3};
    while (freeRooms > 0) {
        std::cout << "Booking a room, free left: " << --freeRooms << '\n';
    }

    // 3. do-while: body runs at least once
    std::cout << "\n--- do-while ---\n";
    int attempts{0};
    do {
        ++attempts;
        std::cout << "Payment attempt " << attempts << '\n';
    } while (attempts < 2);

    // 4. Range-based for: no index, no off-by-one errors
    std::vector<std::string> guests{"Ana", "Marko", "Elif"};
    std::cout << "\n--- range-based for ---\n";
    for (const auto& name : guests) {   // const& : no copy, no change
        std::cout << "Welcome, " << name << '\n';
    }

    // 5. Modifying elements: use a non-const reference
    std::vector<double> prices{50.0, 80.0, 150.0};
    for (auto& p : prices) {
        p *= 1.10;   // +10% high season
    }
    std::cout << "\nHigh season prices: ";
    for (double p : prices) std::cout << p << ' ';
    std::cout << '\n';

    // 6. break and continue
    std::cout << "\n--- break / continue ---\n";
    std::vector<int> rooms{101, 102, 103, 104, 105};
    for (int room : rooms) {
        if (room == 102) continue;  // skip room under repair
        if (room == 105) break;     // stop at the last room
        std::cout << "Cleaning room " << room << '\n';
    }

    // 7. Nested loops: floors x rooms
    std::cout << "\n--- nested loops ---\n";
    for (int floor{1}; floor <= 2; ++floor) {
        for (int room{1}; room <= 3; ++room) {
            std::cout << floor * 100 + room << ' ';
        }
        std::cout << '\n';
    }

    // 8. Range-for with initializer (C++20): index without a separate variable
    std::cout << "\n--- range-for with initializer ---\n";
    for (int i{1}; const auto& name : guests) {
        std::cout << i++ << ". " << name << '\n';
    }

    // 9. std::views::iota (C++20): a counting range, no manual counter
    std::cout << "\n--- views::iota ---\n";
    for (int day : std::views::iota(1, 8)) {   // 1..7
        std::cout << day << ' ';
    }
    std::cout << '\n';

    return 0;
}

// Topic 11 — Standard library and STL
// Summary: containers (vector, map, set), iterators, algorithms
// (sort, find_if, count_if, accumulate, transform) and C++20 ranges.

#include <algorithm>
#include <iostream>
#include <map>
#include <numeric>
#include <ranges>
#include <set>
#include <string>
#include <vector>

struct Booking {
    std::string guest;
    int room;
    double price;
};

int main() {
    std::vector<Booking> bookings{
        {"Ana", 301, 150.0},
        {"Marko", 101, 50.0},
        {"Elif", 201, 80.0},
        {"Luka", 102, 50.0},
    };

    // --- Containers ---
    std::cout << "--- map (key -> value, sorted by key) ---\n";
    std::map<int, std::string> roomToGuest;
    for (const auto& b : bookings) roomToGuest[b.room] = b.guest;
    for (const auto& [room, guest] : roomToGuest) {
        std::cout << room << " -> " << guest << '\n';
    }

    std::cout << "\n--- set (unique, sorted) ---\n";
    std::set<double> priceLevels;
    for (const auto& b : bookings) priceLevels.insert(b.price);
    for (double p : priceLevels) std::cout << p << ' ';
    std::cout << '\n';

    // --- Iterators ---
    std::cout << "\n--- iterators ---\n";
    for (auto it = bookings.begin(); it != bookings.end(); ++it) {
        std::cout << it->guest << ' ';
    }
    std::cout << '\n';

    // --- Algorithms ---
    std::cout << "\n--- sort by price (ranges) ---\n";
    std::ranges::sort(bookings, {}, &Booking::price);   // projection on a member
    for (const auto& b : bookings) std::cout << b.guest << " " << b.price << '\n';

    std::cout << "\n--- find_if ---\n";
    auto it = std::ranges::find_if(bookings, [](const Booking& b) { return b.room == 201; });
    if (it != bookings.end()) std::cout << "Room 201: " << it->guest << '\n';

    std::cout << "\n--- count_if ---\n";
    auto cheap = std::ranges::count_if(bookings, [](const Booking& b) { return b.price < 100; });
    std::cout << "Cheap bookings: " << cheap << '\n';

    std::cout << "\n--- accumulate ---\n";
    double revenue = std::accumulate(bookings.begin(), bookings.end(), 0.0,
        [](double sum, const Booking& b) { return sum + b.price; });
    std::cout << "Revenue: " << revenue << '\n';

    std::cout << "\n--- transform ---\n";
    std::vector<std::string> names(bookings.size());
    std::ranges::transform(bookings, names.begin(), &Booking::guest);
    for (const auto& n : names) std::cout << n << ' ';
    std::cout << '\n';

    // --- Ranges views: lazy filter + transform, no temporary vector ---
    std::cout << "\n--- views::filter | views::transform ---\n";
    auto expensiveGuests = bookings
        | std::views::filter([](const Booking& b) { return b.price >= 80; })
        | std::views::transform(&Booking::guest);
    for (const auto& g : expensiveGuests) std::cout << g << ' ';
    std::cout << '\n';

    return 0;
}

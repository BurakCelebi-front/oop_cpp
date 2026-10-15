// Topic 02 — Control statements
// Summary: if / else if / else, if with initializer (C++17), ternary operator,
// logical operators and short-circuit, switch on enum class, [[fallthrough]].

#include <iostream>
#include <string>
#include <string_view>

enum class RoomType { Single, Double, Suite };

// switch on enum class: every case is a named value, no magic numbers
double basePrice(RoomType type) {
    switch (type) {
        case RoomType::Single: return 50.0;
        case RoomType::Double: return 80.0;
        case RoomType::Suite:  return 150.0;
    }
    return 0.0;  // unreachable, keeps the compiler happy
}

// switch with [[fallthrough]]: intentional, documented fall-through
void printAmenities(RoomType type) {
    switch (type) {
        case RoomType::Suite:
            std::cout << "  + jacuzzi\n";
            [[fallthrough]];
        case RoomType::Double:
            std::cout << "  + minibar\n";
            [[fallthrough]];
        case RoomType::Single:
            std::cout << "  + wifi\n";
            break;
    }
}

int main() {
    // 1. if / else if / else
    int nights{5};
    std::cout << "--- if / else if / else ---\n";
    if (nights >= 7) {
        std::cout << "Weekly discount: 20%\n";
    } else if (nights >= 3) {
        std::cout << "Short-stay discount: 10%\n";
    } else {
        std::cout << "No discount\n";
    }

    // 2. if with initializer (C++17): variable lives only inside the if
    std::cout << "\n--- if with initializer ---\n";
    if (double total = basePrice(RoomType::Double) * nights; total > 300.0) {
        std::cout << "Total " << total << " -> free breakfast\n";
    } else {
        std::cout << "Total " << total << " -> no extras\n";
    }
    // total is not visible here

    // 3. Ternary operator: short if/else that returns a value
    bool isVip{true};
    std::cout << "\n--- Ternary ---\n";
    std::string_view status = isVip ? "VIP" : "Regular";
    std::cout << "Guest status: " << status << '\n';

    // 4. Logical operators and short-circuit evaluation
    int age{17};
    bool hasPassport{false};
    std::cout << "\n--- Logical operators ---\n";
    // && stops at the first false, || stops at the first true
    if (age >= 18 && hasPassport) {
        std::cout << "Check-in allowed\n";
    } else if (age < 18 || !hasPassport) {
        std::cout << "Check-in needs an adult or a document\n";
    }

    // 5. switch on enum class
    std::cout << "\n--- switch ---\n";
    for (RoomType t : {RoomType::Single, RoomType::Double, RoomType::Suite}) {
        std::cout << "Price: " << basePrice(t) << '\n';
    }

    // 6. switch with [[fallthrough]]
    std::cout << "\n--- [[fallthrough]] (Suite) ---\n";
    printAmenities(RoomType::Suite);

    return 0;
}

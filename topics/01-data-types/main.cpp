// Topic 01 — Data types, structures and statements
// Summary: fundamental types, fixed-width integers, brace initialization,
// auto, const/constexpr, casting, std::string, enum class, struct and scope.

#include <cstdint>
#include <iostream>
#include <limits>
#include <string>

// enum class: scoped enum, no implicit conversion to int
enum class RoomType { Single, Double, Suite };

// struct: groups related data, members are public by default
struct Guest {
    std::string name;
    int age{};          // value-initialized to 0
    bool isVip{false};
};

int main() {
    // 1. Fundamental types
    int count{42};
    double price{99.90};
    char grade{'A'};
    bool available{true};

    std::cout << "--- Fundamental types ---\n";
    std::cout << "int    " << count     << " (" << sizeof(int)    << " bytes)\n";
    std::cout << "double " << price     << " (" << sizeof(double) << " bytes)\n";
    std::cout << "char   " << grade     << " (" << sizeof(char)   << " byte)\n";
    std::cout << "bool   " << std::boolalpha << available << '\n';

    // 2. Fixed-width integers: same size on every platform
    std::int32_t roomId{1001};
    std::uint8_t floor{3};
    std::cout << "\n--- Fixed-width ---\n";
    std::cout << "roomId " << roomId << '\n';
    // uint8_t is a char type, so cast it before printing
    std::cout << "floor  " << static_cast<int>(floor) << '\n';

    // 3. Brace initialization prevents narrowing
    // int nights{3.7};   // compile error: narrowing double -> int
    int nights{3};

    // 4. auto: the compiler deduces the type from the initializer
    auto total = price * nights;   // double

    // 5. const vs constexpr
    constexpr int kMaxRooms{50};        // known at compile time
    const int guestsToday{count / 10};  // fixed after initialization, known at run time

    // 6. Limits of a type
    std::cout << "\n--- Limits ---\n";
    std::cout << "int max " << std::numeric_limits<int>::max() << '\n';

    // 7. Casting: integer division vs real division
    int people{2};
    std::cout << "\n--- Casting ---\n";
    std::cout << "3 / 2 as int    = " << nights / people << '\n';
    std::cout << "3 / 2 as double = " << static_cast<double>(nights) / people << '\n';

    // 8. std::string instead of char arrays
    std::string hotel{"Sea View"};
    hotel += " Hotel";
    std::cout << "\n--- String ---\n";
    std::cout << hotel << " (" << hotel.size() << " chars)\n";

    // 9. struct + enum class
    Guest guest{"Ana", 29, true};
    RoomType type{RoomType::Suite};
    std::cout << "\n--- Struct & enum class ---\n";
    std::cout << guest.name << ", " << guest.age
              << (guest.isVip ? ", VIP" : "") << '\n';
    std::cout << "Suite? " << (type == RoomType::Suite) << '\n';
    std::cout << "Total for " << nights << " nights: " << total << '\n';
    std::cout << "Max rooms " << kMaxRooms << ", guests today " << guestsToday << '\n';

    // 10. Statements and scope
    {   // compound statement (block) creates a new scope
        int discount{10};
        std::cout << "\nDiscount inside block: " << discount << "%\n";
    }   // discount is destroyed here
    // std::cout << discount;  // error: not in scope

    return 0;
}

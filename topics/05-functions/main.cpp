// Topic 05 — Functions
// Summary: declaration vs definition, pass by value / reference / const reference,
// default arguments, overloading, return values, recursion, lambdas.

#include <iostream>
#include <string>
#include <vector>

// Declaration (prototype): tells the compiler the function exists
double totalPrice(double perNight, int nights, double discount = 0.0);

// Pass by value: works on a copy
void tryToChange(int nights) {
    nights = 100;
    std::cout << "Inside function:    " << nights << '\n';
}

// Pass by reference: changes the caller's variable
void addNight(int& nights) { ++nights; }

// Pass by const reference: no copy, no change (best for big objects)
void printGuests(const std::vector<std::string>& guests) {
    for (const auto& g : guests) std::cout << g << ' ';
    std::cout << '\n';
}

// Overloading: same name, different parameters
void greet() { std::cout << "Welcome!\n"; }
void greet(const std::string& name) { std::cout << "Welcome, " << name << "!\n"; }

// Recursion: function calls itself until a base case
int countdown(int n) {
    if (n == 0) return 0;          // base case
    std::cout << n << ' ';
    return countdown(n - 1);
}

int main() {
    std::cout << "--- default argument ---\n";
    std::cout << totalPrice(80.0, 3) << '\n';        // no discount
    std::cout << totalPrice(80.0, 3, 0.1) << '\n';   // 10% discount

    std::cout << "\n--- value vs reference ---\n";
    int nights{3};
    tryToChange(nights);
    std::cout << "After by-value:     " << nights << '\n';
    addNight(nights);
    std::cout << "After by-reference: " << nights << '\n';

    std::cout << "\n--- const reference ---\n";
    printGuests({"Ana", "Marko", "Elif"});

    std::cout << "\n--- overloading ---\n";
    greet();
    greet("Ana");

    std::cout << "\n--- recursion ---\n";
    countdown(5);
    std::cout << "check-in!\n";

    // Lambda: small unnamed function, can capture local variables
    std::cout << "\n--- lambda ---\n";
    double tax{0.18};
    auto withTax = [tax](double price) { return price * (1 + tax); };
    std::cout << "100 with tax = " << withTax(100.0) << '\n';

    return 0;
}

// Definition: the actual body
double totalPrice(double perNight, int nights, double discount) {
    return perNight * nights * (1.0 - discount);
}

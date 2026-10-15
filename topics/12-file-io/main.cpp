// Topic 12 — Streams, input/output and files
// Summary: ofstream / ifstream, RAII closing, checking stream state,
// reading line by line, parsing CSV with stringstream, std::filesystem.

#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

namespace fs = std::filesystem;

struct Booking {
    std::string guest;
    int room{};
    double price{};
};

void save(const fs::path& file, const std::vector<Booking>& bookings) {
    std::ofstream out{file};                       // opens in constructor
    if (!out) throw std::runtime_error("cannot open " + file.string());
    out << "guest,room,price\n";                   // header line
    for (const auto& b : bookings) {
        out << b.guest << ',' << b.room << ',' << b.price << '\n';
    }
}                                                  // closed automatically (RAII)

std::vector<Booking> load(const fs::path& file) {
    if (!fs::exists(file)) throw std::runtime_error(file.string() + " does not exist");

    std::ifstream in{file};
    std::vector<Booking> result;
    std::string line;
    std::getline(in, line);                        // skip header

    while (std::getline(in, line)) {               // stops at end of file
        std::stringstream ss{line};
        Booking b;
        std::string room, price;
        std::getline(ss, b.guest, ',');
        std::getline(ss, room, ',');
        std::getline(ss, price, ',');
        b.room = std::stoi(room);
        b.price = std::stod(price);
        result.push_back(b);
    }
    return result;
}

int main() {
    const fs::path file{"bookings.csv"};

    std::cout << "--- write ---\n";
    save(file, {{"Ana", 301, 150.0}, {"Marko", 101, 50.0}});
    std::cout << "Saved " << fs::file_size(file) << " bytes to " << file << '\n';

    std::cout << "\n--- append ---\n";
    {
        std::ofstream out{file, std::ios::app};    // append mode
        out << "Elif,201,80\n";
    }

    std::cout << "\n--- read ---\n";
    for (const auto& b : load(file)) {
        std::cout << b.guest << " | room " << b.room << " | " << b.price << '\n';
    }

    std::cout << "\n--- missing file ---\n";
    try {
        load("missing.csv");
    } catch (const std::runtime_error& e) {
        std::cout << "Error: " << e.what() << '\n';
    }

    std::cout << "\n--- string streams ---\n";
    std::ostringstream report;
    report << "Rooms: " << 3 << ", occupancy: " << 75 << '%';
    std::cout << report.str() << '\n';

    fs::remove(file);                              // clean up the demo file
    return 0;
}

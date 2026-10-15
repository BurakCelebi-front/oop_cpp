# 12 — Streams, Input/Output and Files

## Concept
C++ handles input and output through streams. `std::cout` and `std::cin` are
console streams, `std::ofstream` writes to a file, `std::ifstream` reads from a
file, and `std::stringstream` treats a string like a stream. The same `<<` and
`>>` operators work on all of them. A stream has a state; after a failed open or
read it becomes false, so I always check it.

## Modern C++ way
| Old style | Modern style | Why |
|---|---|---|
| `FILE* f = fopen(...)` / `fclose` | `std::ofstream out{path};` | Closed automatically when it goes out of scope (RAII) |
| Calling `.close()` manually | Let the destructor close it | Cannot be forgotten, even on exceptions |
| `char*` paths, string concatenation | `std::filesystem::path` (C++17) | Portable paths, `exists`, `file_size`, `remove` |
| `while (!in.eof())` | `while (std::getline(in, line))` | Stops correctly, no duplicate last line |
| Ignoring open errors | `if (!out) throw ...` | Errors are visible |

## Common pitfalls
- **`while (!eof())` loop:** processes the last line twice. Loop on the read itself.
- **Mixing `>>` and `getline`:** `>>` leaves the newline, the next `getline` reads an empty line.
- **Relative paths:** they are relative to where the program runs, not where the source file is.
- **Default mode overwrites:** use `std::ios::app` to append.
- **Not checking `stoi` / `stod`:** bad data throws `std::invalid_argument`.

## Run
```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o fileio && ./fileio
```

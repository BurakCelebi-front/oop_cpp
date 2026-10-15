# Modern C++ OOP

My **Object-Oriented Programming ** course at University, rewritten
in modern C++20. Every topic is explained in my own words with a small runnable
example, and everything comes together in a final Hotel Management System
project.


## Why this repo
During the course I wrote C++ the way it was taught: raw pointers, manual
`new` / `delete`, C-style arrays. After finishing the course I went back to
every topic and asked: *how would this be written today?* This repo is the
answer. It shows both what I learned in class and how I updated it to
modern C++ practices.

## What's inside
```
oop_cpp/
├── topics/            12 topics, each with main.cpp + README.md
└── project/
    └── HotelSystem/
        ├── v1/         original course submission
        └── v2-modern/  same project rewritten in C++20
```

## Topics
Each folder has a short summary, an *old style vs modern style* table,
common pitfalls, and one example program. All examples use a small hotel
theme, so the concepts lead naturally into the final project.

| # | Topic | Key ideas |
|---|---|---|
| 01 | [Data types](topics/01-data-types) | Brace init, fixed-width integers, `auto`, `constexpr`, `enum class` |
| 02 | [Control statements](topics/02-control-statements) | `if` with initializer, `switch` on `enum class`, `[[fallthrough]]` |
| 03 | [Iteration](topics/03-iteration) | Range-based `for`, range-for with initializer, `views::iota` |
| 04 | [Basic data structures](topics/04-basic-data-structures) | `std::array`, `std::vector`, `at()`, structured bindings |
| 05 | [Functions](topics/05-functions) | Value / reference / const reference, overloading, lambdas |
| 06 | [Classes](topics/06-classes) | Encapsulation, initializer lists, `const` methods, RAII |
| 07 | [Inheritance](topics/07-inheritance) | Base constructors, `protected`, construction order |
| 08 | [Operator overloading](topics/08-operator-overloading) | `operator<=>`, `+` via `+=`, `<<`, `[]` |
| 09 | [Polymorphism & friendship](topics/09-polymorphism-friendship) | `virtual`, `override`, abstract classes, `unique_ptr`, `friend` |
| 10 | [Exceptions](topics/10-exceptions) | Custom exception hierarchy, catch order, `noexcept` |
| 11 | [STL](topics/11-stl) | `map`, `set`, algorithms, C++20 ranges and views |
| 12 | [File I/O](topics/12-file-io) | `fstream`, CSV parsing, `std::filesystem` |

## Project project: Hotel System
A console application that manages guests, staff, rooms and reservations.
The course required:

- classes, one of them abstract
- Inheritance and polymorphism
- Virtual functions, objects handled through pointers
- overloaded operators
- algorithms from `<algorithm>`
- Exceptions
- Reading from and writing to a file
- A vector of objects that uses all defined functions

**Classes:** `Person`, `Guest`, `Employee`, `Receptionist`, `Housekeeper`,
`Room`, `Reservation`, `HotelException`

The project exists in two versions so the difference is easy to see:

| | v1 (course submission) | v2-modern |
|---|---|---|
| Memory | Raw pointers, `new` / `delete` | `std::unique_ptr`, no manual `delete` |
| Overrides | `virtual` only | `override`, `final` |
| Errors | Basic exceptions | `HotelException` class hierarchy |
| Standard | Older C++ | C++20 |

👉 Full details, design decisions and the requirement checklist are in
[project/README.md](project/README.md).

## What I learned
- **Ownership matters.** Switching from raw pointers to `std::unique_ptr`
  made it clear who owns each object, and memory leaks stopped being
  something I had to think about.
- **The compiler can catch bugs for me.** Brace initialization, `override`,
  `enum class` and `-Wall -Wextra` turned many runtime surprises into compile
  errors.
- **Use the standard library before writing loops.** Algorithms like
  `find_if`, `count_if` and `sort` describe *what* the code does, not *how*.
- **Polymorphism needs care.** A missing virtual destructor or passing an
  object by value silently breaks it.
- **Small, focused examples teach better than big ones.** Rewriting each
  topic as one short program forced me to really understand it.

## Build and run
Requires a C++20 compiler (GCC 11+, Clang 14+ or MSVC 2022).

Run any topic:
```bash
cd topics/09-polymorphism-friendship
g++ -std=c++20 -Wall -Wextra main.cpp -o app && ./app
```

Run the final project:
```bash
cd project/HotelSystem/v2-modern
g++ -std=c++20 -Wall -Wextra main.cpp -o hotel && ./hotel
```

## License
[MIT](LICENSE)
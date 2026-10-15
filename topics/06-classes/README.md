# 06 — Classes

## Concept
A class bundles data and the functions that work on that data. Data is kept
`private`, so it can only be changed through `public` member functions; this is
encapsulation. A constructor creates a valid object, a destructor cleans up when
the object dies. `static` members belong to the class itself, not to one object.
The only difference between `class` and `struct` is the default access
(`private` vs `public`).

## Modern C++ way
| Old style | Modern style | Why |
|---|---|---|
| Assign members in constructor body | Member initializer list `: x_{x}` | Initializes directly, required for `const` and references |
| Constructor sets every default | Default member initializers `bool busy_{false};` | Defaults live next to the member |
| Static defined in a .cpp file | `inline static int count_{0};` (C++17) | Defined in the class |
| Getters without `const` | `int number() const` | Can be called on const objects |
| Manual `open()` / `close()` | RAII: constructor acquires, destructor releases | Cleanup cannot be forgotten |
| Implicit single-arg constructor | `explicit` | Prevents surprise conversions |

## Common pitfalls
- **Public data:** anyone can break the object's rules. Keep data private.
- **Invalid objects:** validate in the constructor and throw if the input is wrong.
- **Initializer list order:** members are initialized in declaration order, not list order.
- **Forgetting `const` on getters:** they then cannot be used through `const&`.

## Run
```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o classes && ./classes
```

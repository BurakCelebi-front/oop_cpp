# 08 — Operator Overloading

## Concept
Operator overloading lets my own types work with operators like `+`, `==` or
`<<`, so `room + breakfast` reads like normal math. An operator is just a
function with a special name, `operator+`. It can be a member function (left
operand is the object) or a non-member function (needed when the left operand
is something else, like `std::ostream` in `std::cout << money`).

## Modern C++ way
| Old style | Modern style | Why |
|---|---|---|
| Write `==`, `!=`, `<`, `<=`, `>`, `>=` by hand | `auto operator<=>(const T&) const = default;` (C++20) | One line, all six comparisons |
| `+` and `+=` written separately | `+` implemented with `+=` | One source of truth |
| `friend` for every operator | Non-member using public getters | Less coupling |
| Implicit conversion from `long` | `explicit` constructor | `Money m = 5;` does not compile by mistake |

## Common pitfalls
- **Surprising meaning:** `+` should add, not remove. Keep the natural meaning.
- **`+=` must return `*this` by reference** so `a += b += c` works.
- **`<<` must return the stream** so calls can be chained.
- **Missing const version of `[]`:** a `const` object cannot use the operator.
- **Overloading `&&` / `||`:** loses short-circuit evaluation. Avoid.

## Run
```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o operators && ./operators
```

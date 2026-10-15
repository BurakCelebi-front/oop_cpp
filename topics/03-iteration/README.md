# 03 — Iteration

## Concept
Loops repeat a block of code. `for` is best when I know how many times to
repeat, `while` when I repeat until a condition changes, and `do-while` when
the body must run at least once. The range-based `for` walks through every
element of a container. `break` leaves the loop, `continue` jumps to the next
iteration.

## Modern C++ way
| Old style | Modern style | Why |
|---|---|---|
| `for (int i = 0; i < v.size(); i++)` | `for (const auto& x : v)` | No index, no off-by-one, no signed/unsigned warning |
| `for (auto x : v)` on big objects | `for (const auto& x : v)` | Reference avoids a copy |
| Separate counter before the loop | `for (int i{1}; const auto& x : v)` (C++20) | Counter lives only inside the loop |
| `for (int i = 1; i < 8; i++)` | `for (int i : std::views::iota(1, 8))` (C++20) | Reads as "numbers from 1 to 7" |
| `i++` | `++i` | Never makes a temporary copy (matters for iterators) |

## Common pitfalls
- **Off-by-one:** `<=` vs `<` decides whether the last element is included.
- **Infinite loop:** the `while` condition never becomes false because the variable is not updated.
- **Copying in range-for:** `for (auto x : v)` changes the copy, not the element. Use `auto&`.
- **Changing a vector while looping over it:** `push_back` / `erase` inside a range-for invalidates iterators.
- **`break` in nested loops:** it only leaves the innermost loop.

## Run
```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o iteration && ./iteration
```

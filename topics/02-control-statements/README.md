# 02 — Control Statements

## Concept
Control statements decide which code runs. `if / else` chooses a path based on
a condition, and `switch` picks one case out of many fixed values. The ternary
operator `?:` is a short `if / else` that produces a value. Logical operators
`&&`, `||` and `!` combine conditions, and they stop evaluating as soon as the
result is known (short-circuit).

## Modern C++ way
| Old style | Modern style | Why |
|---|---|---|
| Variable declared before `if` | `if (auto x = f(); x > 0)` (C++17) | Variable stays inside the `if`, scope is smaller |
| `switch` on plain `int` codes | `switch` on `enum class` | Named cases, compiler warns about missing ones |
| Silent fall-through | `[[fallthrough]];` | Shows the fall-through is intentional |
| Nested `if` returning a value | Ternary `a ? b : c` | One line, can initialize a `const` |

## Common pitfalls
- **`=` instead of `==`:** `if (x = 5)` assigns and is always true. Compile with `-Wall`.
- **Forgetting `break`:** the next case also runs. Add `break` or mark it with `[[fallthrough]]`.
- **Dangling `else`:** without braces, `else` belongs to the nearest `if`. Always use `{ }`.
- **Side effects in conditions:** in `a && f()`, `f()` never runs when `a` is false.
- **Comparing doubles with `==`:** floating-point values are rarely exactly equal.

## Run
```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o control && ./control
```

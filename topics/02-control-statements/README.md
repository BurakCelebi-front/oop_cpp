<p align="center">
  <img src="../../assets/topic-02.svg" width="100%" alt="Topic 02 — Control Statements">
</p>

<p align="center">
  <a href="../../README.md"><img src="../../assets/nav/home.svg" alt="Home"></a>
  <a href="#concept"><img src="../../assets/nav/concept.svg" alt="Concept"></a>
  <a href="#modern"><img src="../../assets/nav/modern.svg" alt="Modern C++"></a>
  <a href="#pitfalls"><img src="../../assets/nav/pitfalls.svg" alt="Pitfalls"></a>
  <a href="#run"><img src="../../assets/nav/run.svg" alt="Run"></a>
</p>

# 🔀 02 — Control Statements

<a id="concept"></a>
## 💡 Concept

Control statements decide which code runs. `if / else` chooses a path based on
a condition, and `switch` picks one case out of many fixed values. The ternary
operator `?:` is a short `if / else` that produces a value. Logical operators
`&&`, `||` and `!` combine conditions, and they stop evaluating as soon as the
result is known (short-circuit).

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| Variable declared before `if` | `if (auto x = f(); x > 0)` (C++17) | Variable stays inside the `if`, scope is smaller |
| `switch` on plain `int` codes | `switch` on `enum class` | Named cases, compiler warns about missing ones |
| Silent fall-through | `[[fallthrough]];` | Shows the fall-through is intentional |
| Nested `if` returning a value | Ternary `a ? b : c` | One line, can initialize a `const` |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **`=` instead of `==`:** `if (x = 5)` assigns and is always true. Compile with `-Wall`.
> - **Forgetting `break`:** the next case also runs. Add `break` or mark it with `[[fallthrough]]`.
> - **Dangling `else`:** without braces, `else` belongs to the nearest `if`. Always use `{ }`.
> - **Side effects in conditions:** in `a && f()`, `f()` never runs when `a` is false.
> - **Comparing doubles with `==`:** floating-point values are rarely exactly equal.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o control && ./control
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<p align="center">
  <a href="../01-data-types"><img src="../../assets/nav/prev-01.svg" alt="Previous: 01 Data Types"></a>
  <a href="../../README.md#topics"><img src="../../assets/nav/all-topics-tile.svg" alt="All topics"></a>
  <a href="../03-iteration"><img src="../../assets/nav/next-03.svg" alt="Next: 03 Iteration"></a>
</p>

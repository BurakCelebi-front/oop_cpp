<p align="center">
  <img src="../../assets/topic-03.svg" width="100%" alt="Topic 03 — Iteration">
</p>

<p align="center">
  <a href="../../README.md"><img src="../../assets/nav/home.svg" alt="Home"></a>
  <a href="#concept"><img src="../../assets/nav/concept.svg" alt="Concept"></a>
  <a href="#modern"><img src="../../assets/nav/modern.svg" alt="Modern C++"></a>
  <a href="#pitfalls"><img src="../../assets/nav/pitfalls.svg" alt="Pitfalls"></a>
  <a href="#run"><img src="../../assets/nav/run.svg" alt="Run"></a>
</p>

# 🔁 03 — Iteration

<a id="concept"></a>
## 💡 Concept

Loops repeat a block of code. `for` is best when I know how many times to
repeat, `while` when I repeat until a condition changes, and `do-while` when
the body must run at least once. The range-based `for` walks through every
element of a container. `break` leaves the loop, `continue` jumps to the next
iteration.

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| `for (int i = 0; i < v.size(); i++)` | `for (const auto& x : v)` | No index, no off-by-one, no signed/unsigned warning |
| `for (auto x : v)` on big objects | `for (const auto& x : v)` | Reference avoids a copy |
| Separate counter before the loop | `for (int i{1}; const auto& x : v)` (C++20) | Counter lives only inside the loop |
| `for (int i = 1; i < 8; i++)` | `for (int i : std::views::iota(1, 8))` (C++20) | Reads as "numbers from 1 to 7" |
| `i++` | `++i` | Never makes a temporary copy (matters for iterators) |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **Off-by-one:** `<=` vs `<` decides whether the last element is included.
> - **Infinite loop:** the `while` condition never becomes false because the variable is not updated.
> - **Copying in range-for:** `for (auto x : v)` changes the copy, not the element. Use `auto&`.
> - **Changing a vector while looping over it:** `push_back` / `erase` inside a range-for invalidates iterators.
> - **`break` in nested loops:** it only leaves the innermost loop.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o iteration && ./iteration
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<p align="center">
  <a href="../02-control-statements"><img src="../../assets/nav/prev-02.svg" alt="Previous: 02 Control Statements"></a>
  <a href="../../README.md#topics"><img src="../../assets/nav/all-topics-tile.svg" alt="All topics"></a>
  <a href="../04-basic-data-structures"><img src="../../assets/nav/next-04.svg" alt="Next: 04 Basic Data Structures"></a>
</p>

<p align="center">
  <img src="../../assets/topic-05.svg" width="100%" alt="Topic 05 — Functions">
</p>

<p align="center">
  <a href="../../README.md"><img src="../../assets/nav/home.svg" alt="Home"></a>
  <a href="#concept"><img src="../../assets/nav/concept.svg" alt="Concept"></a>
  <a href="#modern"><img src="../../assets/nav/modern.svg" alt="Modern C++"></a>
  <a href="#pitfalls"><img src="../../assets/nav/pitfalls.svg" alt="Pitfalls"></a>
  <a href="#run"><img src="../../assets/nav/run.svg" alt="Run"></a>
</p>

# 🧩 05 — Functions

<a id="concept"></a>
## 💡 Concept

A function is a named block of code that takes inputs (parameters) and can
return a result. A declaration tells the compiler the function exists, a
definition gives its body. Parameters can be passed by value (a copy), by
reference (the original) or by const reference (the original, read-only).
Several functions can share a name if their parameters differ (overloading).

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| `void f(std::string s)` | `void f(const std::string& s)` | No copy of big objects |
| Output via pointer `void f(int* out)` | Return the value `int f()` | Clearer, compiler optimizes the copy away |
| Small helper function far away | Lambda `[](int x) { return x * 2; }` | Defined right where it is used |
| Magic numbers in calls | Default arguments | Fewer overloads, readable calls |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **Default argument in both declaration and definition:** write it only once, in the declaration.
> - **Returning a reference to a local variable:** the variable dies when the function ends.
> - **Recursion without a base case:** stack overflow.
> - **Ambiguous overloads:** `f(int)` and `f(double)` called with `f(1.0f)` may confuse the compiler.
> - **Lambda capturing by reference `[&]`** a variable that no longer exists.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o functions && ./functions
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<p align="center">
  <a href="../04-basic-data-structures"><img src="../../assets/nav/prev-04.svg" alt="Previous: 04 Basic Data Structures"></a>
  <a href="../../README.md#topics"><img src="../../assets/nav/all-topics-tile.svg" alt="All topics"></a>
  <a href="../06-classes"><img src="../../assets/nav/next-06.svg" alt="Next: 06 Classes"></a>
</p>

<p align="center">
  <img src="../../assets/topic-08.svg" width="100%" alt="Topic 08 — Operator Overloading">
</p>

<p align="center">
  <a href="../../README.md"><img src="../../assets/nav/home.svg" alt="Home"></a>
  <a href="#concept"><img src="../../assets/nav/concept.svg" alt="Concept"></a>
  <a href="#modern"><img src="../../assets/nav/modern.svg" alt="Modern C++"></a>
  <a href="#pitfalls"><img src="../../assets/nav/pitfalls.svg" alt="Pitfalls"></a>
  <a href="#run"><img src="../../assets/nav/run.svg" alt="Run"></a>
</p>

# ➕ 08 — Operator Overloading

<a id="concept"></a>
## 💡 Concept

Operator overloading lets my own types work with operators like `+`, `==` or
`<<`, so `room + breakfast` reads like normal math. An operator is just a
function with a special name, `operator+`. It can be a member function (left
operand is the object) or a non-member function (needed when the left operand
is something else, like `std::ostream` in `std::cout << money`).

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| Write `==`, `!=`, `<`, `<=`, `>`, `>=` by hand | `auto operator<=>(const T&) const = default;` (C++20) | One line, all six comparisons |
| `+` and `+=` written separately | `+` implemented with `+=` | One source of truth |
| `friend` for every operator | Non-member using public getters | Less coupling |
| Implicit conversion from `long` | `explicit` constructor | `Money m = 5;` does not compile by mistake |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **Surprising meaning:** `+` should add, not remove. Keep the natural meaning.
> - **`+=` must return `*this` by reference** so `a += b += c` works.
> - **`<<` must return the stream** so calls can be chained.
> - **Missing const version of `[]`:** a `const` object cannot use the operator.
> - **Overloading `&&` / `||`:** loses short-circuit evaluation. Avoid.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o operators && ./operators
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<p align="center">
  <a href="../07-inheritance"><img src="../../assets/nav/prev-07.svg" alt="Previous: 07 Inheritance"></a>
  <a href="../../README.md#topics"><img src="../../assets/nav/all-topics-tile.svg" alt="All topics"></a>
  <a href="../09-polymorphism-friendship"><img src="../../assets/nav/next-09.svg" alt="Next: 09 Polymorphism & Friendship"></a>
</p>

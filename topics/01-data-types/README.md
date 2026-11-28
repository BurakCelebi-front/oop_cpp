<p align="center">
  <img src="../../assets/topic-01.svg" width="100%" alt="Topic 01 — Data Types, Structures and Statements">
</p>

<p align="center">
  <a href="../../README.md"><img src="../../assets/nav/home.svg" alt="Home"></a>
  <a href="#concept"><img src="../../assets/nav/concept.svg" alt="Concept"></a>
  <a href="#modern"><img src="../../assets/nav/modern.svg" alt="Modern C++"></a>
  <a href="#pitfalls"><img src="../../assets/nav/pitfalls.svg" alt="Pitfalls"></a>
  <a href="#run"><img src="../../assets/nav/run.svg" alt="Run"></a>
</p>

# 🔢 01 — Data Types, Structures and Statements

<a id="concept"></a>
## 💡 Concept

Every value in C++ has a type. The type decides how much memory the value uses
and which operations are allowed on it. The basic types are `int`, `double`,
`char` and `bool`. When I need several values that belong together, I group
them in a `struct`. A statement is one instruction ending with `;`, and a block
`{ }` groups statements and creates its own scope.

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| `int x = 3.7;` | `int x{3};` | Brace init blocks narrowing at compile time |
| `long`, `short` | `std::int32_t`, `std::uint8_t` | Same size on every platform |
| `#define MAX 50` | `constexpr int kMax{50};` | Typed, scoped, checked by the compiler |
| `(double)x` | `static_cast<double>(x)` | Explicit and easy to search for |
| `char name[20]` | `std::string name` | Manages its own memory, knows its size |
| `enum Color {Red}` | `enum class Color {Red}` | No name clashes, no silent int conversion |
| long type names | `auto` | Compiler deduces the type from the initializer |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **Integer division:** `3 / 2` is `1`, not `1.5`. Cast one side to `double` first.
> - **Uninitialized variables:** `int x;` holds garbage. Always write `int x{};`.
> - **`uint8_t` prints as a character:** cast to `int` before printing.
> - **`const` is not `constexpr`:** `const` means "won't change", `constexpr` means "known at compile time".
> - **Using a variable outside its block:** it no longer exists after `}`.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o data_types && ./data_types
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<p align="center">

  <a href="../../README.md#topics"><img src="../../assets/nav/all-topics-tile.svg" alt="All topics"></a>
  <a href="../02-control-statements"><img src="../../assets/nav/next-02.svg" alt="Next: 02 Control Statements"></a>
</p>

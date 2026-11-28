<p align="center">
  <img src="../../assets/topic-07.svg" width="100%" alt="Topic 07 — Inheritance">
</p>

<p align="center">
  <a href="../../README.md"><img src="../../assets/nav/home.svg" alt="Home"></a>
  <a href="#concept"><img src="../../assets/nav/concept.svg" alt="Concept"></a>
  <a href="#modern"><img src="../../assets/nav/modern.svg" alt="Modern C++"></a>
  <a href="#pitfalls"><img src="../../assets/nav/pitfalls.svg" alt="Pitfalls"></a>
  <a href="#run"><img src="../../assets/nav/run.svg" alt="Run"></a>
</p>

# 🧬 07 — Inheritance

<a id="concept"></a>
## 💡 Concept

Inheritance lets a new class (derived) reuse and extend an existing class
(base). With `public` inheritance the relationship is "is a": a `Guest` is a
`Person`. The derived class gets the base members and can add its own.
`protected` members are visible to derived classes but hidden from outside
code. The base part is constructed first and destroyed last.

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| Base members assigned in derived constructor | Call base constructor in the initializer list `: Person{name, age}` | Base is built correctly once |
| Copy-pasting shared code | Common code in the base class | One place to fix bugs |
| Deep inheritance trees | Shallow hierarchies, prefer composition when it is "has a" | Easier to understand and change |
| Many `protected` data members | Private data + protected/public functions | Derived classes cannot break invariants |
| Unmarked overrides | `override` (see topic 09) | Compiler checks the signature |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **"Has a" modeled as "is a":** a `Hotel` has rooms, it is not a `Room`. Use a member instead.
> - **Name hiding:** a derived function with the same name hides all base overloads of that name.
> - **No virtual destructor in a base used through pointers:** the derived destructor is skipped (topic 09).
> - **Object slicing:** copying a `Guest` into a `Person` variable drops the `Guest` part.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o inheritance && ./inheritance
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<p align="center">
  <a href="../06-classes"><img src="../../assets/nav/prev-06.svg" alt="Previous: 06 Classes"></a>
  <a href="../../README.md#topics"><img src="../../assets/nav/all-topics-tile.svg" alt="All topics"></a>
  <a href="../08-operator-overloading"><img src="../../assets/nav/next-08.svg" alt="Next: 08 Operator Overloading"></a>
</p>

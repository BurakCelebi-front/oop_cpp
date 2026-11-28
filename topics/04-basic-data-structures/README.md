<p align="center">
  <img src="../../assets/topic-04.svg" width="100%" alt="Topic 04 — Basic Data Structures">
</p>

<p align="center">
  <a href="../../README.md">🏠 Home</a> ·
  <a href="#concept">Concept</a> ·
  <a href="#modern">Modern C++</a> ·
  <a href="#pitfalls">Pitfalls</a> ·
  <a href="#run">Run</a>
</p>

# 🧱 04 — Basic Data Structures

<a id="concept"></a>
## 💡 Concept

A data structure stores many values under one name. An array has a fixed size,
a vector can grow and shrink while the program runs. Elements are accessed by
index starting at 0. Several vectors inside a vector give me a 2D table, and a
`pair` keeps two related values together.

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| `int a[3];` | `std::array<int, 3> a{};` | Knows its size, can be copied and compared |
| `new int[n]` / `delete[]` | `std::vector<int> v(n);` | Frees memory automatically |
| `int** grid` | `std::vector<std::vector<int>>` | No manual memory management |
| `v[i]` everywhere | `v.at(i)` when the index is untrusted | Throws instead of reading random memory |
| `p.first`, `p.second` | `auto [a, b] = p;` (C++17) | Meaningful names |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **Out-of-bounds with `[]`:** undefined behavior, no error. Use `at()` while learning.
> - **Array decay:** a C array passed to a function loses its size. `std::array` does not.
> - **`size()` is unsigned:** comparing it with a negative `int` gives wrong results.
> - **`push_back` invalidates references** to existing elements when the vector reallocates.
> - **`std::vector<bool>` is special:** it packs bits, so `bool& b = v[0];` does not compile.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o structures && ./structures
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<table width="100%"><tr>
<td align="left" width="33%">[← 03 Iteration](../03-iteration)</td>
<td align="center" width="34%"><a href="../../README.md#topics">All topics</a></td>
<td align="right" width="33%">[05 Functions →](../05-functions)</td>
</tr></table>

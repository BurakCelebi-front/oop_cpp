<p align="center">
  <img src="../../assets/topic-06.svg" width="100%" alt="Topic 06 — Classes">
</p>

<p align="center">
  <a href="../../README.md">🏠 Home</a> ·
  <a href="#concept">Concept</a> ·
  <a href="#modern">Modern C++</a> ·
  <a href="#pitfalls">Pitfalls</a> ·
  <a href="#run">Run</a>
</p>

# 🏗️ 06 — Classes

<a id="concept"></a>
## 💡 Concept

A class bundles data and the functions that work on that data. Data is kept
`private`, so it can only be changed through `public` member functions; this is
encapsulation. A constructor creates a valid object, a destructor cleans up when
the object dies. `static` members belong to the class itself, not to one object.
The only difference between `class` and `struct` is the default access
(`private` vs `public`).

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| Assign members in constructor body | Member initializer list `: x_{x}` | Initializes directly, required for `const` and references |
| Constructor sets every default | Default member initializers `bool busy_{false};` | Defaults live next to the member |
| Static defined in a .cpp file | `inline static int count_{0};` (C++17) | Defined in the class |
| Getters without `const` | `int number() const` | Can be called on const objects |
| Manual `open()` / `close()` | RAII: constructor acquires, destructor releases | Cleanup cannot be forgotten |
| Implicit single-arg constructor | `explicit` | Prevents surprise conversions |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **Public data:** anyone can break the object's rules. Keep data private.
> - **Invalid objects:** validate in the constructor and throw if the input is wrong.
> - **Initializer list order:** members are initialized in declaration order, not list order.
> - **Forgetting `const` on getters:** they then cannot be used through `const&`.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o classes && ./classes
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<table width="100%"><tr>
<td align="left" width="33%">[← 05 Functions](../05-functions)</td>
<td align="center" width="34%"><a href="../../README.md#topics">All topics</a></td>
<td align="right" width="33%">[07 Inheritance →](../07-inheritance)</td>
</tr></table>

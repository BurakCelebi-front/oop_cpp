<p align="center">
  <img src="../../assets/topic-02.svg" width="100%" alt="Topic 02 — Control Statements">
</p>

<p align="center">
  <a href="../../README.md">🏠 Home</a> ·
  <a href="#concept">Concept</a> ·
  <a href="#modern">Modern C++</a> ·
  <a href="#pitfalls">Pitfalls</a> ·
  <a href="#run">Run</a>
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

<table width="100%"><tr>
<td align="left" width="33%">[← 01 Data Types](../01-data-types)</td>
<td align="center" width="34%"><a href="../../README.md#topics">All topics</a></td>
<td align="right" width="33%">[03 Iteration →](../03-iteration)</td>
</tr></table>

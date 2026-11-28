<p align="center">
  <img src="../../assets/topic-11.svg" width="100%" alt="Topic 11 — Standard Library and STL">
</p>

<p align="center">
  <a href="../../README.md"><img src="../../assets/nav/home.svg" alt="Home"></a>
  <a href="#concept"><img src="../../assets/nav/concept.svg" alt="Concept"></a>
  <a href="#modern"><img src="../../assets/nav/modern.svg" alt="Modern C++"></a>
  <a href="#pitfalls"><img src="../../assets/nav/pitfalls.svg" alt="Pitfalls"></a>
  <a href="#run"><img src="../../assets/nav/run.svg" alt="Run"></a>
</p>

# 📚 11 — Standard Library and STL

<a id="concept"></a>
## 💡 Concept

The STL has three parts that work together. **Containers** store data
(`vector`, `map`, `set`). **Iterators** point to elements and move through a
container. **Algorithms** (`sort`, `find_if`, `count_if`, `accumulate`,
`transform`) do common work on any range of elements. Many algorithms take a
lambda that says what to compare or check.

| Container | Use it when |
|---|---|
| `vector` | Default choice, ordered list, fast access by index |
| `map` | Look up a value by key, keys kept sorted |
| `set` | Unique values, kept sorted |
| `unordered_map` | Fast lookup by key, order does not matter |

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| Hand-written loops for search/count | `std::find_if`, `std::count_if` | Name says what the code does |
| `std::sort(v.begin(), v.end(), cmp)` | `std::ranges::sort(v, {}, &T::member)` (C++20) | Whole container, sort by member with a projection |
| Function objects / function pointers | Lambdas | Short, defined in place |
| Loop + temporary vector to filter | `views::filter \| views::transform` (C++20) | Lazy, no extra copies |
| `it->first`, `it->second` on maps | `for (const auto& [k, v] : map)` | Readable names |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **`map[key]` inserts** a default value when the key is missing. Use `find` or `contains` (C++20) to check.
> - **Comparing `find` result** with `end()` before using it.
> - **`accumulate` with `0` instead of `0.0`** sums doubles as ints.
> - **Iterator invalidation:** inserting into a vector can make existing iterators invalid.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o stl && ./stl
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<p align="center">
  <a href="../10-exceptions"><img src="../../assets/nav/prev-10.svg" alt="Previous: 10 Exceptions"></a>
  <a href="../../README.md#topics"><img src="../../assets/nav/all-topics-tile.svg" alt="All topics"></a>
  <a href="../12-file-io"><img src="../../assets/nav/next-12.svg" alt="Next: 12 File I/O"></a>
</p>

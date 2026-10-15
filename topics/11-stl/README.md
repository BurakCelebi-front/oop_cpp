# 11 — Standard Library and STL

## Concept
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

## Modern C++ way
| Old style | Modern style | Why |
|---|---|---|
| Hand-written loops for search/count | `std::find_if`, `std::count_if` | Name says what the code does |
| `std::sort(v.begin(), v.end(), cmp)` | `std::ranges::sort(v, {}, &T::member)` (C++20) | Whole container, sort by member with a projection |
| Function objects / function pointers | Lambdas | Short, defined in place |
| Loop + temporary vector to filter | `views::filter \| views::transform` (C++20) | Lazy, no extra copies |
| `it->first`, `it->second` on maps | `for (const auto& [k, v] : map)` | Readable names |

## Common pitfalls
- **`map[key]` inserts** a default value when the key is missing. Use `find` or `contains` (C++20) to check.
- **Comparing `find` result** with `end()` before using it.
- **`accumulate` with `0` instead of `0.0`** sums doubles as ints.
- **Iterator invalidation:** inserting into a vector can make existing iterators invalid.

## Run
```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o stl && ./stl
```

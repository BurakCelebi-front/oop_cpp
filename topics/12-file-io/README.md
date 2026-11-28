<p align="center">
  <img src="../../assets/topic-12.svg" width="100%" alt="Topic 12 — Streams, Input/Output and Files">
</p>

<p align="center">
  <a href="../../README.md"><img src="../../assets/nav/home.svg" alt="Home"></a>
  <a href="#concept"><img src="../../assets/nav/concept.svg" alt="Concept"></a>
  <a href="#modern"><img src="../../assets/nav/modern.svg" alt="Modern C++"></a>
  <a href="#pitfalls"><img src="../../assets/nav/pitfalls.svg" alt="Pitfalls"></a>
  <a href="#run"><img src="../../assets/nav/run.svg" alt="Run"></a>
</p>

# 💾 12 — Streams, Input/Output and Files

<a id="concept"></a>
## 💡 Concept

C++ handles input and output through streams. `std::cout` and `std::cin` are
console streams, `std::ofstream` writes to a file, `std::ifstream` reads from a
file, and `std::stringstream` treats a string like a stream. The same `<<` and
`>>` operators work on all of them. A stream has a state; after a failed open or
read it becomes false, so I always check it.

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| `FILE* f = fopen(...)` / `fclose` | `std::ofstream out{path};` | Closed automatically when it goes out of scope (RAII) |
| Calling `.close()` manually | Let the destructor close it | Cannot be forgotten, even on exceptions |
| `char*` paths, string concatenation | `std::filesystem::path` (C++17) | Portable paths, `exists`, `file_size`, `remove` |
| `while (!in.eof())` | `while (std::getline(in, line))` | Stops correctly, no duplicate last line |
| Ignoring open errors | `if (!out) throw ...` | Errors are visible |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **`while (!eof())` loop:** processes the last line twice. Loop on the read itself.
> - **Mixing `>>` and `getline`:** `>>` leaves the newline, the next `getline` reads an empty line.
> - **Relative paths:** they are relative to where the program runs, not where the source file is.
> - **Default mode overwrites:** use `std::ios::app` to append.
> - **Not checking `stoi` / `stod`:** bad data throws `std::invalid_argument`.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o fileio && ./fileio
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<p align="center">
  <a href="../11-stl"><img src="../../assets/nav/prev-11.svg" alt="Previous: 11 STL"></a>
  <a href="../../README.md#topics"><img src="../../assets/nav/all-topics-tile.svg" alt="All topics"></a>
  <a href="../../project"><img src="../../assets/nav/next-project.svg" alt="Next: Final project — Hotel System"></a>
</p>

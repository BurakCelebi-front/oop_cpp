<p align="center">
  <img src="../../assets/topic-10.svg" width="100%" alt="Topic 10 — Exceptions">
</p>

<p align="center">
  <a href="../../README.md">🏠 Home</a> ·
  <a href="#concept<p align="center">
  <img src="../../assets/topic-10.svg" width="100%" alt="Topic 10 — Exceptions">
</p>

<p align="center">
  <a href="../../README.md"><img src="../../assets/nav/home.svg" alt="Home"></a>
  <a href="#concept"><img src="../../assets/nav/concept.svg" alt="Concept"></a>
  <a href="#modern"><img src="../../assets/nav/modern.svg" alt="Modern C++"></a>
  <a href="#pitfalls"><img src="../../assets/nav/pitfalls.svg" alt="Pitfalls"></a>
  <a href="#run"><img src="../../assets/nav/run.svg" alt="Run"></a>
</p>

# 🚨 10 — Exceptions

<a id="concept"></a>
## 💡 Concept

An exception reports an error that the current function cannot handle. `throw`
sends it, `try` marks code that may fail, and `catch` handles it somewhere up
the call stack. While the exception travels up, all local objects are destroyed
(stack unwinding), so RAII objects still clean up. The first `catch` whose type
matches is used, so specific types go first and general ones last.

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| `throw "error";` / `throw 42;` | Throw a class derived from `std::exception` | Has `what()`, can be caught generally |
| One generic error type | Small hierarchy: `HotelError` → `RoomNotFound` | Caller decides how specific to be |
| `catch (MyError e)` | `catch (const MyError& e)` | No copy, no slicing |
| Return codes `-1`, `false` | Exceptions for real errors | Errors cannot be silently ignored |
| `throw()` specification | `noexcept` | Modern, enables optimizations |
| `throw e;` to rethrow | `throw;` | Rethrows the original object, keeps its real type |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **Wrong catch order:** a base class catch placed first hides the derived ones.
> - **Catching by value:** slices the exception and loses the derived type.
> - **Throwing from a destructor:** can terminate the program.
> - **`catch (...)` that hides errors:** at least log or rethrow.
> - **Using exceptions for normal flow:** they are for unexpected situations.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o exceptions && ./exceptions
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<p align="center">
  <a href="../09-polymorphism-friendship"><img src="../../assets/nav/prev-09.svg" alt="Previous: 09 Polymorphism & Friendship"></a>
  <a href="../../README.md#topics"><img src="../../assets/nav/all-topics-tile.svg" alt="All topics"></a>
  <a href="../11-stl"><img src="../../assets/nav/next-11.svg" alt="Next: 11 STL"></a>
</p>
">Concept</a> ·
  <a href="#modern">Modern C++</a> ·
  <a href="#pitfalls">Pitfalls</a> ·
  <a href="#run">Run</a>
</p>

# 🚨 10 — Exceptions

<a id="concept"></a>
## 💡 Concept

An exception reports an error that the current function cannot handle. `throw`
sends it, `try` marks code that may fail, and `catch` handles it somewhere up
the call stack. While the exception travels up, all local objects are destroyed
(stack unwinding), so RAII objects still clean up. The first `catch` whose type
matches is used, so specific types go first and general ones last.

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| `throw "error";` / `throw 42;` | Throw a class derived from `std::exception` | Has `what()`, can be caught generally |
| One generic error type | Small hierarchy: `HotelError` → `RoomNotFound` | Caller decides how specific to be |
| `catch (MyError e)` | `catch (const MyError& e)` | No copy, no slicing |
| Return codes `-1`, `false` | Exceptions for real errors | Errors cannot be silently ignored |
| `throw()` specification | `noexcept` | Modern, enables optimizations |
| `throw e;` to rethrow | `throw;` | Rethrows the original object, keeps its real type |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **Wrong catch order:** a base class catch placed first hides the derived ones.
> - **Catching by value:** slices the exception and loses the derived type.
> - **Throwing from a destructor:** can terminate the program.
> - **`catch (...)` that hides errors:** at least log or rethrow.
> - **Using exceptions for normal flow:** they are for unexpected situations.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o exceptions && ./exceptions
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<table width="100%"><tr>
<td align="left" width="33%">[← 09 Polymorphism & Friendship](../09-polymorphism-friendship)</td>
<td align="center" width="34%"><a href="../../README.md#topics">All topics</a></td>
<td align="right" width="33%">[11 STL →](../11-stl)</td>
</tr></table>

<p align="center">
  <img src="../../assets/topic-09.svg" width="100%" alt="Topic 09 — Polymorphism and Friendship">
</p>

<p align="center">
  <a href="../../README.md"><img src="../../assets/nav/home.svg" alt="Home"></a>
  <a href="#concept"><img src="../../assets/nav/concept.svg" alt="Concept"></a>
  <a href="#modern"><img src="../../assets/nav/modern.svg" alt="Modern C++"></a>
  <a href="#pitfalls"><img src="../../assets/nav/pitfalls.svg" alt="Pitfalls"></a>
  <a href="#run"><img src="../../assets/nav/run.svg" alt="Run"></a>
</p>

# 🎭 09 — Polymorphism and Friendship

<a id="concept"></a>
## 💡 Concept

Polymorphism means one interface, many behaviors. A `virtual` function is
chosen at run time based on the real object type, not the pointer type, so a
`Room*` pointing to a `Suite` calls the `Suite` version. A pure virtual function
(`= 0`) makes the class abstract: it cannot be created, it only defines what
derived classes must implement.

`friend` gives a specific function or class access to private members. It is
an exception to encapsulation, so I use it only when the outside code really
belongs to the class (like `operator<<`).

<a id="modern"></a>
## ✨ Modern C++ way

| Old style | Modern style | Why |
|---|---|---|
| `virtual` repeated in derived class | `override` | Compiler errors if the signature does not match |
| Comment "do not inherit" | `final` | Enforced by the compiler |
| `std::vector<Room*>` + `delete` | `std::vector<std::unique_ptr<Room>>` | Automatic cleanup, clear ownership |
| `new SingleRoom(101)` | `std::make_unique<SingleRoom>(101)` | Exception-safe, no raw `new` |
| Rewriting the base constructor | `using Room::Room;` | Inherits constructors |
| Empty virtual destructor `{}` | `virtual ~Room() = default;` | Intent is clear |

<a id="pitfalls"></a>
## ⚠️ Common pitfalls

> [!WARNING]
> - **Missing virtual destructor:** deleting a derived object through a base pointer leaks the derived part.
> - **Calling by value:** `void f(Room r)` slices the object and loses polymorphism. Use `const Room&`.
> - **Virtual calls in constructors:** they call the base version, not the derived one.
> - **Too many friends:** if everything is a friend, nothing is private.

<a id="run"></a>
## ▶️ Build & run

```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o polymorphism && ./polymorphism
```

> [!TIP]
> The full example lives in [`main.cpp`](main.cpp). Compile with `-Wall -Wextra` — many pitfalls above become warnings.

---

<p align="center">
  <a href="../08-operator-overloading"><img src="../../assets/nav/prev-08.svg" alt="Previous: 08 Operator Overloading"></a>
  <a href="../../README.md#topics"><img src="../../assets/nav/all-topics-tile.svg" alt="All topics"></a>
  <a href="../10-exceptions"><img src="../../assets/nav/next-10.svg" alt="Next: 10 Exceptions"></a>
</p>

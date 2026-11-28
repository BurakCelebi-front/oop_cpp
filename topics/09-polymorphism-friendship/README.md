<p align="center">
  <img src="../../assets/topic-09.svg" width="100%" alt="Topic 09 — Polymorphism and Friendship">
</p>

<p align="center">
  <a href="../../README.md">🏠 Home</a> ·
  <a href="#concept">Concept</a> ·
  <a href="#modern">Modern C++</a> ·
  <a href="#pitfalls">Pitfalls</a> ·
  <a href="#run">Run</a>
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

<table width="100%"><tr>
<td align="left" width="33%">[← 08 Operator Overloading](../08-operator-overloading)</td>
<td align="center" width="34%"><a href="../../README.md#topics">All topics</a></td>
<td align="right" width="33%">[10 Exceptions →](../10-exceptions)</td>
</tr></table>

# 09 — Polymorphism and Friendship

## Concept
Polymorphism means one interface, many behaviors. A `virtual` function is
chosen at run time based on the real object type, not the pointer type, so a
`Room*` pointing to a `Suite` calls the `Suite` version. A pure virtual function
(`= 0`) makes the class abstract: it cannot be created, it only defines what
derived classes must implement.

`friend` gives a specific function or class access to private members. It is
an exception to encapsulation, so I use it only when the outside code really
belongs to the class (like `operator<<`).

## Modern C++ way
| Old style | Modern style | Why |
|---|---|---|
| `virtual` repeated in derived class | `override` | Compiler errors if the signature does not match |
| Comment "do not inherit" | `final` | Enforced by the compiler |
| `std::vector<Room*>` + `delete` | `std::vector<std::unique_ptr<Room>>` | Automatic cleanup, clear ownership |
| `new SingleRoom(101)` | `std::make_unique<SingleRoom>(101)` | Exception-safe, no raw `new` |
| Rewriting the base constructor | `using Room::Room;` | Inherits constructors |
| Empty virtual destructor `{}` | `virtual ~Room() = default;` | Intent is clear |

## Common pitfalls
- **Missing virtual destructor:** deleting a derived object through a base pointer leaks the derived part.
- **Calling by value:** `void f(Room r)` slices the object and loses polymorphism. Use `const Room&`.
- **Virtual calls in constructors:** they call the base version, not the derived one.
- **Too many friends:** if everything is a friend, nothing is private.

## Run
```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o polymorphism && ./polymorphism
```

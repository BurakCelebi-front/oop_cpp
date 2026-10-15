# 07 — Inheritance

## Concept
Inheritance lets a new class (derived) reuse and extend an existing class
(base). With `public` inheritance the relationship is "is a": a `Guest` is a
`Person`. The derived class gets the base members and can add its own.
`protected` members are visible to derived classes but hidden from outside
code. The base part is constructed first and destroyed last.

## Modern C++ way
| Old style | Modern style | Why |
|---|---|---|
| Base members assigned in derived constructor | Call base constructor in the initializer list `: Person{name, age}` | Base is built correctly once |
| Copy-pasting shared code | Common code in the base class | One place to fix bugs |
| Deep inheritance trees | Shallow hierarchies, prefer composition when it is "has a" | Easier to understand and change |
| Many `protected` data members | Private data + protected/public functions | Derived classes cannot break invariants |
| Unmarked overrides | `override` (see topic 09) | Compiler checks the signature |

## Common pitfalls
- **"Has a" modeled as "is a":** a `Hotel` has rooms, it is not a `Room`. Use a member instead.
- **Name hiding:** a derived function with the same name hides all base overloads of that name.
- **No virtual destructor in a base used through pointers:** the derived destructor is skipped (topic 09).
- **Object slicing:** copying a `Guest` into a `Person` variable drops the `Guest` part.

## Run
```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o inheritance && ./inheritance
```

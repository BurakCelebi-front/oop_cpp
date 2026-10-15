# 10 — Exceptions

## Concept
An exception reports an error that the current function cannot handle. `throw`
sends it, `try` marks code that may fail, and `catch` handles it somewhere up
the call stack. While the exception travels up, all local objects are destroyed
(stack unwinding), so RAII objects still clean up. The first `catch` whose type
matches is used, so specific types go first and general ones last.

## Modern C++ way
| Old style | Modern style | Why |
|---|---|---|
| `throw "error";` / `throw 42;` | Throw a class derived from `std::exception` | Has `what()`, can be caught generally |
| One generic error type | Small hierarchy: `HotelError` → `RoomNotFound` | Caller decides how specific to be |
| `catch (MyError e)` | `catch (const MyError& e)` | No copy, no slicing |
| Return codes `-1`, `false` | Exceptions for real errors | Errors cannot be silently ignored |
| `throw()` specification | `noexcept` | Modern, enables optimizations |
| `throw e;` to rethrow | `throw;` | Rethrows the original object, keeps its real type |

## Common pitfalls
- **Wrong catch order:** a base class catch placed first hides the derived ones.
- **Catching by value:** slices the exception and loses the derived type.
- **Throwing from a destructor:** can terminate the program.
- **`catch (...)` that hides errors:** at least log or rethrow.
- **Using exceptions for normal flow:** they are for unexpected situations.

## Run
```bash
g++ -std=c++20 -Wall -Wextra main.cpp -o exceptions && ./exceptions
```

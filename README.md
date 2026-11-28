<p align="center">
  <img src="assets/banner.svg" width="100%" alt="Modern C++ OOP — university OOP course rewritten in modern C++">
</p>

<p align="center">
  <img src="assets/badge-cpp.svg" alt="C++ 17 / 20">
  <img src="assets/badge-compilers.svg" alt="GCC · Clang · MSVC">
  <img src="assets/badge-topics.svg" alt="12 topics">
  <a href="LICENSE"><img src="assets/badge-license.svg" alt="MIT license"></a>
</p>

<p align="center">
  <a href="#why"><img src="assets/nav/why.svg" alt="Why"></a>
  <a href="#topics"><img src="assets/nav/topics.svg" alt="Topics"></a>
  <a href="#project"><img src="assets/nav/project.svg" alt="Project"></a>
  <a href="#learned"><img src="assets/nav/learned.svg" alt="What I learned"></a>
  <a href="#build"><img src="assets/nav/build.svg" alt="Build &amp; run"></a>
</p>

My university **Object-Oriented Programming** course, revisited with modern C++.
Every topic is explained in my own words with a small runnable example, and
everything comes together in a final **Hotel Management System** project.

<a id="why"></a>
## 🎯 Why this repo

During the course I wrote C++ the way it was taught: raw pointers, manual
`new` / `delete`, C-style arrays. After finishing it I went back to every topic
and asked: *how would this be written today?*

This repo is the answer — it shows both **what I learned in class** and **how I
updated it** to current C++ practices.

## 🗂️ What's inside

```text
oop_cpp/
├── topics/              12 topics — each with main.cpp + README.md
├── project/
│   └── HotelSystem/
│       ├── v1/          original course submission
│       └── v2-modern/   same project, refactored
└── assets/              README graphics (self-hosted SVG)
```

<a id="topics"></a>
## 📚 Topics

Each folder contains a short summary, an **old style vs modern style** table,
common pitfalls and one example program. All examples share a small hotel
theme, so the concepts lead naturally into the final project.

```mermaid
flowchart LR
    subgraph B["Foundations"]
        direction TB
        T1[01 Data types] --> T2[02 Control] --> T3[03 Iteration] --> T4[04 Data structures] --> T5[05 Functions]
    end
    subgraph O["OOP core"]
        direction TB
        T6[06 Classes] --> T7[07 Inheritance] --> T8[08 Operators] --> T9[09 Polymorphism]
    end
    subgraph X["Toolkit"]
        direction TB
        T10[10 Exceptions] --> T11[11 STL] --> T12[12 File I/O]
    end
    B --> O --> X --> P(["🏨 Hotel System"])
```

| # | Topic | Key ideas |
|:-:|---|---|
| 01 | 🔢 [Data types](topics/01-data-types) | Brace init, fixed-width integers, `auto`, `constexpr`, `enum class` |
| 02 | 🔀 [Control statements](topics/02-control-statements) | `if` with initializer, `switch` on `enum class`, `[[fallthrough]]` |
| 03 | 🔁 [Iteration](topics/03-iteration) | Range-based `for`, range-for with initializer, `views::iota` |
| 04 | 🧱 [Basic data structures](topics/04-basic-data-structures) | `std::array`, `std::vector`, `at()`, structured bindings |
| 05 | 🧩 [Functions](topics/05-functions) | Value / reference / const reference, overloading, lambdas |
| 06 | 🏗️ [Classes](topics/06-classes) | Encapsulation, initializer lists, `const` methods, RAII |
| 07 | 🧬 [Inheritance](topics/07-inheritance) | Base constructors, `protected`, construction order |
| 08 | ➕ [Operator overloading](topics/08-operator-overloading) | `operator<=>`, `+` via `+=`, `<<`, `[]` |
| 09 | 🎭 [Polymorphism & friendship](topics/09-polymorphism-friendship) | `virtual`, `override`, `final`, abstract classes, `unique_ptr`, `friend` |
| 10 | 🚨 [Exceptions](topics/10-exceptions) | Custom exception hierarchy, catch order, `noexcept` |
| 11 | 📚 [STL](topics/11-stl) | `map`, `set`, algorithms, C++20 ranges and views |
| 12 | 💾 [File I/O](topics/12-file-io) | `fstream`, CSV parsing, `std::filesystem` |

<a id="project"></a>
## 🏨 Final project: Hotel System

A console application that manages guests, staff, rooms and reservations.

<table>
<tr><th align="left">Course requirement</th><th align="left">Covered by</th></tr>
<tr><td>Classes, one of them abstract</td><td><code>Person</code> (pure virtual <code>getInfo()</code>)</td></tr>
<tr><td>Inheritance &amp; polymorphism</td><td><code>Guest</code>, <code>Employee</code>, <code>Receptionist</code>, <code>Housekeeper</code></td></tr>
<tr><td>Virtual functions, objects via pointers</td><td><code>vector&lt;Person*&gt;</code> in <code>main.cpp</code></td></tr>
<tr><td>Overloaded operators</td><td><code>Room</code> (<code>&lt;</code>, <code>==</code>), <code>Reservation</code> (<code>&lt;</code>)</td></tr>
<tr><td>Algorithms from <code>&lt;algorithm&gt;</code></td><td><code>sort</code>, <code>find_if</code>, <code>count_if</code></td></tr>
<tr><td>Exceptions</td><td><code>HotelException</code> hierarchy (v2)</td></tr>
<tr><td>File read / write</td><td><code>ofstream</code> / <code>ifstream</code></td></tr>
<tr><td>A vector of objects using all functions</td><td><code>vector&lt;Reservation&gt;</code></td></tr>
</table>

The project exists in **two versions**, so the difference is easy to see:

| | v1 — course submission | v2-modern |
|---|---|---|
| Header guards | `#ifndef` / `#define` | `#pragma once` |
| Errors | `std::runtime_error` | Custom `HotelException` hierarchy |
| Room type | `std::string` | `enum class RoomType` |
| Loops | Index-based `for` | Range-based `for` with `auto` |
| Getters | Plain | `[[nodiscard]]` |
| Algorithms | Manual `for` + `if` | `find_if`, `count_if` with lambdas |
| Standard | Older C++ | C++17 |

<p align="center">
  <a href="topics/01-data-types"><img src="assets/nav/next-01.svg" alt="Start with topic 01 — Data Types"></a>
  <a href="project"><img src="assets/nav/next-project.svg" alt="Open the Hotel System project"></a>
</p>

<a id="learned"></a>
## 🧠 What I learned

<details open>
<summary><b>Ownership matters</b></summary>
<br>
Moving from raw <code>new</code> / <code>delete</code> to <code>std::unique_ptr</code> (topic 09) makes it clear who owns each object — memory leaks stop being something I have to think about.
</details>

<details>
<summary><b>The compiler can catch bugs for me</b></summary>
<br>
Brace initialization, <code>override</code>, <code>enum class</code> and <code>-Wall -Wextra</code> turn many runtime surprises into compile errors.
</details>

<details>
<summary><b>Use the standard library before writing loops</b></summary>
<br>
Algorithms like <code>find_if</code>, <code>count_if</code> and <code>sort</code> describe <i>what</i> the code does, not <i>how</i>.
</details>

<details>
<summary><b>Polymorphism needs care</b></summary>
<br>
A missing virtual destructor, or passing an object by value, silently breaks it.
</details>

<details>
<summary><b>Small, focused examples teach better than big ones</b></summary>
<br>
Rewriting each topic as one short program forced me to really understand it.
</details>

<a id="build"></a>
## ⚙️ Build & run

> [!IMPORTANT]
> Topics require a **C++20** compiler (GCC 11+, Clang 14+ or MSVC 2022).
> The Hotel System builds with **C++17** or newer.

Run any topic:

```bash
cd topics/09-polymorphism-friendship
g++ -std=c++20 -Wall -Wextra main.cpp -o app && ./app
```

Run the final project:

```bash
cd project/HotelSystem/v2-modern
g++ -std=c++17 -Wall -Wextra main.cpp -o hotel && ./hotel
```

## 📄 License

Released under the [MIT License](LICENSE).

<p align="center"><sub>Built while learning — rewritten to learn it twice.</sub></p>

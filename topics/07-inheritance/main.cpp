// Topic 07 — Inheritance
// Summary: base and derived classes, protected access, calling the base
// constructor, adding and hiding members, construction/destruction order.

#include <iostream>
#include <string>

class Person {
public:
    Person(std::string name, int age) : name_{std::move(name)}, age_{age} {
        std::cout << "  Person() " << name_ << '\n';
    }
    ~Person() { std::cout << "  ~Person() " << name_ << '\n'; }

    const std::string& name() const { return name_; }
    void describe() const { std::cout << name_ << ", " << age_ << '\n'; }

protected:              // visible to derived classes, hidden from outside
    std::string name_;
    int age_;
};

// public inheritance: "a Guest IS A Person"
class Guest : public Person {
public:
    Guest(std::string name, int age, int room)
        : Person{std::move(name), age}, room_{room} {   // base first
        std::cout << "  Guest() room " << room_ << '\n';
    }
    ~Guest() { std::cout << "  ~Guest() room " << room_ << '\n'; }

    // New behavior only a Guest has
    int room() const { return room_; }

    // Hides Person::describe (not polymorphic yet, see topic 09)
    void describe() const {
        std::cout << name_ << " in room " << room_ << '\n';  // uses protected name_
    }

private:
    int room_;
};

class Employee : public Person {
public:
    Employee(std::string name, int age, std::string role)
        : Person{std::move(name), age}, role_{std::move(role)} {}
    void describe() const {
        Person::describe();                  // reuse the base version
        std::cout << "  role: " << role_ << '\n';
    }
private:
    std::string role_;
};

int main() {
    std::cout << "--- construction order ---\n";
    {
        Guest g{"Ana", 29, 101};
        std::cout << "--- using the object ---\n";
        g.describe();          // Guest version
        g.Person::describe();  // base version explicitly
        std::cout << "Inherited name(): " << g.name() << '\n';
        std::cout << "--- destruction order ---\n";
    }

    std::cout << "\n--- second derived class ---\n";
    Employee e{"Marko", 35, "Receptionist"};
    e.describe();

    return 0;
}

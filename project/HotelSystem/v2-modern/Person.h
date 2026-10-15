#pragma once  // modern alternative to #ifndef guards

#include <string>
#include <iostream>
using namespace std;

// Abstract base class — cannot be instantiated directly
// Forces every subclass to implement getInfo()
class Person {
protected:
    // protected: accessible by this class and its subclasses
    string name;
    string id;
    int age;

public:
    Person(string name, string id, int age)
        : name(name), id(id), age(age) {}

    // Pure virtual — makes Person abstract
    // Every subclass MUST provide its own implementation
    virtual void getInfo() const = 0;

    // virtual + default: ensures correct destructor runs
    // when deleting via a Person* pointer
    virtual ~Person() = default;

    // [[nodiscard]]: compiler warns if return value is ignored
    [[nodiscard]] string getName() const { return name; }
    [[nodiscard]] string getId()   const { return id; }
    [[nodiscard]] int    getAge()  const { return age; }
};
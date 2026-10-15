#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <iostream>
using namespace std;

// Abstract base class — cannot create objects directly
// Every subclass must implement getInfo().
class Person {
protected:
    string name;
    string id;
    int age;

public:
    Person(string name, string id, int age)
        : name(name), id(id), age(age) {}

    // Pure virtual — each derived class must implement this method
    virtual void getInfo() const = 0;

    // Virtual destructor — important when deleting objects through a base pointer
    virtual ~Person() {}

    string getName() const { return name; }
    string getId()   const { return id; }
    int    getAge()  const { return age; }
};

#endif
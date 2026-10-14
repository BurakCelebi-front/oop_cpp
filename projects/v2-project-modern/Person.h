#pragma once

#include <string>
#include <iostream>
using namespace std;

class Person {
protected:
    string name;
    string id;
    int age;

public:
    Person(string name, string id, int age)
        : name(name), id(id), age(age) {}

    virtual void getInfo() const = 0;
    virtual ~Person() = default;

    [[nodiscard]] string getName() const { return name; }
    [[nodiscard]] string getId()   const { return id; }
    [[nodiscard]] int    getAge()  const { return age; }
};
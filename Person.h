#pragma once

#include <string>

using namespace std;

class Person {
protected:
    string name;

public:
    Person();
    Person(const string &nameValue);
    ~Person();

    const string &getName() const;
    void setName(const string &nameValue);
};

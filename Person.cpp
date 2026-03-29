#include "Person.h"

using namespace std;

Person::Person() = default;

Person::Person(const string &nameValue) : name(nameValue) {}

Person::~Person() = default;

const string &Person::getName() const {
    return name;
}

void Person::setName(const string &nameValue) {
    name = nameValue;
}
#pragma once

#include "Person.h"
#include <set>
#include <string>

using namespace std;

class Student : public Person {
private:
    int id = 0;
    double gpa = 0.0;
    set<string> courses;

public:
    Student();
    Student(int idValue, const string &nameValue, double gpaValue);

    int getId() const;
    double getGpa() const;
    void setGpa(double gpaValue);

    bool enrollCourse(const string &course);
    const set<string> &getCourses() const;
};
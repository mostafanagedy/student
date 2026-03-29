#include "Student.h"

using namespace std;

Student::Student() = default;

Student::Student(int idValue, const string &nameValue, double gpaValue)
    : Person(nameValue), id(idValue), gpa(gpaValue) {}

int Student::getId() const {
    return id;
}

double Student::getGpa() const {
    return gpa;
}

void Student::setGpa(double gpaValue) {
    gpa = gpaValue;
}

bool Student::enrollCourse(const string &course) {
    auto result = courses.insert(course);
    return result.second;
}

const set<string> &Student::getCourses() const {
    return courses;
}
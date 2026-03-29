#pragma once
// انا عملتها في كلاس StudentSystem تبق الكلاس ده ممكن استخدمه في اي مكان تاني

#include "Student.h"
#include <string>
#include <vector>

using namespace std;

class StudentSystem {
private:
    vector<Student> students;

    static int readInt(const string &prompt);
    static double readGpa(const string &prompt);
    static string readLine(const string &prompt);

    vector<Student>::iterator findStudentById(int id);
    //  Example Menu
    void addStudent(); // 1. Add Student

    void removeStudent(); // 2. Remove Student

    void searchStudent();            // 3. Search Student
    void displayAllStudents() const; // 4. Display All Students

    void enrollStudentInCourse();    // 5. Enroll Student in Course
    void showStudentCourses() const; // 6. Show Student Courses
    void sortStudentsByGpa(); // 7. Sort Students by GPA
    static void printMenu(); // 8. Exit

public:
    void run();
};

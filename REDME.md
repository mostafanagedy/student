# Student Course Management System

## C++ Programming Assignment Report

### 1. Introduction

This project is a console-based application developed using C++ to manage student records and their enrolled courses. The system allows users to perform operations such as adding, removing, searching, and sorting students, as well as managing course enrollments.

The purpose of this project is to apply fundamental programming concepts including Object-Oriented Programming (OOP) and the Standard Template Library (STL).

---

### 2. Objectives

* Build a modular and maintainable C++ application
* Apply OOP concepts such as inheritance and encapsulation
* Use STL containers and algorithms effectively
* Implement a user-friendly menu-driven system

---

### 3. System Features

The program provides the following functionalities:

1. Add a new student (ID, Name, GPA)
2. Remove a student using ID
3. Search for a student
4. Display all students
5. Enroll a student in courses
6. Display student courses
7. Sort students by GPA
8. Exit the program

---

### 4. Programming Concepts Used

#### 4.1 Object-Oriented Programming (OOP)

* **Classes:** `Person` and `Student`
* **Inheritance:** `Student` inherits from `Person`
* **Encapsulation:** Private data members with public methods
* **Constructors:** Used to initialize student data

#### 4.2 Standard Template Library (STL)

* **vector:** Used to store student objects
* **set:** Used to store courses (prevents duplicates automatically)

#### 4.3 STL Algorithms

* `sort()` → Used to sort students by GPA
* `find_if()` → Used to search for students by ID

---

### 5. System Design

#### 5.1 Class Description

**Class: Person**

* Attributes:

  * name (string)
* Methods:

  * getName()

**Class: Student (inherits Person)**

* Attributes:

  * id (int)
  * gpa (double)
  * courses (set<string>)
* Methods:

  * getId()
  * getGPA()
  * setGPA()
  * enrollCourse()
  * showCourses()
  * display()

---

### 6. Functional Requirements Implementation

| Requirement      | Implementation                        |
| ---------------- | ------------------------------------- |
| Add Student      | Checks for unique ID before insertion |
| Remove Student   | Uses ID to locate and delete student  |
| Search Student   | Uses `find_if()`                      |
| Display Students | Iterates through vector               |
| Enroll Course    | Uses `set` to prevent duplicates      |
| Show Courses     | Displays student’s course list        |
| Sort Students    | Uses `sort()` based on GPA            |

---

### 7. Constraints Handling

* Unique student ID enforced before adding
* GPA restricted between 0.0 and 4.0
* Duplicate courses prevented using `set`
* Invalid inputs handled with validation checks

---

### 8. Sample Run

```
Choice: 1
Enter Student ID: 1001
Enter Name: Ali
Enter GPA: 3.5
Student added successfully.

Choice: 5
Enter Student ID: 1001
Enter Course Name: Math
Course added.

Choice: 6
- Math
```

---

### 9. Challenges Faced

* Ensuring unique student IDs
* Handling invalid user input
* Managing relationships between students and courses
* Implementing efficient search and sort operations

---

### 10. Conclusion

The project successfully demonstrates the use of C++ programming concepts including OOP and STL. The system is efficient, modular, and easy to extend with additional features such as file handling or database integration.

---

### 11. Future Enhancements

* Save and load data from files
* Add GUI instead of console interface
* Search students by name
* Update student information

---

### 12. Student Information

Name: ____________________
ID: ____________________
Course: C++ Programming

---
Test Cases

 ID: 1001
Name: Ali
GPA: 3.5

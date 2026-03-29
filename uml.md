```mermaid
classDiagram
class Person {
  #string name
  +Person()
  +Person(string name)
  +string getName()
  +void setName(string name)
}
class Student {
  -int id
  -double gpa
  -set~string~ courses
  +Student()
  +Student(int id, string name, double gpa)
  +int getId()
  +double getGpa()
  +void setGpa(double gpa)
  +bool enrollCourse(string course)
  +set~string~ getCourses()
}
class StudentSystem {
  -vector~Student~ students
  -int readInt(string prompt)
  -double readGpa(string prompt)
  -string readLine(string prompt)
  -vector~Student~::iterator findStudentById(int id)
  -void addStudent()
  -void removeStudent()
  -void searchStudent()
  -void displayAllStudents()
  -void enrollStudentInCourse()
  -void showStudentCourses()
  -void sortStudentsByGpa()
  -void printMenu()
  +void run()
}
Person <|-- Student
StudentSystem --> Student
```
#include "StudentSystem.h"

#include <algorithm>
#include <iomanip>
#include <iostream>
#include <limits>

using namespace std;

int StudentSystem::readInt(const string &prompt)
{
  int value = 0;
  while (true)
  {
    cout << prompt;
    if (cin >> value)
    {
      cin.ignore(numeric_limits<streamsize>::max(), '\n');
      return value;
    }
    cout << "Invalid input. Please enter a number.\n";
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
  }
}

double StudentSystem::readGpa(const string &prompt)
{
  double value = 0.0;
  while (true)
  {
    cout << prompt;
    if (cin >> value)
    {
      cin.ignore(numeric_limits<streamsize>::max(), '\n');
      if (value >= 0.0 && value <= 4.0)
      {
        return value;
      }
      cout << "GPA must be between 0.0 and 4.0.\n";
      continue;
    }
    cout << "Invalid input. Please enter a number.\n";
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
  }
}

string StudentSystem::readLine(const string &prompt)
{
  string value;
  while (true)
  {
    cout << prompt;
    getline(cin, value);
    if (!value.empty())
    {
      return value;
    }
    cout << "Input cannot be empty.\n";
  }
}

vector<Student>::iterator StudentSystem::findStudentById(int id)
{
  return find_if(students.begin(), students.end(), [id](const Student &s)
                 { return s.getId() == id; });
}

void StudentSystem::addStudent()
{
  int id = readInt("Enter Student ID: ");
  if (findStudentById(id) != students.end())
  {
    cout << "Student ID already exists.\n";
    return;
  }
  string name = readLine("Enter Name: ");
  double gpa = readGpa("Enter GPA: ");

  students.emplace_back(id, name, gpa);
  cout << "Student added successfully.\n";
}

void StudentSystem::removeStudent()
{
  int id = readInt("Enter Student ID to remove: ");
  auto it = findStudentById(id);
  if (it == students.end())
  {
    cout << "Student not found.\n";
    return;
  }
  students.erase(it);
  cout << "Student removed successfully.\n";
}

void StudentSystem::searchStudent()
{
  int id = readInt("Enter Student ID to search: ");
  auto it = findStudentById(id);
  if (it == students.end())
  {
    cout << "Student not found.\n";
    return;
  }
  cout << "ID: " << it->getId() << " | Name: " << it->getName()
       << " | GPA: " << fixed << setprecision(2) << it->getGpa() << "\n";
}

void StudentSystem::displayAllStudents() const
{
  if (students.empty())
  {
    cout << "No students to display.\n";
    return;
  }
  cout << "--- Students ---\n";
  for (const auto &s : students)
  {
    cout << "ID: " << s.getId() << " | Name: " << s.getName()
         << " | GPA: " << fixed << setprecision(2) << s.getGpa()
         << " | Courses: " << s.getCourses().size() << "\n";
  }
}

void StudentSystem::enrollStudentInCourse()
{
  int id = readInt("Enter Student ID: ");
  auto it = findStudentById(id);
  if (it == students.end())
  {
    cout << "Student not found.\n";
    return;
  }
  string course = readLine("Enter Course Name: ");
  if (it->enrollCourse(course))
  {
    cout << "Course added successfully.\n";
  }
  else
  {
    cout << "Course already enrolled.\n";
  }
}

void StudentSystem::showStudentCourses() const
{
  int id = readInt("Enter Student ID: ");
  auto it = find_if(students.begin(), students.end(), [id](const Student &s)
                    { return s.getId() == id; });
  if (it == students.end())
  {
    cout << "Student not found.\n";
    return;
  }
  const auto &courses = it->getCourses();
  if (courses.empty())
  {
    cout << "No courses for this student.\n";
    return;
  }
  cout << "Courses for " << it->getName() << ":\n";
  for (const auto &course : courses)
  {
    cout << "- " << course << "\n";
  }
}

void StudentSystem::sortStudentsByGpa()
{
  if (students.size() < 2)
  {
    cout << "Not enough students to sort.\n";
    return;
  }
  sort(students.begin(), students.end(), [](const Student &a, const Student &b)
       { return a.getGpa() > b.getGpa(); });
  cout << "Students sorted by GPA (highest to lowest).\n";
}

void StudentSystem::printMenu()
{
  cout << "\n1. Add Student\n"
       << "2. Remove Student\n"
       << "3. Search Student\n"
       << "4. Display All Students\n"
       << "5. Enroll Student in Course\n"
       << "6. Show Student Courses\n"
       << "7. Sort Students by GPA\n"
       << "8. Exit\n";
}

void StudentSystem::run()
{
  while (true)
  {
    printMenu();
    int choice = readInt("Choice: ");

    switch (choice)
    {
    case 1:
      addStudent();
      break;
    case 2:
      removeStudent();
      break;
    case 3:
      searchStudent();
      break;
    case 4:
      displayAllStudents();
      break;
    case 5:
      enrollStudentInCourse();
      break;
    case 6:
      showStudentCourses();
      break;
    case 7:
      sortStudentsByGpa();
      break;
    case 8:
      cout << "Goodbye.\n";
      return;
    default:
      cout << "Invalid choice. Please select 1-8.\n";
      break;
    }
  }
}

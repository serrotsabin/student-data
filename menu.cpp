/**
 Implementation file for the class Menu
  @file menu.cpp
  @brief Handles logic for managing students, courses, grades, and reports.
**/
#include "menu.h"
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

bool Menu::isValidGrade(const char &g)
{
  // Only allow letter grades A, B, C, D, F, I
  return g == 'A' || g == 'B' || g == 'C' || g == 'D' || g == 'F' || g == 'I';
}

bool Menu::studentExists(const string &id)
{
  // Check if any student has the given ID
  for (Student &s : students)
  {
    if (s.getId() == id)
      return true;
  }
  return false;
}

bool Menu::courseExists(const string &num)
{
  // Check if any course matches the given number
  for (Course &c : courses)
  {
    if (c.getNumber() == num)
      return true;
  }
  return false;
}

int Menu::findStudentIndex(const string &id)
{
  // Return the index of the student with this ID, or -1 if not found
  // size_t = unsigned int type used for sizes/indices (matches vector.size())
  for (size_t i = 0; i < students.size(); i++)
  {
    if (students[i].getId() == id)
      return i;
  }
  return -1;
}

int Menu::findCourseIndex(const string &num)
{
  // Return the index of the course with this number, or -1 if not found
  for (size_t i = 0; i < courses.size(); i++)
  {
    if (courses[i].getNumber() == num)
      return i;
  }
  return -1;
}

int Menu::findGradeIndex(const string &sid, const string &cnum)
{
  // Return index of grade for (studentId, courseNumber) pair, or -1
  for (size_t i = 0; i < grades.size(); i++)
  {
    if (grades[i].getStudentId() == sid && grades[i].getCourseNumber() == cnum)
      return i;
  }
  return -1;
}

void Menu::loadData()
{
  ifstream fin;
  string header;

  fin.open("student.dat");
  if (fin)
  {
    getline(fin, header);                           // read and discard the header line
    string fn, ln, sid, ph;                         // temporary variables for each student field
    while (fin >> fn >> ln >> sid >> ph)            // keep reading 4 space-separated values per line
      students.push_back(Student(fn, ln, sid, ph)); // create a Student object and add to vector
    fin.close();
  }

  // Repeating the pricess for course and grade
  fin.open("course.dat");
  if (fin)
  {
    getline(fin, header);
    string num, name;
    while (fin >> num >> name)
      courses.push_back(Course(num, name));
    fin.close();
  }

  fin.open("grade.dat");
  if (fin)
  {
    getline(fin, header);
    string sid, cnum;
    char g;
    while (fin >> sid >> cnum >> g)
      grades.push_back(Grade(sid, cnum, g));
    fin.close();
  }
}

void Menu::addOrModifyGrade()
{
  string sid, cnum;
  char g;
  cout << "Enter student Id: ";
  cin >> sid;
  cout << "Enter course number: ";
  cin >> cnum;

  // Validate student and course
  if (!studentExists(sid))
  {
    cout << "Student not found.\n";
    return;
  }
  if (!courseExists(cnum))
  {
    cout << "Course not found.\n";
    return;
  };

  cout << "Enter grade (A,B,C,D,F,I or Q to quit): ";
  cin >> g;
  if (g == 'Q')
    return;
  if (!isValidGrade(g)) // check for valid grade
  {
    cout << "Invalid grade.\n";
    return; // end the function if grade entered in invalid
  }
  int idx = findGradeIndex(sid, cnum); // find grade index based on student id and course number
  if (idx != -1)
  {
    grades[idx].setGrade(g); // update grade
    cout << "Grade updated.\n";
  }
  else
  {
    grades.push_back(Grade(sid, cnum, g)); // add new grade object to vector
    cout << "Grade added.\n";
  }
}

void Menu::removeGrade()
{
  string sid, cnum;
  cout << "Enter Student Id: ";
  cin >> sid;
  cout << "Enter Course Number: ";
  cin >> cnum;

  int idx = findGradeIndex(sid, cnum);
  if (idx == -1)
  {
    cout << "Grade not found.\n";
    return; // end function if grade does not exist.
  }

  grades.erase(grades.begin() + idx); // Remove the grade at index idx from the vector
  cout << "Grade removed.\n";
}

void Menu::saveOutput()
{
  ofstream fout;

  fout.open("student.out");
  // write formatted header
  fout << left << setw(12) << "FirstName" << setw(12) << "LastName" << setw(12) << "Id" << setw(12) << "Phone" << "\n";
  // Loop through students vector and save to file
  for (Student &s : students)
    s.save(fout);
  fout.close();

  // Save to course.out and grade.out similarly.
  fout.open("course.out");
  fout << left << setw(20) << "CourseNumber" << setw(20) << "CourseName" << "\n";
  for (Course &c : courses)
    c.save(fout);
  fout.close();

  fout.open("grade.out");
  fout << left << setw(20) << "Firstname"
       << setw(20) << "Lastname"
       << setw(20) << "ID"
       << setw(20) << "CourseName"
       << setw(20) << "Course#"
       << setw(20) << "Grade" << endl;

  for (Grade &g : grades)
  {
    int sIdx = findStudentIndex(g.getStudentId());
    int cIdx = findCourseIndex(g.getCourseNumber());
    if (sIdx != -1 && cIdx != -1)
    {
      fout << setw(20) << students[sIdx].getFname() << setw(20) << students[sIdx].getLname()
           << setw(20) << students[sIdx].getId() << setw(20) << courses[cIdx].getName()
           << setw(20) << courses[cIdx].getNumber() << setw(20) << g.getGrade() << endl;
    }
  }
  fout.close();
}

void Menu::listStudents()
{
  cout << left << setw(12) << "First Name" << setw(12) << "Last Name" << setw(12) << "Id" << setw(12) << "Phone" << endl;
  for (Student &s : students)
    s.print();
}

void Menu::listCourses()
{
  cout << left << setw(20) << "Course Number" << setw(20) << "Course Name" << endl;
  for (Course &c : courses)
    c.print();
}

void Menu::studentReport()
{
  {
    string sid;
    cout << "Enter student id (* for all) to view report: ";
    cin >> sid;
    // Check if student with id other than * exists.
    if (sid != "*")
    {
      int sIdx = findStudentIndex(sid);
      if (sIdx == -1)
      {
        cout << "Student with id " << sid << " does not exist" << endl;
        return;
        // Early exit if student does not exist
      }
    }

    cout << left << setw(20) << "First Name" << setw(20) << "Last Name" << setw(20) << "Student Id" << setw(20) << "Course Name" << setw(20)
         << "Course Number" << setw(20) << "Grade" << endl;

    // interate through grades.
    for (Grade &g : grades)
    {
      // ignore irrelevant grades based on input sid.
      if (sid == "*" || g.getStudentId() == sid)
      {
        int sIdx = findStudentIndex(g.getStudentId());
        int cIdx = findCourseIndex(g.getCourseNumber());
        if (sIdx != -1 && cIdx != -1)
        {
          cout << left << setw(20) << students[sIdx].getFname() << setw(20) << students[sIdx].getLname() << setw(20) << students[sIdx].getId()
               << setw(20) << courses[cIdx].getName() << setw(20) << courses[cIdx].getNumber() << setw(20) << g.getGrade() << endl;
        }
      }
    }
  }
}

void Menu::courseReport()
{
  string cnum;
  cout << "Enter course number (* for all) to view report: ";
  cin >> cnum;

  if (cnum != "*")
  {
    int sIdx = findCourseIndex(cnum);
    if (sIdx == -1)
    {
      cout << "Course with number " << cnum << " does not exist" << endl;
      return;
      // Early exit if course does not exist
    }
  }

  cout << left << setw(20) << "Course Number" << setw(20) << "Course Name" << setw(20) << "Id" << setw(20) << "First Name" << setw(20) << "Last Name"
       << setw(20) << "Grade" << endl;

  for (Grade &g : grades)
  {
    // ignore relevant grades based in enterd cnum.
    if (cnum == "*" || g.getCourseNumber() == cnum)
    {
      int sIdx = findStudentIndex(g.getStudentId());
      int cIdx = findCourseIndex(g.getCourseNumber());
      if (sIdx != -1 && cIdx != -1)
      {
        cout << left << setw(20) << courses[cIdx].getNumber() << setw(20) << courses[cIdx].getName() << setw(20) << students[sIdx].getId()
             << setw(20) << students[sIdx].getFname() << setw(20) << students[sIdx].getLname() << setw(20) << g.getGrade() << endl;
      }
    }
  }
}

void Menu::run()
{
  // menu functionality
  int menuChoice;
  do
  {
    cout << "\nMenu Options:\n"
         << "1. Add/Modify Grade\n"
         << "2. Remove Grade\n"
         << "3. Student Grade Report\n"
         << "4. Course Grade Report\n"
         << "5. List Students\n"
         << "6. Display Courses\n"
         << "7. Exit\n"
         << "Enter menu choice: ";
    cin >> menuChoice;

    // carry out appropriate function based on option selected.
    switch (menuChoice)
    {
    case 1:
      addOrModifyGrade();
      break;
    case 2:
      removeGrade();
      break;
    case 3:
      studentReport();
      break;
    case 4:
      courseReport();
      break;
    case 5:
      listStudents();
      break;
    case 6:
      listCourses();
      break;
    case 7:
      saveOutput(); // save to output files before exiting.
      cout << "Output saved. Exiting...\n";
      break;
    default:
      cout << "Invalid menu choice.\n";
    }
  } while (menuChoice != 7); // loop repeats until user exits pressing 7.
}

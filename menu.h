/**
  Header file for menu which hold all the working logic of the program.
  @file menu.h
**/
#ifndef _MENU
#define _MENU
#include <vector>
#include "student.h"
#include "course.h"
#include "grade.h"

using namespace std;

class Menu
{
private:
  // Vectors holding students, courses and grades
  vector<Student> students;
  vector<Course> courses;
  vector<Grade> grades;

  /**
    Checks if the given grade character is valid.
    @param grade The grade character to validate.
    @return True if valid (A, B, C, D, F, I), false otherwise.
  **/
  bool isValidGrade(const char &grade);
  /**
    Checks if a student with the given ID exists.
    @param id The student ID to look for.
    @return True if the student exists, false otherwise.
  **/
  bool studentExists(const string &id);
  /**
    Checks if a course with the given number exists.
    @param num The course number to look for.
    @return True if the course exists, false otherwise.
  **/
  bool courseExists(const string &num);

  /**
    Finds the index of a grade record for the given student and course.
    @param sid   Student ID.
    @param cnum  Course number.
    @return The index in the grades vector, or -1 if not found.
  **/
  int findGradeIndex(const string &sid, const string &cnum);
  /**
    Finds the index of a student by ID.
    @param id The student ID.
    @return The index in the students vector, or -1 if not found.
  **/
  int findStudentIndex(const string &id);
  /**
    Finds the index of a course by number.
    @param num The course number.
    @return The index in the courses vector, or -1 if not found.
  **/
  int findCourseIndex(const string &num);

public:
  /**
    Loads data from input files (student.dat, course.dat, grade.dat).
  **/
  void loadData();
  /**
    Saves data to output files (student.out, course.out, grade.out).
  **/
  void saveOutput();

  /**
    Adds a grade for a student in a course, or modifies if it already exists.
  **/
  void addOrModifyGrade();
  /**
    Removes a grade for a student in a course.
  **/
  void removeGrade();
  /**
    Displays all students in tabular form.
  **/
  void listStudents();
  /**
    Displays all students in tabular form.
  **/
  void listCourses();
  /**
    Displays all students in tabular form.
  **/
  void studentReport();
   /**
    Displays the grade report for a single course or all courses.
  **/
  void courseReport();
  
  /**
    Starts the menu loop and processes user selections.
  **/
  void run();
};
#include "menu.cpp"
#endif

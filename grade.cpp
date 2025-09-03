/**
  Implementation file for the class Course
  @file course.cpp
**/
#include "grade.h"
#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

Grade::Grade(string id, string num, char g) : studentId(id), courseNumber(num), grade(g) {};

string Grade::getStudentId() const { return studentId; };
string Grade::getCourseNumber() const { return courseNumber; };
char Grade::getGrade() const { return grade; };

void Grade::setGrade(char g) { grade = g; };
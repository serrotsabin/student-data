/**
  Implementation file for the class Course
  @file course.cpp
**/
#include "course.h"
#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

Course::Course(string num, string nm) : number(num), name(nm) {};
string Course::getName() const { return name; };
string Course::getNumber() const { return number; };

void Course::print() const
{
  cout << left << setw(24) << number << setw(24) << name << endl; // Output uses left alignment and fixed column widths.
}

void Course::save(ofstream &fout) const
{
  fout << left << setw(24) << number << setw(24) << name << "\n";
}
/**
  Implementation file for the class Student
  @file student.cpp 
**/
#include "student.h"
#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

Student::Student(string fn, string ln, string sid, string ph) : fname(fn), lname(ln), id(sid), phone(ph) {};

string Student::getId() const { return id; };
string Student::getFname() const { return fname; };
string Student::getLname() const { return lname; };
string Student::getPhone() const { return phone; };

void Student::print() const
{
  cout << left << setw(12) << fname << setw(12) << lname << setw(12) << id << setw(12) << phone << endl;
};

void Student::save(ofstream &fout) const
{
  fout << left << setw(12) << fname << setw(12) << lname << setw(12) << id << setw(12) << phone << "\n";
}
#include "student.h"
#include <iostream>

using namespace std;

Student::Student(string fn, string ln, string id, string ph) : fname(fn), lname(ln), id(id), phone(ph) {};

string Student::getId() const {return id;};
string Student::getFname() const {return fname;};
string Student::getLname() const {return lname;};
string Student::getPhone() const {return phone;};
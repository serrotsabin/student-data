#include "course.h"
#include <iostream>

using namespace std;

Course::Course(string num, string nm) : number(num), name(nm) {};

string Course::getName() const {return name;};
string Course::getNumber() const {return number;};
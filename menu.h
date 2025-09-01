#ifndef _MENU
#define _MENU
#include <vector>
#include "student.h"
#include "course.h"
#include "grade.h"

using namespace std;

class Menu {
  private:
    vector<Student> students;
    vector<Course> courses;
    vector<Grade> grades;

  public:
    void loadData();
    void run();
};
#include "menu.cpp"
#endif

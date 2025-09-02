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

    bool isValidGrade(const char &grade);
    bool studentExists(const string &id);
    bool courseExists(const string &num);
    int findGradeIndex(const string &sid, const string &cnum);
    int findStudentIndex(const string &id);
    int findCourseIndex(const string &num);

  public:
    void loadData();
    void saveOutput();

    void addOrModifyGrade();
    void removeGrade();
    void listStudents();
    void listCourses();
    void studentReport();
    void courseReport();

    void run();
};
#include "menu.cpp"
#endif

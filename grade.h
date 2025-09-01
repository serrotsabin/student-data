#ifndef _GRADE
#define _GRADE
#include <string>

using namespace std;
class Grade {
  private:
    string studentId, courseNumber;
    char grade;

  public:
    Grade(string id="",string num="", char g= '*');
    string getStudentId() const;
    string getCourseNumber() const;
    char getGrade() const;

    void setGrade(char g);
    void save(ofstream &fout) const;
};
#endif

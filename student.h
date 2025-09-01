#ifndef _STUDENT
#define _STUDENT
#include <string>

using namespace std;

class Student {
  private:
    string fname, lname, id, phone;

  public:
    Student(string fn="",string ln="",string id="",string ph="");
    string getId() const;
    string getFname() const;
    string getLname() const;
    string getPhone() const;

    void print() const;
    void save(ofstream &fout) const;
};
#endif

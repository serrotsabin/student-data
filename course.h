#ifndef _COURSE
#define _COURSE
#include <string>

using namespace std;

class Course {
  private:
    string number, name;

  public:
    Course(string num="",string nm="");
    string getNumber() const;
    string getName() const;
    
    void print() const;
    void save(ofstream &fout) const;
};
#endif

/**
  Header file for class Course
  @file course.h 
**/
#ifndef _COURSE
#define _COURSE
#include <string>

using namespace std;

class Course
{
private:
  string number, name;

public:
  /**
    Constructs a Course object with the given course number and name.
    @param num The course number (e.g., "CS516").
    @param nm  The course name (e.g., "Computer Architecture").
  **/
  Course(string num = "", string nm = "");
  /**
    Retrieves the course name.
    @return The name of the course.
  **/
  string getNumber() const;
  /**
    Retrieves the course number.
    @return The number of the course.
  **/
  string getName() const;

  /**
    Prints this course's number and name in a formatted table row.
  **/
  void print() const;
  /**
    Writes this course's data to the given output file stream.
    @post If successful, the course's number and name are written to the file.
    @param fout The output file stream where the course data is saved.
  **/
  void save(ofstream &fout) const;
};
#endif

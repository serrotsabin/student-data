/**
  Header file for class Student
  @file student.h
**/
#ifndef _STUDENT
#define _STUDENT
#include <string>

using namespace std;

class Student
{
private:
  string fname, lname, id, phone;

public:
  /**
    Constructs a Student object with the given data.
    @param fn   First name.
    @param ln   Last name.
    @param id   Student ID.
    @param ph   Phone number.
  **/
  Student(string fn = "", string ln = "", string id = "", string ph = "");
  /**
    Retrieves the student ID.
    @return The ID string.
  **/
  string getId() const;
  /**
    Retrieves the student's first name.
    @return The first name string.
  **/
  string getFname() const;
  /**
    Retrieves the student's last name.
    @return The last name string.
  **/
  string getLname() const;
  /**
    Retrieves the student's phone number.
    @return The phone string.
  **/
  string getPhone() const;

  /**
    Prints this student’s info in a formatted table row.
  **/
  void print() const;
  /**
    Writes this student's data to the given output file stream.
    @post If successful, the student’s fields are written to the file.
    @param fout The output file stream where the student data is saved.
  **/
  void save(ofstream &fout) const;
};
#endif

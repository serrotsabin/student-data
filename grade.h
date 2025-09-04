/**  Header file for class Grade
  @file grade.h **/
#ifndef _GRADE
#define _GRADE
#include <string>

using namespace std;
class Grade
{
private:
  string studentId, courseNumber;
  char grade;

public:
  /**
    Constructs a Grade object with the given student ID, course number, and grade.
    @param id   The student ID.
    @param num  The course number.
    @param g    The grade (default '*', meaning no grade yet).
  **/
  Grade(string id = "", string num = "", char g = '*');
  /**
    Retrieves the student ID for this grade.
    @return The student ID string.
  **/
  string getStudentId() const;
  /**
    Retrieves the course number for this grade.
    @return The course number string.
  **/
  string getCourseNumber() const;
  /**
    Retrieves the grade character.
    @return The grade as a char.
  **/
  char getGrade() const;

  /**
    Updates the grade value.
    @param g The new grade (must be valid: A, B, C, D, F, or I).
  **/
  void setGrade(char g);
  /**
    Writes this course's data to the given output file stream.
    @post If successful, the course's number and name are written to the file.
    @param fout The output file stream where the course data is saved.
  **/
  void save(ofstream &fout) const;
};
#endif

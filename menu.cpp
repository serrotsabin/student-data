#include "menu.h"
#include <iostream>

using namespace std;

void Menu::loadData(){
  Student testStudent("sabin","ghimire","101","9999999999");
  Course testCourse("C101","Test Course");
  Grade testGrade(testStudent.getId(),testCourse.getNumber(),'A');
  cout << "Load Data\n";
  cout<<testGrade.getStudentId()<<" "<<testGrade.getCourseNumber()<<" "<<testGrade.getGrade()<<" "<<endl;
};

void Menu::run(){
  cout <<"Run\n";
};
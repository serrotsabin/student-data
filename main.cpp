/**
CS501 – Homework 1
Name: Sabin Ghimire
Date: 2nd September 2025
===================================================================================================

Description:
------------
This program helps manage the grades of the students across different courses taken. 
It provides a menu-driven interface that allows the user to:
  - Add or modify a student’s grade in a course
  - Remove an existing grade
  - Generate grade reports for students and courses
  - List all students and courses
  - Load data from files (student.dat, course.dat, grade.dat)
  - Save output in files (student.out, course.out, grade.out)

Data Structures Used:
---------------------
1. Classes:
   - **Student**: stores student details (first name, last name, id, phone).
   - **Course**: stores course details (course number and course name).
   - **Grade**: stores grade records (student id, course number, grade).
   - **Menu**: manages the program using vectors and provides all menu operations.

2. Vectors:
   - Used to store collections of Student, Course, and Grade objects.
   - Dynamic resizing makes it efficient to add/remove records.
   - Provides random access and easy iteration for searching and reporting.

Rationale:
----------
Class was chosen over Structure because:
  - It supports object-oriented design, grouping both data and behavior together.
  - Encapsulation allows control over access to data members through getters/setters.
  - Classes provide better scalability and flexibility for future extensions of the system.

Vectors was chosen instead of arrays or linked lists because:
  - Arrays are fixed-size, making insertion/removal harder.
  - Linked lists require complex pointer management.
  - Vectors provide both flexibility (dynamic size) and simplicity of use.

Files:
------
  - main.cpp              → Program entry point and menu loop
  - menu.h/cpp            → Manages operations and data storage
  - student.h/cpp         → Student class
  - course.h/cpp          → Course class
  - grade.h/cpp           → Grade class

AI/ChatGPT Usage:
-----------------
I used ChatGPT mainly as an assistive tool to clarify C++ syntax & understand data structure trade-offs.
I learned:
  - The advantages of using classes and vectors in C++ compared to structs/arrays.
  - How to use <iomanip> manipulators for table-style formatting in output.
  - Different vector functions (push_back, erase, size, etc.) and why vectors are safer and flexible than raw arrays.
  - Modern vs. classical C++ syntax rules.
  - Safer coding practices (e.g., using size_t for indices, performing additional checks).
===================================================================================================

**/

#include "menu.h"

int main(){
  Menu m;
  m.loadData(); //initialize the data from .dat files
  m.run(); // run the menu
  return 0;
}
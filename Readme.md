# Student Management Project

## Files
- `main.cpp` : entry point
- `course.h / course.cpp` : Course class
- `student.h / student.cpp` : Student class
- `grade.h / grade.cpp` : Grade class
- `menu.h / menu.cpp` : Menu class

## How to Compile

### Option 1: Using Makefile (recommended)
- On Linux/macOS:
  ```bash
  make
  ./main

- On Windows:
  mingw32-make
  main.exe

### Option 2: Manual Compilation
- On Linux/macOS:
  g++ -std=c++17 main.cpp course.cpp student.cpp grade.cpp menu.cpp -o main
  ./main

- On Windows:
  g++ -std=c++17 main.cpp course.cpp student.cpp grade.cpp menu.cpp -o main.exe
  main.exe


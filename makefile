CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g

OBJS = main.o course.o student.o grade.o menu.o

all: main

main: $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o main

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $<

clean:
	rm -f *.o main main.exe a.out a.exe
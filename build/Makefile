CXX = g++
CXXFLAGS = -Wall -std=c++11 -I../calculator

all: calculator_exe.exe

calculator_exe.exe: main.o libcalculator.a
	$(CXX) $(CXXFLAGS) -o calculator_exe.exe main.o libcalculator.a

main.o: ../calculator/main.cpp ../calculator/calculator.h
	$(CXX) $(CXXFLAGS) -c ../calculator/main.cpp -o main.o

libcalculator.a: calculator.o
	ar rcs libcalculator.a calculator.o

calculator.o: ../calculator/calculator.cpp ../calculator/calculator.h
	$(CXX) $(CXXFLAGS) -c ../calculator/calculator.cpp -o calculator.o

clean:
	rm -f *.o *.a *.exe
CXX = clang++
CXXFLAGS = -std=c++20 -Wall -Wextra -g

main: main.cpp *.h
	$(CXX) $(CXXFLAGS) main.cpp -o main

run: main
	./main

clean:
	rm -f main
	rm -rf main.dSYM

.PHONY: run clean test

test: Tests/*.cpp Tests/*.h *.h
	$(CXX) $(CXXFLAGS) Tests/TestRunner.cpp -o test_runner
	./test_runner

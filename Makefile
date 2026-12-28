CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic -Iinclude

PROGRAM = lab3.exe
TEST_PROGRAM = lab3_tests.exe

.PHONY: all run test clean

all: $(PROGRAM)

$(PROGRAM): src/main.cpp src/message_selection.cpp include/message_selection.hpp
	$(CXX) $(CXXFLAGS) src/main.cpp src/message_selection.cpp -o $(PROGRAM)

$(TEST_PROGRAM): tests/test_message_selection.cpp src/message_selection.cpp include/message_selection.hpp
	$(CXX) $(CXXFLAGS) tests/test_message_selection.cpp src/message_selection.cpp -o $(TEST_PROGRAM)

run: $(PROGRAM)
	./$(PROGRAM)

test: $(TEST_PROGRAM)
	./$(TEST_PROGRAM)

clean:
	rm -f $(PROGRAM) $(TEST_PROGRAM)

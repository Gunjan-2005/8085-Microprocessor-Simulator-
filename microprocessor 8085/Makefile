# Compiler and flags
CXX = g++
CXXFLAGS = -std=c++11 -Wall
INCLUDES = -Iinclude

# Source files and object files
SRC = $(wildcard src/*.cpp)  # Ensure only existing .cpp files are here
OBJ = $(SRC:.cpp=.o)

# Target executable
TARGET = simulator

# Default rule
all: $(TARGET)

# How to build the target
$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) $(INCLUDES) -o $@ $^

# How to build object files
src/%.o: src/%.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

# Clean up build files
clean:
	rm -f src/*.o $(TARGET)

.PHONY: all clean

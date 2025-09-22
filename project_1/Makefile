# Compiler and flags
CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

# Object files
OBJS = main.o File.o FileUtils.o

# Executable name
TARGET = program

# Default target
all: $(TARGET)

# Link object files into the executable
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

# Compile main.cpp
main.o: main.cpp File.hpp FileUtils.hpp
	$(CXX) $(CXXFLAGS) -c main.cpp

# Compile File.cpp
File.o: File.cpp File.hpp FileUtils.hpp
	$(CXX) $(CXXFLAGS) -c File.cpp

# Compile FileUtils.cpp
FileUtils.o: FileUtils.cpp FileUtils.hpp
	$(CXX) $(CXXFLAGS) -c FileUtils.cpp

# Clean object files and executable
clean:
	rm -f *.o $(TARGET)

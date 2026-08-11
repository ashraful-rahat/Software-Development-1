CXX = g++

CXXFLAGS = -Iinclude

TARGET = library.exe

SOURCES = src/main.cpp src/Book.cpp src/Member.cpp src/Library.cpp

all:
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

run: all
	./$(TARGET)

clean:
	del $(TARGET)
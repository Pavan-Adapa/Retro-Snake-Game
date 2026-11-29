CXX=g++
CFLAGS=-Wall -Wextra -Wpedantic -std=c++17
INCLUDE=-IC:\Libraries\raylib-6.2_win64_mingw-w64\include
LIBRARY=-LC:\Libraries\raylib-6.2_win64_mingw-w64\lib
LIBS=-lraylib -lopengl32 -lgdi32 -lwinmm
TARGET=main.exe
SRC=main.cpp

W.PHONY: all run clean

all:$(TARGET)

$(TARGET):$(SRC)
	$(CXX) $(CFLAGS) $(SRC) -o $(TARGET) $(INCLUDE) $(LIBRARY) $(LIBS)

run:$(TARGET)
	./$(TARGET)

clean:
	rm $(TARGET)

GXX = g++

GXXFLAGS = -std=c++20 -Wall -Wextra

INC = Ex_Arr.hpp

SRC = main.cpp Ex_Arr.cpp

TARGET = App.exe

OBJ = $(SRC:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJ)
	$(GXX) $(GXXFLAGS) -o $(TARGET) $(OBJ)

%.o: %.cpp $(INC)
	$(GXX) $(GXXFLAGS) -c $<

clean:
	del /Q *.o $(TARGET)
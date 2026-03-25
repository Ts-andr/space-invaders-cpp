# Compilateur
CXX = g++
CXXFLAGS = -IF:/include/raylib -Wall

# Librairies
LDFLAGS = -LF:/lib -lraylib -lopengl32 -lgdi32 -lwinmm

# Sources et executable
SRC = $(wildcard src/*.cpp)
OUT = game.exe

all:
	$(CXX) $(SRC) -o $(OUT) $(CXXFLAGS) $(LDFLAGS)

clean:
	del $(OUT)

CC = g++
CFLAGS = -Iinclude
SFML_FLAGS = -lsfml-graphics -lsfml-window -lsfml-system
SRC = src/gamelogic.cpp src/graphics.cpp src/main.cpp

.PHONY: all clean

all: game

game: $(SRC)
	$(CC) $(CFLAGS) -o game $(SRC) $(SFML_FLAGS)

clean:
	rm -f game
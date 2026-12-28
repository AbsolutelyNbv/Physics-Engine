CC = gcc
CFLAGS = -Iinclude -lm -lSDL3

SRC = Engine/Physics/main.c Engine/Physics/particles.c Engine/Renderer/window.c Engine/utils.c

all:
	$(CC) $(CFLAGS) $(SRC) -o physics_engine

run: all
	./physics_engine

clean:
	rm -f physics_engine
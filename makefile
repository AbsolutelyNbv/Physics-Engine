CC = gcc
CFLAGS = -Wall -Wextra -Iinclude

SRC = src/main.c src/utils.c src/particles.c

all:
	$(CC) $(CFLAGS) $(SRC) -o physics_engine

run: all
	./physics_engine

visualize: all
	./physics_engine | python visualizer.py

clean:
	rm -f physics_engine
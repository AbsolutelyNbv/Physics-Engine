CC = gcc
CFLAGS = -Iinclude -lwayland-client
SRC = src/main.c src/utils.c src/particles.c
TARGET = executable

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)
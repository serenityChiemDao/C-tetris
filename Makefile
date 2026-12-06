CC = gcc
CFLAGS = -Wall -Wextra -pedantic -std=c11 -Isrc -D_POSIX_C_SOURCE=200809L
LDLIBS = -lncurses

SRCS = $(wildcard src/*.c)
OBJS = $(SRCS:.c=.o)
TARGET = tetris

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ $(LDLIBS)

src/%.o: src/%.c
	$(CC) $(CFLAGS) -c -o $@ $<

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)

CC = gcc
CFLAGS = -Wall -Wextra -Werror -g -std=c11 -Iinclude

.PHONY: all clean

all: myshell

myshell: src/main.c src/parser.c include/parser.h
	$(CC) $(CFLAGS) src/main.c src/parser.c -o myshell

clean:
	rm -f myshell

CC = gcc
CFLAGS = -Wall -Wextra -Werror -g -std=c11

.PHONY: all clean

all: myshell

myshell: src/main.c
	$(CC) $(CFLAGS) src/main.c -o myshell

clean:
	rm -f myshell

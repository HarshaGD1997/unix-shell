CC = gcc
CFLAGS = -Wall -Wextra -Werror -g -std=c11 -Iinclude
FILES = src/main.c src/parser.c include/parser.h src/exec.c include/exec.h

.PHONY: all clean format lint

all: myshell

myshell: src/main.c src/parser.c include/parser.h src/exec.c include/exec.h
	$(CC) $(CFLAGS) src/main.c src/parser.c src/exec.c -o myshell

clean:
	rm -f myshell

format:
	clang-format -i $(FILES)

lint:
	clang-format --dry-run --Werror $(FILES)

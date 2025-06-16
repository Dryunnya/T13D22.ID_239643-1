CC = gcc
CFLAGS = -std=c11 -Wall -Werror -Wextra
BUILD_DIR = ../build/cipher
SOURCES = cipher.c

all: cipher
cipher:
	$(CC) $(CFLAGS) $(SOURCES) -o $(BUILD_DIR)

clean:
	rm  $(BUILD_DIR)

format:
	clang-format -i *.c *.h

check-format:
	clang-format -n *.c *.h

leak_quest1:
	leaks -atExit -- $(BUILD_DIR)


cpp_check:
	cppcheck --enable=all --suppress=missingIncludeSystem $(SOURCES)

.PHONY: clean
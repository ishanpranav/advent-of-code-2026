# Makefile
# Copyright (c) 2026 Ishan Pranav and Iris Lim
# Licensed under the MIT license.

CC = clang
CFLAGS = -fsanitize=undefined -gdwarf-4 -O3 -pedantic -std=c99 -Wall -Wextra

all: \
	day01a day01b

%: %.c
	$(CC) $(CFLAGS) $< -o $@.out

clean:
	rm -f *.out

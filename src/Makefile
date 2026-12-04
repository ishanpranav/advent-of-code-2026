# Makefile
# Copyright (c) 2026 Ishan Pranav and Iris Lim
# Licensed under the MIT license.

CC = clang
CFLAGS = -fsanitize=undefined -gdwarf-4 -O3 -pedantic -std=c99 -Wall -Wextra

all: \
	day01a.out day01b.out \
	day02a.out day02b.out \
	day03a.out day03b.out \
	day04a.out day04b.out

%.out: %.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -f *.out

.PHONY: all clean

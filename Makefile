# Makefile for C Assignments

# Compiler and flags
CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -lm

# All targets to be built
all: shape_calculator basic_calculator guessing_game unit_converter rps_game todo_list

# --- Day 4 ---
shape_calculator: shape_calculator.c
	$(CC) $(CFLAGS) -o shape_calculator shape_calculator.c

basic_calculator: basic_calculator.c
	$(CC) $(CFLAGS) -o basic_calculator basic_calculator.c

# --- Day 5 ---
guessing_game: guessing_game.c
	$(CC) $(CFLAGS) -o guessing_game guessing_game.c

unit_converter: unit_converter.c
	$(CC) $(CFLAGS) -o unit_converter unit_converter.c

# --- Day 6 ---
rps_game: rps_game.c
	$(CC) $(CFLAGS) -o rps_game rps_game.c

todo_list: todo_list.c
	$(CC) $(CFLAGS) -o todo_list todo_list.c


# Rule to run the python autograding tests
test:
	python3 tests.py

# Rule to clean up all compiled files
clean:
	rm -f shape_calculator basic_calculator guessing_game unit_converter rps_game todo_list


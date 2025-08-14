// Day 6 C: Functions & RPS Game
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

// Using integers to represent choices is easier than strings in C
// 0: rock, 1: paper, 2: scissors
#define ROCK 0
#define PAPER 1
#define SCISSORS 2

// --- Function Prototypes ---
// It's good practice to declare all your functions at the top.
int get_player_choice();
int get_computer_choice();
void print_winner(int player_choice, int computer_choice);

int main() {
    // Seed the random number generator ONCE.
    srand(time(NULL));

    printf("Welcome to Rock, Paper, Scissors!\n");

    int player_choice = get_player_choice();
    int computer_choice = get_computer_choice();

    print_winner(player_choice, computer_choice);

    return 0;
}

// --- Function Definitions ---

int get_player_choice() {
    char choice_str[10];
    printf("Enter your choice (rock, paper, or scissors): ");
    scanf("%s", choice_str);

    // TODO: Use strcmp to compare `choice_str` with "rock", "paper", and "scissors".
    // Return the corresponding integer define (ROCK, PAPER, or SCISSORS).
    // If the input is invalid, return -1 as an error code.

    return -1; // Placeholder
}

int get_computer_choice() {
    #ifdef TESTING
        // In a testing environment, we can force a choice to make tests predictable.
        return ROCK;
    #else
        // TODO: Return a random integer between 0 and 2 (inclusive).
        return 0; // Placeholder
    #endif
}

void print_winner(int player_choice, int computer_choice) {
    // TODO: Implement the game logic to determine the winner.
    // - Check for a tie first.
    // - Check for all the ways the player can win.
    //   (e.g., player is ROCK and computer is SCISSORS)
    // - If none of the above, the computer wins.
    // Print "It's a tie!", "You win!", or "You lose!".

    printf("You win!\n"); // Placeholder
}


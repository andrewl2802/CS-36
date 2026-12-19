// Team Member Names: David Price and Andrew Le
// A.I. Tools Used: Gemini (Google Free Version) 
// Description: Header file containing all game logic and functions.

#ifndef GAME_H
#define GAME_H

#include <stdio.h>
#include <stdlib.h>

#define SIZE 5
#define MAX_ATTEMPTS 6

// --- PROTOTYPES ---
void displayRules();
void printFeedback(int guess[], int secret[]);
int checkWin(int guess[], int secret[]);

// --- FUNCTION DEFINITIONS ---

void displayRules() {
    printf("--- NUMBER-WORDLE ---\n");
    printf("Guess the %d-digit combination. (0-9). \nEnter each digit with a space btween them. \n(ex: 1 2 3 4 5)\n", SIZE);
    printf("[Green] = Right spot, [Yellow] = Wrong spot, [Gray] = Not in code.\n\n");
}

void printFeedback(int guess[], int secret[]) {
    int i, j;
    printf("Result: ");
    for (i = 0; i < SIZE; i++) {
        if (guess[i] == secret[i]) {
            printf("[Green] ");
        } else {
            int found = 0;
            for (j = 0; j < SIZE; j++) {
                if (guess[i] == secret[j]) {
                    found = 1;
                }
            }
            if (found == 1) printf("[Yellow] ");
            else printf("[Gray] ");
        }
    }
    printf("\n");
}

int checkWin(int guess[], int secret[]) {
    int i;
    int matches = 0;
    for (i = 0; i < SIZE; i++) {
        if (guess[i] == secret[i]) {
            matches++;
        }
    }
    return (matches == SIZE); // Returns 1 if all match, 0 otherwise
}

#endif


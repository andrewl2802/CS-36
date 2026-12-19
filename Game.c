// Team Member Names: David Price and Andrew Le
// A.I. Tools Used: Gemini (Google Free Version)
// Description: A 5-digit number guessing game similar to Wordle.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "Game.h"

int main() {
    int secret[SIZE];
    int guess[SIZE];
    int attempts = 0;
    int gameActive = 1;
    int i;

    srand(time(NULL));

    // Generate Secret
    for (i = 0; i < SIZE; i++) {
        secret[i] = rand() % 10;
    }

    displayRules();

    while (attempts < MAX_ATTEMPTS && gameActive == 1) {
        attempts++;
        printf("Attempt %d/%d: ", attempts, MAX_ATTEMPTS);

        for (i = 0; i < SIZE; i++) {
            (void)scanf("%d", &guess[i]); // (void) to prevent the line 43 warning
        }

        printFeedback(guess, secret);

        if (checkWin(guess, secret) == 1) {
            printf("You won!\n");
            gameActive = 0;
        } else if (attempts == MAX_ATTEMPTS) {
            printf("Game Over! The code was: ");
            for (i = 0; i < SIZE; i++) printf("%d ", secret[i]);
            printf("\n");
            gameActive = 0;
        }
    }

    return 0;
}





#include <stdio.h>
#include <stdbool.h>

int main(void) {

    int numToCheck = 0;
    int divisor = 0;
    _Bool isPrime = 1; // 0 = false and 1 = true

    printf("%s", "\nThe prime numbers from 3 to 100 are:\n\n");

    // outer for loop
    // test each odd number to see if it is prime
    for (numToCheck = 3; numToCheck <= 100; numToCheck += 2) {
        isPrime = 1; // reset, assume it is prime to start

        // inner for loop
        // divide current numToCheck by odd integers from 3 to < numToCheck
        // stop checking if number is already found to be not prime
        for (divisor = 3; divisor < numToCheck && isPrime == 1; divisor += 2) {
            if (numToCheck % divisor == 0) {
                isPrime = 0;
            }
        } // end inner for loop

        if (isPrime == 1) {
            printf("%i ", numToCheck);
        }
    } // end outer for loop

    puts("\n");
    return 0;
}
#include <stdio.h>

int main(void)
{
    int number;
    int original;

    int d1, d2, d3, d4;
    int temp;
    int encrypted;

    printf("Enter a four digit number: ");
    scanf("%d", &number);

    original = number;

    if (number < 1000 || number > 9999)
    {
        printf("Invalid input.\n");
        return 0;
    }

    d1 = number / 1000;
    d2 = (number / 100) % 10;
    d3 = (number / 10) % 10;
    d4 = number % 10;

    if (d1 == 0 || d3 == 2)
    {
        printf("Invalid input.\n");
        return 0;
    }

    d1 = (d1 + 8) % 10;
    d2 = (d2 + 8) % 10;
    d3 = (d3 + 8) % 10;
    d4 = (d4 + 8) % 10;

    temp = d1;
    d1 = d3;
    d3 = temp;

    temp = d2;
    d2 = d4;
    d4 = temp;

    encrypted = d1 * 1000 + d2 * 100 + d3 * 10 + d4;

    printf("\nAndrew Le's Encryption---------\n\n");
    printf("%d is now encrypted to %d\n", original, encrypted);

    return 0;
}
#include <stdio.h>

int main(void)
{
    int number;
    int encrypted;

    int d1, d2, d3, d4;
    int temp;
    int original;

    printf("Enter an encrypted number: ");
    scanf("%d", &number);

    encrypted = number;

    if (number < 1000 || number > 9999)
    {
        printf("Invalid input.\n");
        return 0;
    }

    d1 = number / 1000;
    d2 = (number / 100) % 10;
    d3 = (number / 10) % 10;
    d4 = number % 10;

    temp = d1;
    d1 = d3;
    d3 = temp;

    temp = d2;
    d2 = d4;
    d4 = temp;

    if (d1 >= 8)
        d1 = d1 - 8;
    else
        d1 = d1 + 2;

    if (d2 >= 8)
        d2 = d2 - 8;
    else
        d2 = d2 + 2;

    if (d3 >= 8)
        d3 = d3 - 8;
    else
        d3 = d3 + 2;

    if (d4 >= 8)
        d4 = d4 - 8;
    else
        d4 = d4 + 2;

    original = d1 * 1000 + d2 * 100 + d3 * 10 + d4;

    printf("\nAndrew Le's Decryption---------\n\n");
    printf("%d is decrypted to: %d\n", encrypted, original);

    return 0;
}
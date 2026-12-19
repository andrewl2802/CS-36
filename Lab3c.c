#include <stdio.h>

int main (void)
{

int size;
    char userChar;

    printf("Part 1: Square of Asterisks\n");
    printf("Enter the size of the square: ");
    scanf("%d", &size);
    
    printSquare_asterisk(size);
    printf("\n");

    printf("Part 2: Custom Character Square\n");
    printf("Enter the character you would like printed: ");
    scanf(" %c", &userChar); 
    
    printf("Enter the size of the square: ");
    scanf("%d", &size);

    printSquare_char(userChar, size);

    return 0;
}

void printSquare_asterisk(int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            printf("*");
        }
        printf("\n");
    }
}

void printSquare_char(char userChar, int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            printf("%c", userChar);
        }
        printf("\n");
    }

}
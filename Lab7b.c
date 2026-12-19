#include <stdio.h>

void print_array_with_pointer(const int *arrPtr, int array_size);

int main(void)
{
    /* ---------------- Part 1 ---------------- */
    int myInt = 42;
    double myDouble = 3.14159;
    char myChar = 'A';

    int *pInt = &myInt;
    double *pDouble = &myDouble;
    char *pChar = &myChar;

    printf("===== Part 1: Variables and Pointers =====\n\n");

    /* normal variables */
    printf("myInt\n");
    printf("  address: %p\n", (void*)&myInt);
    printf("  value: %d\n", myInt);
    printf("  size: %zu bytes\n\n", sizeof(myInt));

    printf("myDouble\n");
    printf("  address: %p\n", (void*)&myDouble);
    printf("  value: %f\n", myDouble);
    printf("  size: %zu bytes\n\n", sizeof(myDouble));

    printf("myChar\n");
    printf("  address: %p\n", (void*)&myChar);
    printf("  value: %c\n", myChar);
    printf("  size: %zu bytes\n\n", sizeof(myChar));

    /* pointers */
    printf("pInt (pointer to myInt)\n");
    printf("  address: %p\n", (void*)&pInt);
    printf("  value stored (address it points to): %p\n", (void*)pInt);
    printf("  size: %zu bytes\n\n", sizeof(pInt));

    printf("pDouble (pointer to myDouble)\n");
    printf("  address: %p\n", (void*)&pDouble);
    printf("  value stored (address it points to): %p\n", (void*)pDouble);
    printf("  size: %zu bytes\n\n", sizeof(pDouble));

    printf("pChar (pointer to myChar)\n");
    printf("  address: %p\n", (void*)&pChar);
    printf("  value stored (address it points to): %p\n", (void*)pChar);
    printf("  size: %zu bytes\n\n", sizeof(pChar));

    /* ---------------- Part 2 ---------------- */
    printf("===== Part 2: Array and sizeof() =====\n\n");

    int myArray[5] = {10, 20, 30, 40, 50};

    /* size of entire array in bytes */
    size_t array_bytes = sizeof(myArray);

    /* number of elements */
    int array_size = (int)(sizeof(myArray) / sizeof(int));

    printf("Size of whole array in bytes: %zu\n", array_bytes);
    printf("Number of elements in the array (array_size): %d\n\n", array_size);

    /* pass to function */
    print_array_with_pointer(myArray, array_size);

    return 0;
}

void print_array_with_pointer(const int *arrPtr, int array_size)
{
    int i;

    printf("Inside function print_array_with_pointer()\n");
    printf("Size of the pointer to the array: %zu bytes\n", sizeof(arrPtr));
    printf("Array values using the pointer:\n");

    for(i = 0; i < array_size; i++)
    {
        printf("  arr[%d] = %d\n", i, *(arrPtr + i));
    }

    putchar('\n');
}
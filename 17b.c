// Lab 17b - Command Line Args

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

int main(int argc, char *argv[]) {

    int size;
    char **names;
    int i;

    // Make sure the user entered 2 command-line arguments
    if (argc != 3) {
        printf("Usage: %s <size> <first name>\n", argv[0]);
        return 1;
    }

    // Convert first argument from string to int
    size = atoi(argv[1]);

    // Assert that size is greater than 4
    assert(size > 4);

    printf("size: %d\n", size);
    printf("name: %s\n\n", argv[2]);

    // Create array on heap and initialize all elements to zero
    names = (char **)calloc(size, sizeof(char *));

    if (names == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Fill array with first name
    for (i = 0; i < size; i++) {
        names[i] = argv[2];
    }

    // Print first array
    printf("Array of size %d:\n", size);
    for (i = 0; i < size; i++) {
        printf("%s\n", names[i]);
    }

    printf("\n");

    // Resize array to twice the original size
    names = (char **)realloc(names, size * 2 * sizeof(char *));

    if (names == NULL) {
        printf("Memory reallocation failed.\n");
        return 1;
    }

    // Fill second half with last name
    for (i = size; i < size * 2; i++) {
        names[i] = "Le";
    }

    // Print resized array
    printf("Array of size %d:\n", size * 2);
    for (i = 0; i < size * 2; i++) {
        printf("%s\n", names[i]);
    }

    // Free heap memory
    free(names);

    return 0;
}
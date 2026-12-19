#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    // Heap-allocated data
    double *sum = malloc(sizeof(double));
    int *count = malloc(sizeof(int));
    double *value = malloc(sizeof(double));
    int *done = malloc(sizeof(int));

    if (sum == NULL || count == NULL || value == NULL || done == NULL)
    {
        printf("Memory allocation failed.\n");
        free(sum);
        free(count);
        free(value);
        free(done);
        return 1;
    }

    *sum = 0.0;
    *count = 0;
    *done = 0;

    printf("Lab 7c - Heaping it on\n");
    printf("Enter numbers (integers or decimals). Enter -1 to stop.\n\n");

    while (*done == 0)
    {
        printf("Enter a value (-1 to stop): ");

        // read a floating-point number
        if (scanf("%lf", value) != 1)
        {
            printf("Input error. Please run again and enter numbers only.\n");
            // free and exit
            free(sum);
            free(count);
            free(value);
            free(done);
            return 1;
        }

        if (*value == -1.0)
        {
            *done = 1;
        }
        else
        {
            *sum = *sum + *value;
            *count = *count + 1;
        }
    }

    printf("\nYou entered %d value(s).\n", *count);

    if (*count > 0)
    {
        double *average = (double *)malloc(sizeof(double));
        if (average == NULL)
        {
            printf("Memory allocation failed.\n");
            free(sum);
            free(count);
            free(value);
            free(done);
            return 1;
        }

        *average = *sum / (double)(*count);
        printf("Average: %.6f\n", *average);
        free(average);
    }
    else
    {
        printf("Average: N/A (no values entered)\n");
    }

    // clean up heap memory
    free(sum);
    free(count);
    free(value);
    free(done);

    return 0;
}
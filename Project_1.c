// Andrew Le - Project 1

#include <stdio.h>
#include <float.h>

/* Prototypes */
void part1(void);
void part2(void);
void part3(void);

int main(void)
{
  puts("------ Part 1 ------");
  part1();
  puts("------ Part 2 ------");
  part2();
  puts("------ Part 3 ------");
  part3();
  return 0;
}

//----- Part 1 -----
void part1(void)
{
    int n;

    printf("Andrew's Table\n");
    printf("number\tsquare\tcube\n");

    for (n = 1; n <= 10; n++)
    {
        printf("%d\t%d\t%d\n", n, n * n, n * n * n);
    }

    printf("\n");
}

//----- Part 2 -----
void part2(void)
{
    char firstName[] = "Andrew";
    int i;

    for (i = 0; firstName[i] != '\0'; i++)
    {
        printf("%c - %i\n", firstName[i], firstName[i]);
    }

    printf("\n");
}

//----- Part 3 -----
void part3(void)
{
    float a, b, c;
    float sum, avg, product;
    float smallest, largest;

    printf("Number calculator by Andrew------\n");

    printf("Enter the first of three different floating-point numbers: ");
    int temp1 = scanf("%f", &a);

    printf("\nEnter the second of three different floating-point numbers: ");
    int temp2 = scanf("%f", &b);

    printf("\nEnter the third of three different floating-point numbers: ");
    int temp3 = scanf("%f", &c);

    sum = a + b + c;
    avg = sum / 3.0f;
    product = a * b * c;

    smallest = FLT_MAX;
    largest = -FLT_MAX;

    if (a < smallest) smallest = a;
    if (b < smallest) smallest = b;
    if (c < smallest) smallest = c;

    if (a > largest) largest = a;
    if (b > largest) largest = b;
    if (c > largest) largest = c;

    printf("\n");
    printf("The sum of your numbers is %f\n", sum);
    printf("The average of your numbers is %f\n", avg);
    printf("The product of your numbers is %f\n", product);
    printf("The smallest number is %f\n", smallest);
    printf("The largest number is %f\n", largest);
}
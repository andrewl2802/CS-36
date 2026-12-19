#include <stdio.h>

int main(void)
{
  
  puts("---Part 1---");

  printf("   *\n  ***\n *****\n");

  puts("---Part 2---");

  int variable1 = 17 / 5;
  int variable2 = 17 % 5;
  
  printf("17 / 5 is %i remainder %i\n", variable1, variable2);

  puts("---Part 3---");
  printf("Enter the radius of a circle: ");

  double radius = 0.0;
  int temp = scanf("%lf", &radius);
  
  float pi = 3.14;
  double diameter = 2 * radius;
  double circumference = 2 * pi* radius;
  double area = pi * radius * radius;

  printf("Radius is %lf\n", radius);
  printf("Circumference is %lf\n", circumference);
  printf("Area is %lf\n", area);

}
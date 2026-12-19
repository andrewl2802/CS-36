#include <stdio.h>
#include <limits.h>

int main (void)
{

  printf("Andrew Le\n\n");
  printf("--- Part 1 ---\n");
  
  int user_input;
  int largest = INT_MIN;
  int largest_2nd = INT_MIN;
  int smallest = INT_MAX;
  int smallest_2nd = INT_MAX;

  for (int i = 1; i <= 10; i++) {
    printf("Enter %d of 10 non-negative integers: ", i);
    scanf("%d", &user_input);

    if (user_input < smallest) {
        smallest_2nd = smallest;
        smallest = user_input;
        } 
    else if (user_input < smallest_2nd) {
        smallest_2nd = user_input;
        }

    if (user_input > largest) {
        largest_2nd = largest;
        largest = user_input;
        } 
    else if (user_input > largest_2nd) {
        largest_2nd = user_input;
        }
    }

    printf("\nThe largest number is %d\n", largest);
    printf("The second largest number is %d\n", largest_2nd);
    printf("The smallest number is %d\n", smallest);
    printf("The second smallest number is %d\n", smallest_2nd);

  printf("--- Part 2 ---\n");
  
  int n;
  int factorial = 1;

  printf("Enter a number between 1-10, I'll find the factorial: ");
  scanf("%d", &n);

  if (n < 0 || n > 10) {
    printf("Please enter a number between 1-10.\n");
  } 
  else {
    for (int i = 1; i <= n; i++) {
      factorial *= i;
      }
    printf("The factorial of %d is %d\n", n, factorial);
  }

  return 0;
  
}
#include <stdio.h>

int square(int);

int main (){

  int num = 0;
  
  printf("Enter a number: ");
  int temp = scanf("%i", &num);

  int result = square(num);

  printf("The sum of squares from 1 to %i is %i\n", num,   result);

  return 0;
}

int square(int x){
  if(x <= 1){
    return 1;
  }
  else {
  return x * x + square(x-1);
  }
}
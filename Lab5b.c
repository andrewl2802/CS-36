#include <stdio.h>
#define SIZE 10

int main (){

  int array_values[SIZE] = {0};

  for (size_t i = 0; i < SIZE; i++){
    array_values[i] = i * i;
  }
  for (size_t i = 0; i < SIZE; i++){
    printf("array_values[%zu] = %i\n", i, array_values[i]);
  }
}


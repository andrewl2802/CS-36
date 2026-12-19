#include <stdio.h>
//Write a recursive funciton that prints an array
//in reverse, for example, the output should be -->
void reversePrint(int*, int);

int main() {
  int my_array[8] = {2, 4, 6, 8, 10, 12, 14, 16};
  reversePrint(my_array, 8);
}

void reversePrint(int *array, int size){
  if (size <= 0) {
    return;
  }
  else {
    printf("my_array[%i] = %i\n", size - 1, array[size - 1]);
    reversePrint(array, size - 1);
  }
}
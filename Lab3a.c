#include <stdio.h>

int main(void)
{
  char romanNum;
  int total = 0;
  int prev = 0;
  printf("\nEnter a roman numeral or 0 to exit: ");
  scanf("%c", &romanNum);
  while (romanNum != 0){
    int val = 0;
          switch (romanNum){
          case I:
            val = 1;
          case V:
            val = 5;
          case X:
            val = 10;
          case L:
            val = 50;
          case C:
            val = 100;
          default:
            puts("Invalid Character: %c - Try Again", romanNum);
      }
    return val;

    while (romanNum == I){
      romanNum += 1;
     
      }
    }
  }

}

#include <stdio.h>

int multiple(int);

int main(void) {
   int y = 0; 

   printf("%s", "\nEnter an integer between 1 and 32000: ");
   scanf("%d", &y);
   puts("");

   // calls multiple(y) to check if y is a multiple of X
   // prints result based on return value (1 or 0)
   if (multiple(y)) {
      printf("%d is a multiple of X\n\n", y);
   }
   else {
      printf("%d is not a multiple of X\n\n", y);
   }
}

// defines function that checks if num is a multiple of X
// returns 1 if num is a multiple of X, otherwise returns 0
int multiple(int num) {
   // initializes mask to check bits and mult as result flag
   int mask = 1;
   int mult = 1;

   // loops through first 10 bits of num
   // stops early if mult becomes 0
   for (int i = 1; (i <= 10) && (mult != 0); ++i) {
      if ((num & mask) != 0) { 
         mult = 0;
      }
      mask <<= 1;
   }
   return mult;
}

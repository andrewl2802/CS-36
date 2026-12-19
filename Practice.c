#include <stdio.h>
#include <string.h>
#include "Practice.h"

int main(void) {
   char word[100];
   int size;

   printf("Enter a word: ");
   scanf("%99s", word);

   size = strlen(word);

   palindrome(word, size);

   return 0;
}
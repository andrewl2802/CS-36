#include <stdio.h>

int main(void) {

  int hex = 0;
  char s[20] = "";

  printf("Enter a hex number: ");
  scanf("%x", &hex);

  printf("\nEnter a string: ");
  scanf(" %[^a]", s);

  printf("\nhex is: 0X%X\n", hex);
  printf("s is: %s\n", s);

  return 0;
}
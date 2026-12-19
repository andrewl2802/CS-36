#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int main(void) {
  char text[100];
  char ch;
  char clear[2];
  char numString[100];
  double num;
  int length;
  int i;

  printf("PART 1 - String Pattern\n");
  printf("Enter a line of text: ");
  fgets(text, 100, stdin);

  text[strcspn(text, "\n")] = '\0';
  length = strlen(text);

  printf("\nThe characters in alternating order are:\n");
  for (i = 0; i < length / 2; i++) {
    printf("%c\n", text[i]);
    printf("%c\n", text[length - 1 - i]);
  }

  if (length % 2 != 0) {
    printf("%c\n", text[length / 2]);
  }

  printf("\nPART 2 - Character Testing\n");
  printf("Enter one character: ");
  scanf("%c", &ch);

  fgets(clear, 2, stdin);

  printf("\nYou entered: %c\n", ch);

  if (isblank(ch))
    printf("%c IS blank\n", ch);
  else
    printf("%c is NOT blank\n", ch);

  if (isdigit(ch))
    printf("%c is a digit\n", ch);
  else
    printf("%c is NOT a digit\n", ch);

  if (isalpha(ch))
    printf("%c is a letter (alpha)\n", ch);
  else
    printf("%c is NOT a letter (alpha)\n", ch);

  if (isalnum(ch))
    printf("%c is alphanumeric\n", ch);
  else
    printf("%c is NOT alphanumeric\n", ch);

  if (isxdigit(ch))
    printf("%c is a hexadecimal digit\n", ch);
  else
    printf("%c is NOT a hexadecimal digit\n", ch);

  if (islower(ch))
    printf("%c is lowercase\n", ch);
  else
    printf("%c is NOT lowercase\n", ch);

  if (isupper(ch))
    printf("%c is uppercase\n", ch);
  else
    printf("%c is NOT uppercase\n", ch);

  if (isspace(ch))
    printf("%c is whitespace\n", ch);
  else
    printf("%c is NOT whitespace\n", ch);

  printf("\nPART 3 - String to Double\n");
  printf("Enter a number: ");
  fgets(numString, 100, stdin);

  numString[strcspn(numString, "\n")] = '\0';

  num = strtod(numString, NULL);

  printf("The string you entered was: %s\n", numString);
  printf("The number as a double is: %.2f\n", num);

  return 0;
}
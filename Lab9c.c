#include <stdio.h>

int main(void) {

  /* Part 1 */
  int a = 1427;
  double b = 1427.0;

  printf("a in octal is: %05o\n", a);
  printf("a in hexadecimal is: 0x%x\n", a);
  printf("a in hexadecimal is also: 0X%X\n", a);

  printf("\n");

  printf("b without a decimal point is: %.0f\n", b);
  printf("b with two digits after the decimal point is: %.2f\n", b);

  printf("\n");

  /* Part 2 */
  int c = 873;
  double d = 123.94536;
  char e[] = "Star Wars: A New Hope";

  printf("c with four digits of precision is: %04d\n", c);
  printf("c with nine digits of precision is: %09d\n", c);

  printf("\n");

  printf("d with three digits of precision is: %.3f\n", d);
  printf("d in scientific notation with three digits of precision is: %.3e\n", d);
  printf("d printed and rounded to: %.0f\n", d);

  printf("\n");

  printf("e but only the first 9 characters is: %.9s\n", e);

  return 0;
}
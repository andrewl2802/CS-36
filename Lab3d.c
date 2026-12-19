#include <stdio.h>

double toCelsius(double fahrenheit);
double toFahrenheit(double celsius);

int main(void) {
  printf("Andrew's Temp Conversion\n\n");

  printf("Celsius to Fahrenheit\n");
  for (double c = 0.0; c <= 100.0; c += 10.0) {
    printf("%6.1f %15.1f\n", c, toFahrenheit(c));
    }

  printf("\n");

  printf("Fahrenheit to Celsius\n");
    for (double f = 32.0; f <= 212.0; f += 20.0) {
    printf("%6.1f %15.1f\n", f, toCelsius(f));
    }
  
  return 0;
}

double toCelsius(double fahrenheit) {
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}

double toFahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;

}

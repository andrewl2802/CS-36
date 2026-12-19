#include <stdio.h>

double miles_to_km(int);

int main () {

  int miles_driven = 0;
  double kilos = 0.0;
  printf("%s", "How many miles did you drive: ");
  int temp = scanf("%i", &miles_driven);
  
  while (miles_driven !=0) {
      kilos = miles_to_km(miles_driven);
      printf("Your mileage in klometers is: %lf\n", kilos);

      printf("%s", "How many miles did you drive: ");
      temp = scanf("%i", &miles_driven);
    
  } // closes while loop
} // closes main

double miles_to_km(int m) {
    return m * 1.61;
}
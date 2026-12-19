#include <stdio.h>

double miles_to_km(int);

int main () {

  int miles = 0;
  double km = 0.0;
  printf("How many miles did you drive? ");
  int temp = scanf("%i", &miles);

  while(miles != 0){
    km = miles_to_km(miles);
    printf("Your mileage in kilomenters is %lf\n", km);

    printf("How many miles did you drive? ");
    int temp = scanf("%i", &miles);
  
  }
}

double miles_to_km(int m){
  return m * 1.61;

}
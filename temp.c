#include <stdio.h>
#include "Car.h"

int main() {

  Car mycar;
  addFuel(&mycar, 100);

  printf("\nDays since maint: %i\n", mycar.days_since_maint);

} // End Main
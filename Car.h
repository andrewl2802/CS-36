// Code along --- Car.h
#ifndef CAR_H
#define CAR_H

typedef struct {
  char name;
  int fuel_level;
  double tire_wear;
  int days_since_maint;
} Car;
// -----Function P rototypes-----
  void addFuel(Car*, int);
  double getTireWear(Car*);
  void doMaintenance(Car*);
// -----Function Definitions-----
  void addFuel(Car* ptr, int fuel_to_add) {
    ptr->fuel_level += fuel_to_add;
  }
  double getTireWear(Car* ptr) {
    return ptr->tire_wear;
  }
  void doMaintenance(Car* ptr) {
    ptr->tire_wear = 0.0;
    ptr->days_since_maint = 0;
  }

#endif
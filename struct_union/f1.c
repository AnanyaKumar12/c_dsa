#include <stdio.h>

struct Car {
  char brand[20];
  int year;
};

void updateYear(struct Car *c) {
  c->year = 2025;  
}

int main() {
  struct Car myCar = {"Toyota", 2020};

  updateYear(&myCar);

  printf("Brand: %s\nYear: %d", myCar.brand, myCar.year);
  return 0;
}
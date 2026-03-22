#include <stdio.h>

struct Car {
  char brand[50];
  int year;
};

int main() {
  struct Car car = {"Toyota", 2020};
  struct Car *ptr = &car;

  printf("Brand: %s\nYear: %d", ptr->brand, (*ptr).year);
  return 0;
}
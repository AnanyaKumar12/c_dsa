#include <stdio.h>
#include <string.h>

struct myStructure {
  int num;
  char letter;
  char string[30];
};

int main() {
  struct myStructure s1 = {13, 'B', "Some text"};
  struct myStructure s2;
  s2 = s1;

  s2.num = 30;
  s2.letter = 'C';
  strcpy(s2.string, "Something else");

  printf("%d %c %s\n", s1.num, s1.letter, s1.string);
  printf("%d %c %s\n", s2.num, s2.letter, s2.string);
  return 0;
}
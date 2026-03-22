#include <stdio.h>

int main() {
    FILE *fptr;

fptr = fopen("myFile.txt", "r");

fprintf(fptr, "this is some text in myFile");

char myString[100];

  // Read the content and store it inside myString
  fgets(myString, 100, fptr);

  // Print file content
  printf("%s", myString); 

fclose(fptr);
return 0;
}
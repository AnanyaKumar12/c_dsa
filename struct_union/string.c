#include <stdio.h>
#include <string.h>

struct myStructure {
    char myString[60];
};
int main() {
    struct myStructure s1={"assign string value to structure variable"};
    printf("my string1: %s\n", s1.myString);
    strcpy(s1.myString, "strcpy() copies \"some text\" to s1.myString from <string.h>");
    printf("my string2: %s", s1.myString);
    return 0;

}
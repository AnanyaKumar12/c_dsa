/* to check whether an alphabet is uppercase
or lowercase*/

#include <stdio.h>
int main() {
    char ch;
    printf("enter character ");
    scanf("%c", &ch);

    if (ch>= 'a') {
        printf("character is lowercase");
    } else if (ch>= 'A') {
        printf("character is uppercase");
    } else {
        printf("character is not a letter");
    }
    return 0;
}
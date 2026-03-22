//Write a C program to print all alphabets from a to z.

#include <stdio.h>
int main() {
    char c;
    printf("alphabets from a to z are:");
    for (c='a'; c<='z'; c++) {
        printf("%c\n", c);
    }
return 0;
}
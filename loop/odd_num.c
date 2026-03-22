//Write a C program to print all odd numbers between 1 to 100.

#include <stdio.h>
int main() {
    int i;
    printf("odd numbers from 1 to 100: ");
    for (i=1; i<100; i+=2) {
        printf("%d\n", i);
    }
    return 0;
}
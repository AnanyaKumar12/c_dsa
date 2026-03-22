//Write a C program to check whether a number is divisible by 5 and 11 or not.

#include <stdio.h>
int main() {
    int x;
    printf("enter a number");
    scanf("%d", &x);

    if ((x%55==0)) {
        printf ("x is divisible by both 5 and 11");
    } else if (x%5==0) {
        printf("x is divisible by 5 only");
    } else if (x%11==0) {
        printf("x is divisible by 11 only");
    } else {
        printf("x is not divisible by 5 and 11");
    }
    return 0;
}
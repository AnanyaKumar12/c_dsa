// to check whether a number is natural number or not

#include <stdio.h>
int main() {
    int x;
    printf("enter number: ");
    scanf("%d", &x);

    if (x>=1) {
        printf("x is a natural number");
    } else {
        printf("x is not a natural number");
    }
}
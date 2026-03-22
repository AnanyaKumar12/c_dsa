//finding quotient and remainder on dividing two numbers

#include <stdio.h>
int main() {
    int a, b;
    printf("enter a: ");
    scanf("%d", &a);
    printf("enter b: ");
    scanf("%d", &b);

    printf("remainder = %d", a%b);
    printf("quotient = %d", a/b);

    return 0;
}
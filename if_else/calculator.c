/*simple calculator using flow control which perform the following operations:
op=1 addition, op=2 subtraction, op=3 multiplication
operations other than 1,2,3 are considered invalid*/

#include <stdio.h>
int main() {
    float a, b;
    int op;
    printf("Enter a and b: ");
    scanf("%f %f", &a, &b);
    printf("Enter choice: ");
    scanf("%d", &op);

    switch (op) {
        case 1: printf("addition = %f", a + b); break;
        case 2: printf("subtraction = %f", a - b); break;
        case 3: printf("multiplication = %f", a * b); break;
        case 4: printf("division = %f", a / b); break;
        default: printf("Invalid choice");
    }
    return 0;
}
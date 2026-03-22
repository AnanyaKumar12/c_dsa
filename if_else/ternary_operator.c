#include <stdio.h>

//short hand if...else (ternary operator) statements

int main() {
    int time;
    printf("enter time:");
    scanf("%d", &time);

    (time<18) ? printf("good day") : printf("good evening");
    return 0;
}
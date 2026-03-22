#include <stdio.h>

//short hand if...else (ternary operator) statements

int main() {
    int time;
    printf("enter time:");
    scanf("%d", &time);

    (time<18) ? printf("good day") : printf("good evening");
    return 0;
}

/*
ternary operator-> (condition) ? expression1 : expression2;

so here:
if time<18 → print good day
else → print good evening
*/
#include <stdio.h>

int main() {
    int num, count = 0, sum = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &num);

    int temp = num;

    while (temp != 0) {
        digit = temp % 10;
        sum += digit;
        count++;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Sum of digits = %d", sum);

    return 0;
}
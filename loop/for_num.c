// Write a C program to print all natural numbers from 1 to n – using for loop

#include <stdio.h>
int main() {
    int i;
    int start;
    printf("enter start number: ");
    scanf("%d", &start);
    int end;
    printf("enter end number: ");
    scanf("%d", &end);
    printf("natural numbers from %d to %d: \n", start, end);

    for (i=start; i<=end; i++) {
        printf("%d\n", i);
    }
    return 0;
}

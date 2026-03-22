//Write a C program to check whether a year is leap year or not.

/* LOGIC:
If year is exactly divisible by 4 and not divisible by 100, then it is leap year. 
Or if year is exactly divisible by 400 then it is leap year*/

#include <stdio.h>
int main() {
    int year;
    printf("enter year: ");
    scanf("%d", &year);

    if (year%4==0 && year%100!=0 || year%400==0) {
        printf("year is a leap year");
    } else {
        printf("year is not a leap year");
    }
    return 0;
}
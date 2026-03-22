#include <stdio.h>

int main() {

int marks;
printf("enter marks out of 100: ");
scanf("%d", &marks);

if (marks>=0 && marks<=30) {
    printf("you have failed");
} else if (marks>30 && marks<=100) {
    printf("you have passed");
} else {
    printf("you have entered wrong marks. marks should be between 0-100");
}
return 0;
}
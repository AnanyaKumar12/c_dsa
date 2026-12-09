//project 1: simple calculator
#include<stdio.h>
void printMenu (){
    printf("SIMPLE CALCULATOR\nChoose one operation:\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Modulus\n6. Power\n7. Exit\n");
    printf("Enter your choice:\n");
}

int main(){
    int ch;
    double x,y,z;

    do{
        printMenu();
        scanf("%d", &ch);
        printf("Enter first number:");
        scanf("%lf",&x);
        printf("Enter second number:");
        scanf("%lf",&y);

    } while(ch!=7);
    return 0;
}
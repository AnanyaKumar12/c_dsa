#include<stdio.h>

int fact(int n){
    if(n==0)
    return 1;
    return n*fact(n-1);
}

int main(){
    int n;
    printf("enter value of n: ");
    scanf("%d", &n);
    int a= fact(n);
    printf("factorial of n is: %d", a);
    return 0;
}
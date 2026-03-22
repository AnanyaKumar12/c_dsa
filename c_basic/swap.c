#include<stdio.h>
int main(){
    int a,b;
    printf("enter a= ");
    scanf("%d", &a);
    printf("enter b= ");
    scanf("%d", &b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("swapped values of a=%d and b=%d",a,b);
    return 0;
}
#include <stdio.h>

void fun(int n){
    if(n==0) return;
    printf("Pre %d\n", n);
    fun(n-1);
    printf("In %d\n", n);
    fun(n-1);
    printf("Post %d\n", n);
    return;
}

int main(){

    int n;
    printf("enter n= ");
    scanf("%d", &n);
    fun(n);
    return 0;
}
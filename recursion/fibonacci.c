#include <stdio.h>

int fibo(int n){
    if (n==0 || n==1 ) return n;

    return fibo(n-1) + fibo(n-2);
}

int main() {
    int n;
    printf("n= ");
    scanf("%d", &n);

    int a= fibo(n);
    printf("nth fibonacci number is: %d", a);
    return 0;
}


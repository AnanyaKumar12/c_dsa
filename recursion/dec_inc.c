#include <stdio.h>

void fun(int n){
    if (n==0) return;
    printf("%d\n", n);
    fun(n-1);
    printf("%d\n", n);
    return;
}

int main() {
    int n;
    printf("n= ");
    scanf("%d", &n);

    fun(n);
    return 0;
}


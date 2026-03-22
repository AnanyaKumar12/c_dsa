#include <stdio.h>

void fun(int n) {
    if(n==1) return;
    printf("%d\n", n);
    return fun(n-1);
}
int main() {
    int n;
    printf("n= ");
    scanf("%d", &n);

    fun(n);
    return 0;
}
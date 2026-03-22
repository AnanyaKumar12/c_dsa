#include <stdio.h>

int power (int n, int p) {
    if (p==0) return 1;
    if (p==1) return n;

    int x=power(n,p/2);

    if (p%2==0){
    return x*x; }
    else {return x*x*n; }
}

int main() {
    int n;
    printf("number= ");
    scanf("%d", &n);

    int p;
    printf("power= ");
    scanf("%d", &p);

    int a= power(n,p);
    printf("%d", a);
    return 0;
}
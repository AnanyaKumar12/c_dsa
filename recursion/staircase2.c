//single, double and triple steps are allowed

#include <stdio.h>

int stair(int n){
    if (n==1) return 1;
    if (n==2) return 2;
    if (n==3) return 4;
    return stair(n-1) + stair(n-2) + stair(n-3);
}

int main() {
    int n;
    printf("no. of stairs= ");
    scanf("%d", &n);

    int a= stair(n);
    printf("total ways: %d", a);
    return 0;
}


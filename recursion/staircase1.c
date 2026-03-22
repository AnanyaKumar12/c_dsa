// single and double steps are allowed

#include <stdio.h>

int stair(int n){
    if (n==1) return 1;
    if (n==2) return 2;
    return stair(n-1) + stair(n-2);
}

int main() {
    int n;
    printf("no. of stairs= ");
    scanf("%d", &n);

    int a= stair(n);
    printf("total ways: %d", a);
    return 0;
}
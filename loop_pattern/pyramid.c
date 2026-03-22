#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {  //default condition
        for(int s = 1; s <= n-i; s++)  //spaces
            printf(" ");
        for(int j = 1; j <= i; j++)  //stars
            printf("* ");
        printf("\n");
    }
    return 0;
}

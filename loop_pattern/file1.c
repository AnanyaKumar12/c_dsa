// hollow parallelogram
#include <stdio.h>

int main() {
    int n;
    printf("enter n: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        for(int s = 1; s <= n - i; s++) //space
            printf(" ");

        for(int j = 1; j <= n; j++) { //stars
            if(i==1 || i == n ||  j == 1 || j==n)
                printf("*");
            else
                printf(" "); //hollow space
        }
        printf("\n");
    }
    return 0;
}

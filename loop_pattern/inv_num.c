#include <stdio.h>

void inv_tri(int n) {
    for(int i=n; i>=1; i--) {     
        for(int j=1; j<=i; j++) { 
            printf("%d ",j);
        }
        printf("\n");
    }
}

int main() {
    int n;
    printf("no of rows: ");
    scanf("%d", &n);

    inv_tri(n);   

    return 0;
}
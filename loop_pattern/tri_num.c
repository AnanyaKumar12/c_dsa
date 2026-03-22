#include<stdio.h>

int fun(){
    int n;
    printf("no of rows= ");
    scanf("%d", &n);
    int count=1;
    for (int row=1; row<=n; row++) {
        for (int col=1; col<=row; col++){
                printf("%d ",count);
                count++;
        }
        printf("\n");
    }
    return n;
}

int main(){
    fun();
    return 0;
}
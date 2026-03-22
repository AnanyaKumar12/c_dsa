#include<stdio.h>
int main(){
    int r,c;
    printf("rows= ");
    scanf("%d", &r);
    printf("columns= ");
    scanf("%d", &c);

    int a[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("enter elements of a=");
            scanf("%d", &a[i][j]);
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    int b[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("enter elements of b=");
            scanf("%d", &b[i][j]);
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ", b[i][j]);
        }
        printf("\n");
    }

    int res[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            res[i][j] = a[i][j] + b[i][j];
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ", res[i][j]);
        }
        printf("\n");
    }
    return 0;
}
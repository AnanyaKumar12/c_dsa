#include<stdio.h>
int main(){
    int r,c;
    printf("rows= ");
    scanf("%d", &r);
    printf("columns= ");
    scanf("%d", &c);

    int arr[r][c];

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("enter matrix element= ");
            scanf("%d", &arr[i][j]);
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    int brr[c][r];
    printf("\ntranspose of matrix\n");
    for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
            brr[i][j]=arr[j][i];
        }
    }
    for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
            brr[i][j]=arr[j][i];
            printf("%d ", brr[i][j]);
        }
        printf("\n");
    }
    return 0;
}
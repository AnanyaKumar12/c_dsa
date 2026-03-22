#include<stdio.h>
int main(){
    int n,m;
    printf("rows= ");
    scanf("%d", &n);
    printf("columns= ");
    scanf("%d", &m);

    int arr[n][m];

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("enter matrix elements= ");
            scanf("%d", &arr[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    int sum=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            sum=sum+arr[i][j];
        }
    }
    printf("sum of matrix elements= %d", sum);
    return 0;
}
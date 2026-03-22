/* You are given a matrix 'a' of size n × m
Two coordinates: Top-left corner → (l1, r1) Bottom-right corner → (l2, r2)
👉 You have to find the sum of all elements inside that rectangle. */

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
    int l1, r1, l2, r2;
    scanf("%d %d %d %d", &l1, &r1, &l2, &r2);
    int sum=0;
    for(int i=l1; i<=l2; i++) {
        for(int j=r1;j<=r2;j++) {
            sum =sum+arr[i][j];
        }
    }
    printf("sum= %d", sum);
    return 0;
}
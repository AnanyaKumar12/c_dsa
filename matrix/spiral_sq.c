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
    printf("\n");
    //spiral print
    int minr=0, maxr=r-1, minc=0, maxc=c-1, te=r*c;
    int count=0;
    while(count<te){
        //print the minimum row
        for(int j=minc; j<=maxc;j++){
            printf("%d ",arr[minr][j]*arr[minr][j]);
            count++;
        }
        minr++;
        //print the maximum col
        for(int i=minr;i<=maxr;i++){
            printf("%d ",arr[i][maxc]*arr[i][maxc]);
            count++;
        }
        maxc--;
        //print the maximum row
        for(int j=maxc; j>=minc;j--) {
            printf("%d ",arr[maxr][j]*arr[maxr][j]);
            count++;
        }
        maxr--;
        //print the minimum col
        for(int i=maxr;i>=minr;i--){
            printf("%d ",arr[i][minc]*arr[i][minc]);
            count++;
        }
        minc++;
    }
    return 0;
}
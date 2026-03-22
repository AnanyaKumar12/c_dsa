#include<stdio.h>
#include<limits.h>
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
    int max_sum=INT_MIN;
    int max_row=0;
    for(int i=0;i<r;i++){
        int row_sum=0;
        for(int j=0;j<c;j++){
            row_sum= row_sum+ arr[i][j];
        }
        if(row_sum>max_sum){
            max_sum=row_sum;
            max_row=i;
        }
    }
    printf("max sum=%d row= %d",max_sum,max_row);
    return 0;
}
#include<stdio.h>
#include<limits.h>
int main(){
    int arr[3][4]={{1,0,1,1},{1,1,1,1,},{0,0,1,0}};
    /* int max_sum=INT_MIN;
    int max_row=0;
    for(int i=0;i<3;i++){
        int row_sum=0;
        for(int j=0;j<4;j++){
            row_sum= row_sum+ arr[i][j];
        }
        if(row_sum>max_sum){
            max_sum=row_sum;
            max_row=i;
        }
    } 
    printf("row having max 1s= %d",max_row); */
    int max_count=0;
    int max_row=-1;
    for(int i=0;i<3;i++){
        int count=0;
        for(int j=0;j<4;j++){
            if(arr[i][j]==1)
            count++;
        }
        if(max_count<count){
        max_count=count;
        max_row=i;
        }
    }
    printf("row having max 1s= %d",max_row);
    return 0;
}
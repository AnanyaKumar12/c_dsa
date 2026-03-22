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
    //reverse odd indexed rows
    for(int i=0;i<r;i++){
        if(i%2==0){
            for(int j=0;j<c;j++){
            printf("%d ", arr[i][j]);
            }
        }
        else{
                for(int j=c-1;j>=0;j--){
                    printf("%d ", arr[i][j]);
                }
        }
    }
    return 0;
}
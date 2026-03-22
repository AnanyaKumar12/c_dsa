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
    //reverse even indexed columns
    for(int j=0;j<c;j++){
        if(j%2==0){
            for(int i=r-1;i>=0;i--){
            printf("%d ", arr[i][j]);
            }
        }
        else{
                for(int i=0;i<r;i++){
                    printf("%d ", arr[i][j]);
                }
        }
    }
    return 0;
}
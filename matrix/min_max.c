#include<stdio.h>
#include<limits.h>

int main(){
    int r,c;
    printf("rows= ");
    scanf("%d", &r);
    printf("columns= ");
    scanf("%d", &c);

    int a[r][c];

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("enter matrix element= ");
            scanf("%d", &a[i][j]);
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    
    int min = INT_MAX;
    int max = INT_MIN;
    int min_row=0, min_col=0, max_row=0, max_col=0;

    for(int i=0;i<r;i++) {
        for(int j=0;j<c;j++) {
            if(a[i][j]<min){
                min=a[i][j];
                min_row=i;
                min_col=j;
            }
            if(a[i][j]>max){
                max=a[i][j];
                max_row=i;
                max_col=j;
            }
        }
    }
    printf("min= %d at index= (%d,%d)\n",min, min_row, min_col);
    printf("max= %d at index= (%d,%d)",max, max_row, max_col);

    return 0;
}
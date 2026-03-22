#include<stdio.h>
int main(){
    int a[5]={1,2,3,4,5};
    int b[5];
    int n=5;
    for(int i=0;i<n;i++){
        b[i]=a[n-1-i];
    }
    for(int i=0;i<n;i++){
        printf("%d ",b[i] );
    }
    return 0;
}
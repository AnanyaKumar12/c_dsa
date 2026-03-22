//find total number of pairs whose sum adds up to 12

#include<stdio.h>
int main(){
    int a[]={2,3,4,5,8,9,10};
    int n=sizeof(a)/sizeof(int);
    int x=12; 
    int count=0;
    for(int i=0; i<n;i++){
        for(int j=i+1; j<n;j++){
            if(a[i]+a[j]==x){
                count++;
            }
        }
    }
    printf("total pairs=%d", count);
    return 0;
}
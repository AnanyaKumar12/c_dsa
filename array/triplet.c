//find total number of pairs whose sum adds up to 12

#include<stdio.h>
int main(){
    int a[]={2,3,4,5,8,9,10};
    int n=sizeof(a)/sizeof(int);
    int x=12; 
    int count=0;
    for(int i=0; i<n;i++){
        for(int j=i+1; j<n;j++){
            for(int k=j+1;k<n;k++){
                if(a[i]+a[j]+a[k]==x){
                count++;
                printf("(%d,%d,%d)", a[i],a[j],a[k]);
                }
            }
        }
    }
    printf("total triplets=%d", count);
    return 0;
}
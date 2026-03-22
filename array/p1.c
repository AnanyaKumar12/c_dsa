//difference of sum of elements at even index and sum of elements at odd index
#include<stdio.h>
    int main() {
    int a[]={1,2,4,5,6,8};
    int n=sizeof(a)/sizeof(int);
    int even=0;
    int odd=0;
    for(int i=0;i<n;i++){
        if(i%2==0){
            even=even+a[i];
        }
        else{
            odd=odd+a[i];
        }
    }
    int x=even-odd;
    printf("diff= %d", x);
    return 0;
}
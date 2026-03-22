//count number of elements in given array greater than given number
#include<stdio.h>
int main() {
    int a[]={1,2,4,5,6,8};
    int n=sizeof(a)/sizeof(int);
    int x, count;
    x=3, count=0;
    for(int i=0;i<n;i++){
        if(a[i]>x){
            count++;
        }
    }
    printf("number of elements greater than %d: %d\n", x, count);
    return 0;
}
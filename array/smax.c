//to find second largest element of array
// find the max element and then find largest element less than max

#include<stdio.h>
#include<limits.h>
int main(){
    int a[]={1,2,3,4,5,6,7,8};
    int n=8;

    int max=INT_MIN;
    for(int i=0;i<n;i++){
        if(a[i]>max){
            max=a[i];
        }
    }
    int smax=INT_MIN;
    for(int i=0;i<n;i++){
        if(a[i]!=max && a[i]>smax){
            smax=a[i];
        }
    }
    printf("second largest element= %d", smax);
    return 0;
}
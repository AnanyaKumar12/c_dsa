#include<stdio.h>
int main(){
    int a[]={1,2,3,2,1};
    int n=sizeof(a)/sizeof(int);
    int i=0;
    int j=n-1;
    while(i<j) {
        if(a[i]!=a[j]){
            break; //break on mismatch
        }
        i++;
        j--;
    }
    if(i<j){printf("not palindrome");}
    else {printf("palindrome");}
    return 0;
}
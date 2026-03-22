#include<stdio.h>

int main(){
    int n;
    printf("enter n= ");
    scanf("%d",&n);

    int sum=0;
    for (int i=0;i<=n;i++){
        sum+=i;
    }
    printf("sum of n natural num= %d",sum);
    return 0;
}
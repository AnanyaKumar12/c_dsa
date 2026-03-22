// without parameters
// if we compare to the code with parameters then cr=1, cc=1, er=n, ec=m

#include <stdio.h>

int maze(int n, int m){
    int right = 0;
    int down = 0;

    if (n==1 && m==1) return 1;
    if (n==1) {
        right += maze(n,m-1);
    }
    if (m==1) {
        down += maze(n-1,m);
    }
    if (n>1 && m>1) {
        right += maze(n,m-1);
        down += maze(n-1,m);
    }
int total= right + down;
return total;
}

int main() {
    int n;
    printf("enter no. of rows= ");
    scanf("%d", &n);

    int m;
    printf("enter no. of columns= ");
    scanf("%d", &m);

    int w = maze(n, m);
    printf("total number of ways= %d", w);

    return 0;
}
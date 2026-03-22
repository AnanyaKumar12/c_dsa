// with parameters

#include <stdio.h>

int maze(int cr, int cc, int er, int ec){
    int right = 0;
    int down = 0;

    if (cr==er && cc==ec) return 1;
    if (cr==er) {
        right += maze(cr, cc+1, er, ec);
    }
    if (cc==ec) {
        down += maze(cr+1, cc, er, ec);
    }
    if (cr<er && cc<ec) {
        right += maze(cr+1, cc, er, ec);
        down += maze(cr, cc+1, er, ec);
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

    int w = maze(1, 1, n, m);
    printf("total number of ways= %d", w);

    return 0;
}
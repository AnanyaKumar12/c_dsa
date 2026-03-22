#include <stdio.h>

void tower(int n, char s, char h, char d){   // s=source(A), h=helper(B), d=destination(C)
    if (n==0) return;
    tower(n-1, s, d, h); 
    printf("%c --> %c\n", s, d);  //printf("A to C") source to destination
    tower(n-1, h, s, d); //small pyramid
    return;
} 


int main(){
    int n;
    printf("no. of discs= ");
    scanf("%d", &n);

    tower(n, 'A', 'B', 'C');
    return 0;
}
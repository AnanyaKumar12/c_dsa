// c program to print fibonacci sequence

#include <stdio.h>
int main() {
    int num, i, t1=0, t2=1, t3;
/*
Step 1: Start with 0 and 1
Step 2: Add 0+1 = 1 → print 0
Step 3: Now add 1+1 = 2 → print 1
Step 4: Add 1+2 = 3 → print 1
...and so on
*/    
    printf("enter a number: ");
    scanf("%d", &num);
    
    printf("fibonacci sequence\n");

    for (i=1; i<=num; i++) {
        printf("%d, ", t1);
        t3=t1+t2;
        t1=t2;
        t2=t3;
    }
    return 0;
}
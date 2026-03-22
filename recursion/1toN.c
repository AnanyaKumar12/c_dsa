#include <stdio.h>

void increasing(int N){
    if (N==0) return;
    increasing(N-1);
    printf("%d\n", N);
    return;
}

int main() {
    int N;
    printf("N= ");
    scanf("%d", &N);

    increasing(N);
    return 0;
}
#include <stdio.h>

struct structure {
    int x;
};
int main() {
    struct structure s1={30};
    struct structure s2={43};
    s2=s1;
    printf("my number: %d", s2.x);
    return 0;
}
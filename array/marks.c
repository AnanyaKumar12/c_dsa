#include <stdio.h>

int main() {
    int marks[10]= {95, 62, 31, 45, 52, 25, 69, 99, 81, 100};
    for (int i=0; i<10; i++) {
        if(marks[i]<35) { 
            printf("%d\n", i);
        }
    }
    return 0;
}
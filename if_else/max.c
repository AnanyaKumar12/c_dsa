// to print maximum of three numbers

#include <stdio.h>
int main() {
    int x,y,z,max;

    printf("enter x, y, z: ");
    scanf("%d %d %d", &x, &y, &z);

    if (x>y) {
        if(x>z) {
            max=x;
            printf("x is maximum");
        } else {
            max=z;
            printf("z is maximum");
        }
    } else {
        if(y>z){
            max=y;
            printf("y is maximum");
        } else{
            max=z;
            printf("z is maximum");
        }
    }
    return 0;
}
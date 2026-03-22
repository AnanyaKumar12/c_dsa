#include <stdio.h>
//perimeter of rectangle
int main() {
    int length;
    printf("enter length\n");
    scanf("%d", &length);
    
    int breadth;
    printf("enter breadth\n");
    scanf("%d", &breadth);

    printf("perimeter of rectangle = %d", 2*(length+breadth));
    return 0;
}
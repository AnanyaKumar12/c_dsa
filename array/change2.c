#include <stdio.h>

int main() {
    int size;
    printf("enter size of array: ");
    scanf("%d", &size);
    int arr[size];
    for (int i=0; i<=size-1; i++) {
        scanf("%d", &arr[i]);
    }
    for (int i=0; i<=size-1; i++) {
        printf("%d ", arr[i]);
    }

    int x=0,y=0;
    printf("\n");  

    for (int i=0; i<=size-1; i+=2) {
        x += arr[i]; 
    }
    
    for (int i=1; i<=size-1; i+=2) {
        y += arr[i]; 
    }
    printf("diff btw sum of even indexed and sum of odd indexed elements is %d", x-y);
    return 0;
}
#include <stdio.h>

int main() {
    int size;
    printf("enter size of array: ");
    scanf("%d", &size);

    int arr[size];

    int prod = 1;
    for (int i=0; i<=size-1; i++) {
        scanf("%d", &arr[i]);
    }
    
     for (int i=0; i<=size-1; i++) {
        printf("%d ", arr[i]);
    }
    
    printf("\n");
    for (int i=0; i<=size-1; i++) {
        prod *= arr[i];
    }

    printf("product of array elements is: %d", prod);
    return 0;
}
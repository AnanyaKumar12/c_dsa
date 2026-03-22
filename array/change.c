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
    
    printf("\nmodified array is: ");    
    for (int i=0; i<=size-1; i++) {
        if (i%2 != 0) {
            arr[i] *= 2;
        }
        else { arr[i] += 10; }
        printf("%d ", arr[i]);
    }
    return 0;
}
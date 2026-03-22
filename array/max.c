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
    printf("\n");
    
    int max = arr[0];
    for (int i=1; i<=size-1; i++) {
        if (max<arr[i]) {
            max = arr[i];
        }
    }
    printf("max number is: %d", max);
    return 0;
}
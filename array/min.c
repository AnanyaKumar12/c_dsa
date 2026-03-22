#include <stdio.h>
#include <limits.h>

int main() {
    int size;
    printf("enter size of array: ");
    scanf("%d", &size);

    int arr[size];
    for (int i=0; i<=size-1; i++){
        scanf("%d", &arr[i]);
    }

    for (int i=0; i<=size-1; i++){
        printf("%d ", arr[i]);
    }

    printf("\n");

    int min = INT_MAX;
    for (int i=0; i<=size-1; i++){
        if (min > arr[i]) {
            min = arr[i];
        }
    }   
    printf("minimum number of the array is: %d", min);
    return 0;
}
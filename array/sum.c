#include <stdio.h>

int main() {
    int size;
    printf("enter size of array: ");
    scanf("%d", &size);

    int arr[size];

    int sum = 0;
    for (int i=0; i<=size-1; i++) {
        scanf("%d", &arr[i]);
    }
    
     for (int i=0; i<=size-1; i++) {
        printf("%d ", arr[i]);
    }
    
    printf("\n");
    for (int i=0; i<=size-1; i++) {
        sum += arr[i];
    }

    printf("sum of array elements is: %d", sum);
    return 0;
}
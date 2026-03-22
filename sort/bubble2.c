//adaptive bubble sort
//if the array is already sorted, bubble sort can stop early and save time hence time complexity will be O(n)

#include<stdio.h>

void printArray (int arr[], int n){
    for (int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void bubbleSortAdaptive (int arr[], int n){
    int swap;
    int isSorted=0;
    for (int i=0; i<n-1; i++){
        printf("working on pass number %d\n", i+1);
        isSorted=1;
        for (int j=0; j<n-1-i; j++){
            if(arr[j]>arr[j+1]) {
            swap = arr[j];
            arr[j]= arr[j+1];
            arr[j+1]=swap;
            isSorted=0;
        }
    }
    if(isSorted){
        return;
    }
    }
}
void bubbleSort (int arr[], int n){
    int swap;
    for (int i=0; i<n-1; i++){
        printf("working on pass number %d\n", i+1);
        for (int j=0; j<n-1-i; j++){
            if(arr[j]>arr[j+1]) {
            swap = arr[j];
            arr[j]= arr[j+1];
            arr[j+1]=swap;
        }
    }
    }
}

int main() {
    int arr[]={1,2,3,4,567,46,76,5};
    int n = sizeof(arr)/sizeof(int);
    printf("array before sorting:\n");
    printArray(arr, n);

    printf("array after adaptive sorting:\n");
    bubbleSortAdaptive(arr, n);
    printArray(arr, n);

    printf("array after normal sorting:\n");
    bubbleSort(arr, n);
    printArray(arr, n);
    return 0;
}
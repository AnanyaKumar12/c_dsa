//bubble sort

#include<stdio.h>

void printArray (int arr[], int n){
    for (int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

//bubble sort function will not return  anything it will only sort the array
void bubbleSort (int arr[], int n){
    int swap;
    //for n-1 passes
    for (int i=0; i<n-1; i++){
        //for n-1-i comparisons in each pass
        for (int j=0; j<n-1-i; j++){
            if(arr[j]>arr[j+1]) {  //swap if first element is greater than the next
            swap = arr[j];
            arr[j]= arr[j+1];
            arr[j+1]=swap;
        }
    }
    }
}

int main() {
    int arr[] = {25,7,3,45,5,6532,435,33,5,565,45,56,76};
    int n = sizeof(arr)/sizeof(int);
    printf("array before sorting:\n");
    printArray(arr, n);

    printf("array after sorting:\n");
    bubbleSort(arr, n);
    printArray(arr, n);
    return 0;
}
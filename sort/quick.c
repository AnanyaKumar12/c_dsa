/*HOARE PARTITION:
first array element (pivot) chosen as a reference.
elements smaller than or equal to the pivot go to the left and those greater go to the right.
this is called partitioning.
at this point array is not fully sorted, only divided around the pivot.
the pivot itself may not end up in its final sorted position.

TWO-POINTER TECHNIQUE
two pointers- i(starts from left just after pivot and 
moves forward looking for elements greater than the pivot) 
j(starts from right end and moves backward looking for elements smaller than or equal to the pivot) 
When both are found, the elements at i and j are swapped 
This continues until i becomes greater than j, 
after which the pivot is swapped with the element at j to finalize its position.*/

#include<stdio.h>
#include<limits.h>
#include<stdlib.h>

void printArray (int arr[], int n){
    for (int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int partition(int arr[], int low, int high){
    int temp;
    int pivot=arr[low]; //pivot is first element of array
    int i=low+1;
    int j=high;
    do{
        while(arr[i]<=pivot){
        i++;
    }
    while(arr[j]>pivot){
        j--;
    } 
    if(i<j){
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]= temp;
    }
    } while(i<j);
    //swap arr[low] and arr[j]
    temp=arr[low];
    arr[low]=arr[j];
    arr[j]=temp;
    return j;
}
void quickSort (int arr[], int low, int high) {
    int partitionIndex; //index of pivot after partition
    if(low<high){
    partitionIndex=partition(arr, low, high);
    //recursively sorting the left and right subarrays
    quickSort(arr, low, partitionIndex-1); //left
    quickSort(arr, partitionIndex+1, high);//right
    }
}

int main() {
    int arr[] = {25,7,3,45,5,56,76};
    int n = sizeof(arr)/sizeof(int);
    printf("array before sorting:\n");
    printArray(arr, n);

    printf("array after sorting:\n");
    quickSort(arr, 0, n-1);
    printArray(arr, n);
    return 0;
}
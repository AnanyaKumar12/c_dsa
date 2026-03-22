#include<stdio.h>
#include<limits.h>
#include<stdlib.h>

void printArray (int arr[], int n){
    for (int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}
/*to find largest array element, set max to smallest value and loop to check every element.
if element greater than max is found, then max=element. hence largest number is returned*/
int maximum (int arr[], int n){
    int max=INT_MIN;
    for (int i=0; i<n; i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }
    return max;
}

void countSort (int arr[], int n) {
    int max=maximum(arr,n);
    //create count array
    int *count= (int*)malloc((max+1)*sizeof(int)); //dynamically allocated array
    int i,j;
    //initialize all elements of count to 0
    for(i=0; i<max+1; i++){
        count[i]=0;
    }
    /*count how many times each number appears
    by incrementing the correspoinding index in count array*/
    for(i=0; i<n; i++){
        count[arr[i]]=count[arr[i]]+1;
    }
    i=0; //counter for count array
    j=0; //counter for given array
    /*while loop is used to iterate through count array
    (repeatedly take numbers from the count array) */
    while(i<max+1){
        /*if count[i] > 0 put i into given array at index j and decrement count[i] 
        if count[i] is 0 move to the next number (i++)*/
        if(count[i]>0){
            arr[j]=i;
            count[i]=count[i]-1;
            j++;
        }
        else {i++;}
    }
}

int main() {
    int arr[] = {25,7,3,45,5,6532,435,33,5,565,45,56,76};
    int n = sizeof(arr)/sizeof(int);
    printf("array before sorting:\n");
    printArray(arr, n);

    printf("array after sorting:\n");
    countSort(arr, n);
    printArray(arr, n);
    return 0;
}
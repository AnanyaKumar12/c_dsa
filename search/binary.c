#include<stdio.h>

void printArray (int arr[], int n){
    for (int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void selectionSort(int arr[], int n){
    int indexofMin, temp;
    for(int i=0; i<n-1; i++){
        indexofMin=i;
        for(int j=i+1; j<n; j++){
            if(arr[j]<arr[indexofMin]){
                indexofMin=j;
            }
        }
        //now that index value have been interchanged, we will swap the elements
        temp=arr[i];
        arr[i]=arr[indexofMin];
        arr[indexofMin]= temp;
    }
}
int binarySearch ( int arr[], int size, int element){
    int low=0, mid, high=size-1;
    //start searching
    while(low<=high) {
    mid = (low+high)/2; //by default greater integer
    if(arr[mid]==element){
        return mid;
    }
    if(arr[mid]<element){
        low=mid+1;
    } 
    else{high=mid-1;}  }
    //end searching 
    return -1;
}


int main(){
    int arr[]={4,5,56,78,7,21,3,54,554,6,4};
    int size = sizeof(arr)/sizeof(int);
    
    printf("array before sorting: ");
    printArray(arr, size);
    printf("array after sorting: ");
    selectionSort(arr, size);
    printArray(arr, size);
    
    int element;
    printf("enter element: ");
    scanf("%d", &element);
    int elementIndex = binarySearch(arr, size, element);
    printf("element %d was found at index %d", element, elementIndex);
    return 0;
}
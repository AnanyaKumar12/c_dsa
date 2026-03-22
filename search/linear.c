#include<stdio.h>

int linearSearch( int arr[], int size, int element){
    for(int i=0; i<size; i++){
        if(arr[i]==element){
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[]={4,5,56,78,7,21,3,54,554,6,4};
    int size = sizeof(arr)/sizeof(int);
    
    int element;
    printf("enter element: ");
    scanf("%d", &element);
    
    int elementIndex = linearSearch(arr, size, element);
    printf("element %d was found at index %d", element, elementIndex);
    return 0;
}
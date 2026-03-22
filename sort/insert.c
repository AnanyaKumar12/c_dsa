#include <stdio.h>

void printArray (int arr[], int n){
    for (int i=0; i<n;i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void insertionSort (int arr[], int n){
   int key, j;
   for(int i=1; i<=n-1; i++){
    key=arr[i];
    j=i-1;
    while (j >= 0 && arr[j]>key) {
        arr[j+1]=arr[j];
        j--;
    }
    arr[j+1]=key;
   }
}
int main() {
    int arr[]={3,4,5,1,2,7};
    int n=sizeof(arr)/sizeof(int);

    printf("array before insertion sort: \n");
    printArray (arr,n);
    printf("array after insertion sort: \n");
    insertionSort (arr,n);
    printArray (arr,n);
    return 0;
}
#include <stdio.h>

void printArray (int arr[], int n){
    for (int i=0; i<n;i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void selectionSort (int arr[], int n){
    int indexofMin, temp;
    for (int i=0; i<n-1; i++){
        indexofMin=i;
        for(int j=i+1; j<n; j++){
            if (arr[j]< arr[indexofMin]){ //for descending sort: arr[j]> arr[indexofMin]
                indexofMin=j;
            }
        }
        /*i would consider the element at index i and compare it with the elements after it
        if i find an element smaller than it i will swap their indices only once*/
        temp=arr[i];
        arr[i]=arr[indexofMin];
        arr[indexofMin]= temp;
   }
}
//“we start with 3 and later it swaps with 2”
int main() {
    int arr[]={3,5,2,13,12};
    int n=sizeof(arr)/sizeof(int);

    printf("array before selection sort: \n");
    printArray (arr,n);
    printf("array after selection sort: \n");
    selectionSort (arr,n);
    printArray (arr,n);
    return 0;
}
#include <stdio.h>
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
void mergeArrays(int A[], int m, int B[], int n, int C[]) {
    int i=0, j=0, k=0;
    //compare elements of A and B
    while (i < m && j < n) {
        if (A[i] < B[j]) {
            C[k++] = A[i++];
        } else {
            C[k++] = B[j++];
        }
    }
    //copy remaining elements of A in C
    while (i < m) {
        C[k++] = A[i++];
    }
    //copy remaining elements of B in C
    while (j < n) {
        C[k++] = B[j++];
    }
}
int main() {
    int A[] = {2, 4, 5};
    int B[] = {1, 2, 3};
    int m = sizeof(A) / sizeof(int);
    int n = sizeof(B) / sizeof(int);
    int C[m + n];
    printf("Merged array:\n");
    mergeArrays(A, m, B, n, C);
    printArray(C, m + n);
    return 0;
}

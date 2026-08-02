#include <stdio.h>


void printArray(int* arr, int* arraySize) {
    for (int i = 0; i < *arraySize; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void bubbleSort(int* arr, int* arraySize) {
    for (int i = 0; i < *arraySize - 1; i++) {
        int isSorted = 0;
        for (int j = 0; j < *arraySize - 1 - i; j++) {
            
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                isSorted = 1;
            }

            
        }
        if (!isSorted) {
            break;
        }
    }
}

int main() {
    int arr[] = {11, 2, 3, 5, 6, 11, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    printArray(arr, &n);
    bubbleSort(arr, &n);
    printArray(arr, &n);

    return 0;
}
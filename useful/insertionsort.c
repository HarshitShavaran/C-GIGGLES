//insertion sort
#include <stdio.h>

void selectionSortSingleLoop(int arr[], int n) {
    int i = 0;
    int j = 1;
    int min_idx = 0;

    while (i < n - 1) {
        if (j < n) {
            // Find the minimum element in the unsorted part
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
            j++;
        } else {
            // Swap the found minimum element with arr[i]
            if (min_idx != i) {
                int temp = arr[i];
                arr[i] = arr[min_idx];
                arr[min_idx] = temp;
            }
            // Move to the next position and reset j
            i++;
            min_idx = i;
            j = i + 1;
        }
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array:\n");
    printArray(arr, n);

    selectionSortSingleLoop(arr, n);

    printf("Sorted array:\n");
    printArray(arr, n);

    return 0;
}
//time comlexity=O(n^2)
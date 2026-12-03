//selection sort
#include <stdio.h>

void sortBySmallest(int arr[], int n) {
    if (n <= 0) return;

    // 1. Find both the smallest (min) and largest (max) numbers
    int min = arr[0];
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }

    // 2. Calculate range based on the smallest number
    int range = max - min + 1;
    int count[range];
    for (int i = 0; i < range; i++) {
        count[i] = 0;
    }

    // 3. Store frequency using (arr[i] - min) as the index
    for (int i = 0; i < n; i++) {
        count[arr[i] - min]++;
    }

    // 4. Rebuild the sorted array by adding 'min' back
    int index = 0;
    for (int i = 0; i < range; i++) {
        while (count[i] > 0) {
            arr[index++] = i + min;
            count[i]--;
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
    int arr[] = {105, 102, 108, 101, 103, -2, 102};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: \n");
    printArray(arr, n);

    sortBySmallest(arr, n);

    printf("Sorted array: \n");
    printArray(arr, n);

    return 0;
}


//time complexity=O(nlogn)
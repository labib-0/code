#include <stdio.h>

void quickSort(int arr[], int low, int high) {

    // Stop when there is one or no element
    if (low >= high)
        return;

    int pivot = arr[low];
    int i = low, temp;

    // Move smaller elements to the left side
    for (int j = low + 1; j <= high; j++) {
        if (arr[j] <= pivot) {
            i++;

            // Swap elements
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    // Place pivot in its correct position
    temp = arr[low];
    arr[low] = arr[i];
    arr[i] = temp;

    // Sort left and right parts separately
    quickSort(arr, low, i - 1);
    quickSort(arr, i + 1, high);
}

int main() {
    int arr[] = {7, 6, 10, 5, 9, 2, 1, 15, 7};
    int n = 9;

    // Sort the entire array
    quickSort(arr, 0, n - 1);

    printf("Sorted array: ");

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define INF 99999
#define V 100
// ------------------ 4. Quick Sort ------------------
int partition(int arr[], int low, int high) {
    int pivot = arr[high], i = low - 1;
    for (int j = low; j <= high - 1; j++)
        if (arr[j] < pivot)
            { int t = arr[++i]; arr[i] = arr[j]; arr[j] = t; }
    int t = arr[i+1]; arr[i+1] = arr[high]; arr[high] = t;
    return i + 1;
}
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    // 4. Quick Sort
    int arr4[] = {10, 7, 8, 9, 1, 5};
    int n4 = sizeof(arr4)/sizeof(arr4[0]);
    quickSort(arr4, 0, n4 - 1);
    printf("Quick Sort: ");
    for (int i = 0; i < n4; i++) printf("%d ", arr4[i]);
    printf("\n");

    return 0;
}

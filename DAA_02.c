#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define INF 99999
#define V 100

// ------------------ 2. Selection Sort ------------------
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[min])
                min = j;
        int temp = arr[i]; arr[i] = arr[min]; arr[min] = temp;
    }
}


int main() {
    // Common array for sorting
    int arr1[] = {5, 2, 9, 1, 5, 6};
    int n1 = sizeof(arr1)/sizeof(arr1[0]);
    
    // 2. Selection Sort
    int arr2[] = {64, 25, 12, 22, 11};
    int n2 = sizeof(arr2)/sizeof(arr2[0]);
    selectionSort(arr2, n2);
    printf("Selection Sort: ");
    for (int i = 0; i < n2; i++) printf("%d ", arr2[i]);
    printf("\n");

    return 0;
}

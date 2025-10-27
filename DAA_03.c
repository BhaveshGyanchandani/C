#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define INF 99999
#define V 100
// ------------------ 3. Merge Sort ------------------
void merge(int arr[], int l, int m, int r) {
    int i, j, k;
    int n1 = m - l + 1, n2 = r - m;
    int L[n1], R[n2];
    for (i = 0; i < n1; i++) L[i] = arr[l + i];
    for (j = 0; j < n2; j++) R[j] = arr[m + 1 + j];
    i = j = 0; k = l;
    while (i < n1 && j < n2) arr[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = (l + r)/2;
        mergeSort(arr, l, m);
        mergeSort(arr, m+1, r);
        merge(arr, l, m, r);
    }
}

int main() {
    // 3. Merge Sort
    int arr3[] = {38, 27, 43, 3, 9, 82, 10};
    int n3 = sizeof(arr3)/sizeof(arr3[0]);
    mergeSort(arr3, 0, n3 - 1);
    printf("Merge Sort: ");
    for (int i = 0; i < n3; i++) printf("%d ", arr3[i]);
    printf("\n");
    return 0;
}


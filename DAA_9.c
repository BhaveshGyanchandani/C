#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define INF 99999
#define V 100

// ------------------ 9. Binary Search ------------------
int binarySearch(int arr[], int l, int r, int x) {
    while (l <= r) {
        int m = l + (r - l)/2;
        if (arr[m] == x) return m;
        if (arr[m] < x) l = m + 1;
        else r = m - 1;
    }
    return -1;
}

int main() {
    // 9. Binary Search
    int binArr[] = {1, 2, 3, 4, 5, 6};
    int binN = sizeof(binArr)/sizeof(binArr[0]);
    int x = 4;
    int result = binarySearch(binArr, 0, binN-1, x);
    printf("Binary Search for %d: %s\n", x, (result != -1) ? "Found" : "Not Found");
    return 0;
}

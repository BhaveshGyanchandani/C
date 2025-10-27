#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

void knapsack(int w[], int p[], int n, int capacity) {
    int dp[n+1][capacity+1];
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= capacity; j++) {
            if (i == 0 || j == 0)
                dp[i][j] = 0;
            else if (w[i-1] <= j)
                dp[i][j] = max(p[i-1] + dp[i-1][j-w[i-1]], dp[i-1][j]);
            else
                dp[i][j] = dp[i-1][j];
        }
    }
    printf("Maximum profit: %d\n", dp[n][capacity]);
}

int main() {
    int w[] = {10, 20, 30};
    int p[] = {60, 100, 120};
    int n = 3, capacity = 50;
    knapsack(w, p, n, capacity);
    return 0;
}

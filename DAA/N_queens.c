#include <stdio.h>
#include <math.h>
int board[20], count;
int isSafe(int row, int col) {
    for (int i = 1; i < row; i++)
        if (board[i] == col || abs(board[i] - col) == abs(i - row))
            return 0;
    return 1;
}

void solveNQueens(int row, int n) {
    if (row > n) {
        count++;
        for (int i = 1; i <= n; i++)
            printf("%d ", board[i]);
        printf("\n");
        return;
    }

    for (int col = 1; col <= n; col++) {
        if (isSafe(row, col)) {
            board[row] = col;
            solveNQueens(row + 1, n);
        }
    }
}

int main() {
    int n = 8;
    count = 0;
    solveNQueens(1, n);
    printf("Total solutions: %d\n", count);
    return 0;
}

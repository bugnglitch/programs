#include <stdio.h>
#define MAX 20

int board[MAX][MAX], n;

int isSafe(int row, int col) {
    for (int i = 0; i < row; i++)
        if (board[i][col]) return 0;
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if (board[i][j]) return 0;
    for (int i = row, j = col; i >= 0 && j < n; i--, j++)
        if (board[i][j]) return 0;
    return 1;
}

void solveNQueens(int row) {
    if (row == n) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++)
                printf("%s ", board[i][j] ? "Q" : ".");
            printf("\n");
        }
        printf("\n");
        return;
    }
    for (int col = 0; col < n; col++) {
        if (isSafe(row, col)) {
            board[row][col] = 1;
            solveNQueens(row + 1);
            board[row][col] = 0;
        }
    }
}

int main() {
    printf("Enter value of N: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            board[i][j] = 0;
    printf("Solutions:\n");
    solveNQueens(0);
    return 0;
}

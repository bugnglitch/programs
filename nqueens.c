#include <stdio.h>
#include <stdbool.h>

#define MAX 20

// Function to print board
void printBoard(char board[MAX][MAX], int n) {
    printf("\nSolution:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%c ", board[i][j]);
        }
        printf("\n");
    }
}

// Check if safe
bool isSafe(char board[MAX][MAX], int r, int c, int n) {

    // Check column
    for (int i = 0; i < r; i++) {
        if (board[i][c] == 'Q')
            return false;
    }

    // Check left diagonal
    for (int i = r, j = c; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 'Q')
            return false;
    }

    // Check right diagonal
    for (int i = r, j = c; i >= 0 && j < n; i--, j++) {
        if (board[i][j] == 'Q')
            return false;
    }

    return true;
}

// Backtracking function
void nqueen(char board[MAX][MAX], int n, int r) {

    if (r == n) {
        printBoard(board, n);
        return;
    }

    for (int j = 0; j < n; j++) {
        if (isSafe(board, r, j, n)) {
            board[r][j] = 'Q';
            nqueen(board, n, r + 1);
            board[r][j] = '.';  // backtrack
        }
    }
}

int main() {
    int n = 4;
    char board[MAX][MAX];

    // Initialize board
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            board[i][j] = '.';
        }
    }

    nqueen(board, n, 0);

    return 0;
}

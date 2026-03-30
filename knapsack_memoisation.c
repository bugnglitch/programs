#include <stdio.h>

int dp[100][100];

int max(int a, int b) { return (a > b) ? a : b; }

int knapsack(int W, int wt[], int val[], int n) {
    if (n == 0 || W == 0) return 0;
    if (dp[n][W] != -1) return dp[n][W];
    int pick = 0;
    if (wt[n - 1] <= W)
        pick = val[n - 1] + knapsack(W - wt[n - 1], wt, val, n - 1);
    int notPick = knapsack(W, wt, val, n - 1);
    return dp[n][W] = max(pick, notPick);
}

int main() {
    int val[] = {1, 2, 3}, wt[] = {4, 5, 1}, W = 4, n = 3;
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= W; j++)
            dp[i][j] = -1;
    printf("Max Value = %d\n", knapsack(W, wt, val, n));
    return 0;
}

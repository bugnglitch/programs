#include <stdio.h>

int max(int a, int b) { return (a > b) ? a : b; }

int knapsack(int W, int wt[], int val[], int n) {
    int dp[n + 1][W + 1];
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= W; j++) {
            if (i == 0 || j == 0) dp[i][j] = 0;
            else {
                int pick = 0;
                if (wt[i - 1] <= j)
                    pick = val[i - 1] + dp[i - 1][j - wt[i - 1]];
                dp[i][j] = max(pick, dp[i - 1][j]);
            }
        }
    return dp[n][W];
}

int main() {
    int val[] = {1, 2, 3}, wt[] = {4, 5, 1}, W = 4, n = 3;
    printf("Max Value = %d\n", knapsack(W, wt, val, n));
    return 0;
}

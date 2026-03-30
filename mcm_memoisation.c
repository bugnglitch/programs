#include <stdio.h>
#include <limits.h>

int dp[100][100];

int MCM(int p[], int i, int j) {
    if (i == j) return 0;
    if (dp[i][j] != -1) return dp[i][j];
    int k, cost, minCost = INT_MAX;
    for (k = i; k < j; k++) {
        cost = MCM(p, i, k) + MCM(p, k + 1, j) + p[i - 1] * p[k] * p[j];
        if (cost < minCost) minCost = cost;
    }
    return dp[i][j] = minCost;
}

int main() {
    int p[] = {1, 2, 3, 4}, n = 4;
    for (int i = 0; i < 100; i++)
        for (int j = 0; j < 100; j++)
            dp[i][j] = -1;
    printf("Minimum Cost = %d\n", MCM(p, 1, n - 1));
    return 0;
}

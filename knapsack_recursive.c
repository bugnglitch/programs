#include <stdio.h>

int max(int a, int b) { return (a > b) ? a : b; }

int knapsack(int W, int wt[], int val[], int n) {
    if (n == 0 || W == 0) return 0;
    int pick = 0;
    if (wt[n - 1] <= W)
        pick = val[n - 1] + knapsack(W - wt[n - 1], wt, val, n - 1);
    int notPick = knapsack(W, wt, val, n - 1);
    return max(pick, notPick);
}

int main() {
    int val[] = {1, 2, 3}, wt[] = {4, 5, 1}, W = 4, n = 3;
    printf("Max Value = %d\n", knapsack(W, wt, val, n));
    return 0;
}

#include <stdio.h>

int dp[100][100];

int subsetSum(int arr[], int n, int sum) {
    if (sum == 0) return 1;
    if (n == 0) return 0;
    if (dp[n][sum] != -1) return dp[n][sum];
    if (arr[n - 1] > sum) return dp[n][sum] = subsetSum(arr, n - 1, sum);
    return dp[n][sum] = subsetSum(arr, n - 1, sum) || subsetSum(arr, n - 1, sum - arr[n - 1]);
}

int main() {
    int arr[] = {3, 34, 4, 12, 5, 2}, sum = 9, n = 6;
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= sum; j++)
            dp[i][j] = -1;
    if (subsetSum(arr, n, sum)) printf("Subset exists\n");
    else printf("No subset\n");
    return 0;
}

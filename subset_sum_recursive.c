#include <stdio.h>

int subsetSum(int arr[], int n, int sum) {
    if (sum == 0) return 1;
    if (n == 0) return 0;
    if (arr[n - 1] > sum) return subsetSum(arr, n - 1, sum);
    return subsetSum(arr, n - 1, sum) || subsetSum(arr, n - 1, sum - arr[n - 1]);
}

int main() {
    int arr[] = {3, 34, 4, 12, 5, 2}, sum = 9, n = 6;
    if (subsetSum(arr, n, sum)) printf("Subset exists\n");
    else printf("No subset\n");
    return 0;
}

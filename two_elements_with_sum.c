#include <stdio.h>

int main() {
    int n, x;
    printf("Enter size: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter sorted array:\n");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter target sum: ");
    scanf("%d", &x);

    int l = 0, r = n - 1;
    while (l < r) {
        int sum = arr[l] + arr[r];
        if (sum == x) { printf("Pair: %d %d\n", arr[l], arr[r]); return 0; }
        else if (sum < x) l++;
        else r--;
    }
    printf("No pair found\n");
    return 0;
}

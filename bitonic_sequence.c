#include <stdio.h>

int findBitonicPoint(int arr[], int low, int high, int n) {
    if (low > high)
        return -1;
    int mid = (low + high) / 2;
    if (low == high)
        return low;
    if (mid == 0) {
        if (arr[0] > arr[1]) return 0;
        else return 1;
    }
    if (mid == n - 1) {
        if (arr[n - 1] > arr[n - 2]) return n - 1;
        else return n - 2;
    }
    if (arr[mid] > arr[mid - 1] && arr[mid] > arr[mid + 1])
        return mid;
    if (arr[mid] > arr[mid - 1])
        return findBitonicPoint(arr, mid + 1, high, n);
    else
        return findBitonicPoint(arr, low, mid - 1, n);
}

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter bitonic sequence:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    int index = findBitonicPoint(arr, 0, n - 1, n);
    if (index != -1)
        printf("Bitonic Point = %d at index %d\n", arr[index], index);
    else
        printf("Bitonic Point not found\n");
    return 0;
}

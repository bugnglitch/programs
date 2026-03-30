#include <stdio.h>

void swap(int arr[], int i, int j) {
    int temp = arr[i]; arr[i] = arr[j]; arr[j] = temp;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high], i = low - 1;
    for (int j = low; j < high; j++)
        if (arr[j] <= pivot) { i++; swap(arr, i, j); }
    swap(arr, i + 1, high);
    return i + 1;
}

int quickSelect(int arr[], int low, int high, int k) {
    if (low <= high) {
        int pi = partition(arr, low, high);
        if (pi == k) return arr[pi];
        else if (pi > k) return quickSelect(arr, low, pi - 1, k);
        else return quickSelect(arr, pi + 1, high, k);
    }
    return -1;
}

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements:\n");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    int mid = n / 2;
    printf("Median = %d\n",       quickSelect(arr, 0, n - 1, mid));
    printf("Left Neighbor = %d\n", quickSelect(arr, 0, n - 1, mid - 1));
    printf("Right Neighbor = %d\n", quickSelect(arr, 0, n - 1, mid + 1));
    return 0;
}

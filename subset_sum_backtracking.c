#include <stdio.h>

void printSubset(int arr[], int n, int sum, int index, int subset[], int size) {
    if (sum == 0) {
        printf("Subset: ");
        for (int i = 0; i < size; i++) printf("%d ", subset[i]);
        printf("\n");
        return;
    }
    if (index == n || sum < 0) return;
    subset[size] = arr[index];
    printSubset(arr, n, sum - arr[index], index + 1, subset, size + 1);
    printSubset(arr, n, sum, index + 1, subset, size);
}

int main() {
    int arr[] = {3, 4, 5, 2}, sum = 7, n = 4;
    int subset[100];
    printSubset(arr, n, sum, 0, subset, 0);
    return 0;
}

#include <stdio.h>

int binarySearch2D(int A[][100], int n, int m, int x) {
    int low = 0, high = n * m - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        int row = mid / m, col = mid % m;
        if (A[row][col] == x) return 1;
        else if (A[row][col] < x) low = mid + 1;
        else high = mid - 1;
    }
    return 0;
}

int main() {
    int n = 3, m = 3;
    int A[100][100] = {
        {1, 3, 5},
        {7, 9, 11},
        {13, 15, 17}
    };
    int x = 9;
    if (binarySearch2D(A, n, m, x)) printf("Element found\n");
    else printf("Element not found\n");
    return 0;
}

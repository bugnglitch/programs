#include <stdio.h>

void merge(int a[], int f, int mid, int l) {
    int size = l - f + 1;
    int temp[size];
    int i = f, j = mid + 1, k = 0;
    while (i <= mid && j <= l) {
        if (a[i] < a[j]) temp[k++] = a[i++];
        else temp[k++] = a[j++];
    }
    while (i <= mid) temp[k++] = a[i++];
    while (j <= l)  temp[k++] = a[j++];
    for (int x = 0; x < size; x++)
        a[f + x] = temp[x];
}

void mergesort(int a[], int f, int l) {
    if (f >= l) return;
    int mid = f + (l - f) / 2;
    mergesort(a, f, mid);
    mergesort(a, mid + 1, l);
    merge(a, f, mid, l);
}

int main() {
    int a[] = {10, 9, 8, 7, 6, 5, 4, 3, 2};
    int n = 9;
    mergesort(a, 0, n - 1);
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}

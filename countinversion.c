#include <stdio.h>

int merge(int a[], int f, int mid, int l) {
    int size = l - f + 1;
    int temp[size];
    int i = f, j = mid + 1, k = 0, c = 0;
    while (i <= mid && j <= l) {
        if (a[i] < a[j]) temp[k++] = a[i++];
        else {
            temp[k++] = a[j++];
            c = c + mid - i + 1;
        }
    }
    while (i <= mid) temp[k++] = a[i++];
    while (j <= l)  temp[k++] = a[j++];
    for (int x = 0; x < size; x++)
        a[f + x] = temp[x];
    return c;
}

int mergesort(int a[], int f, int l) {
    if (f >= l) return 0;
    int mid = f + (l - f) / 2;
    int leftc  = mergesort(a, f, mid);
    int rightc = mergesort(a, mid + 1, l);
    int c = merge(a, f, mid, l);
    return leftc + rightc + c;
}

int main() {
    int a[] = {6, 3, 5, 2, 7};
    int n = 5;
    printf("Inversions = %d\n", mergesort(a, 0, n - 1));
    return 0;
}

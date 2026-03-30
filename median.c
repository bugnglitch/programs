#include <stdio.h>

int main() {
    int m, n;
    printf("Enter size of first array: ");
    scanf("%d", &m);
    int a[m];
    printf("Enter elements of first sorted array:\n");
    for (int i = 0; i < m; i++) scanf("%d", &a[i]);

    printf("Enter size of second array: ");
    scanf("%d", &n);
    int b[n];
    printf("Enter elements of second sorted array:\n");
    for (int i = 0; i < n; i++) scanf("%d", &b[i]);

    int c[m + n];
    int i = 0, j = 0, k = 0;
    while (j < m && k < n) {
        if (a[j] < b[k]) c[i++] = a[j++];
        else c[i++] = b[k++];
    }
    while (j < m) c[i++] = a[j++];
    while (k < n) c[i++] = b[k++];

    int total = m + n;
    double median;
    if (total % 2 == 1) median = c[total / 2];
    else median = (c[total / 2 - 1] + c[total / 2]) / 2.0;

    printf("Median = %.2lf\n", median);
    return 0;
}

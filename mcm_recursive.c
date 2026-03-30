#include <stdio.h>
#include <limits.h>

int MCM(int p[], int i, int j) {
    if (i == j) return 0;
    int k, cost, minCost = INT_MAX;
    for (k = i; k < j; k++) {
        cost = MCM(p, i, k) + MCM(p, k + 1, j) + p[i - 1] * p[k] * p[j];
        if (cost < minCost) minCost = cost;
    }
    return minCost;
}

int main() {
    int p[] = {1, 2, 3, 4}, n = 4;
    printf("Minimum Cost = %d\n", MCM(p, 1, n - 1));
    return 0;
}

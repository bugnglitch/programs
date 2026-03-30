#include <stdio.h>
#include <limits.h>
#define MAX 10

int n, dist[MAX][MAX], visited[MAX];

int min(int a, int b) { return (a < b) ? a : b; }

int tsp(int pos, int count) {
    if (count == n) return dist[pos][0];
    int ans = INT_MAX;
    for (int city = 0; city < n; city++) {
        if (!visited[city]) {
            visited[city] = 1;
            int cost = dist[pos][city] + tsp(city, count + 1);
            ans = min(ans, cost);
            visited[city] = 0;
        }
    }
    return ans;
}

int main() {
    printf("Enter number of cities: ");
    scanf("%d", &n);
    printf("Enter distance matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &dist[i][j]);
    for (int i = 0; i < n; i++) visited[i] = 0;
    visited[0] = 1;
    printf("Minimum TSP cost = %d\n", tsp(0, 1));
    return 0;
}

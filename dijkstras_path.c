#include <stdio.h>
#define INF 9999

int main() {
    int n;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    int graph[10][10];
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    int dist[10], visited[10] = {0};
    for (int i = 0; i < n; i++) dist[i] = INF;
    dist[0] = 0;

    for (int count = 0; count < n - 1; count++) {
        int min = INF, u;
        for (int i = 0; i < n; i++)
            if (!visited[i] && dist[i] < min) { min = dist[i]; u = i; }
        visited[u] = 1;
        for (int v = 0; v < n; v++)
            if (!visited[v] && graph[u][v] && dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
    }

    printf("Shortest distances from source:\n");
    for (int i = 0; i < n; i++)
        printf("0 -> %d = %d\n", i, dist[i]);
    return 0;
}

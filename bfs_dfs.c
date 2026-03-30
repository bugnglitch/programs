#include <stdio.h>

int graph[10][10], visited[10], n;

void BFS(int start) {
    int queue[10], front = 0, rear = 0;
    queue[rear++] = start;
    visited[start] = 1;
    while (front < rear) {
        int v = queue[front++];
        printf("%d ", v);
        for (int i = 0; i < n; i++)
            if (graph[v][i] && !visited[i]) { queue[rear++] = i; visited[i] = 1; }
    }
}

void DFS(int v) {
    printf("%d ", v);
    visited[v] = 1;
    for (int i = 0; i < n; i++)
        if (graph[v][i] && !visited[i]) DFS(i);
}

int main() {
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    for (int i = 0; i < n; i++) visited[i] = 0;
    printf("BFS: "); BFS(0);

    for (int i = 0; i < n; i++) visited[i] = 0;
    printf("\nDFS: "); DFS(0);
    printf("\n");
    return 0;
}

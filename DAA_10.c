#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define INF 99999
#define V 100
// ------------------ 10. Dijkstra ------------------
int minDistance(int dist[], int sptSet[], int n) {
    int min = INT_MAX, min_index = -1;
    for (int v = 0; v < n; v++)
        if (!sptSet[v] && dist[v] <= min)
            min = dist[v], min_index = v;
    return min_index;
}
void dijkstra(int graph[V][V], int src, int n) {
    int dist[V], sptSet[V] = {0};
    for (int i = 0; i < n; i++) dist[i] = INT_MAX;
    dist[src] = 0;
    for (int count = 0; count < n - 1; count++) {
        int u = minDistance(dist, sptSet, n);
        sptSet[u] = 1;
        for (int v = 0; v < n; v++)
            if (!sptSet[v] && graph[u][v] && dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
    }
    printf("Dijkstra from %d:\n", src);
    for (int i = 0; i < n; i++) printf("To %d: %d\n", i, dist[i]);
}
int main() {
    // 10. Dijkstra's Algorithm
    int dijkGraph[V][V] = {
        {0, 1, 4, INF},
        {1, 0, 4, 2},
        {4, 4, 0, 3},
        {INF, 2, 3, 0}
    };
    printf("Dijkstra from vertex 0:\n");
    dijkstra(dijkGraph, 0, 4);  // ✅ Pass the number of nodes
    return 0;
}


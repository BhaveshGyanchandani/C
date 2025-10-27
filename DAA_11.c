#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define INF 99999
#define V 100

// ------------------ 11. DFS ------------------
void dfsUtil(int graph[V][V], int v, int visited[], int n) {
    visited[v] = 1;
    printf("%d ", v);
    for (int i = 0; i < n; i++)
        if (graph[v][i] && !visited[i])
            dfsUtil(graph, i, visited, n);
}
void dfs(int graph[V][V], int start, int n) {
    int visited[V] = {0};
    printf("DFS: ");
    dfsUtil(graph, start, visited, n);
    printf("\n");
}
int main() {
    // 11. DFS
    int dfsGraph[V][V] = {
        {0, 1, 0, 0},
        {1, 0, 1, 1},
        {0, 1, 0, 0},
        {0, 1, 0, 0}
    };
    printf("DFS starting from vertex 0: ");
    dfs(dfsGraph, 0, 4);  // ✅ Pass number of vertices
    return 0;
}

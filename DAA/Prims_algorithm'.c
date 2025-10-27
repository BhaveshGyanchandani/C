#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define INF 99999
#define V 100
// ------------------ 12. Prim’s Algorithm ------------------
int minKey(int key[], int mstSet[], int n) {
    int min = INT_MAX, min_index = -1;
    for (int v = 0; v < n; v++)
        if (!mstSet[v] && key[v] < min)
            min = key[v], min_index = v;
    return min_index;
}
void primMST(int graph[V][V], int n) {
    int parent[V], key[V], mstSet[V] = {0};
    for (int i = 0; i < n; i++) key[i] = INT_MAX;
    key[0] = 0; parent[0] = -1;
    for (int count = 0; count < n - 1; count++) {
        int u = minKey(key, mstSet, n);
        mstSet[u] = 1;
        for (int v = 0; v < n; v++)
            if (graph[u][v] && !mstSet[v] && graph[u][v] < key[v])
                parent[v] = u, key[v] = graph[u][v];
    }
    printf("Prim's MST:\n");
    for (int i = 1; i < n; i++)
        printf("%d - %d: %d\n", parent[i], i, graph[i][parent[i]]);
}
int main() {
    // 12. Prim's Algorithm
    int primGraph[V][V] = {
        {0, 2, INF, 6},
        {2, 0, 3, 8},
        {INF, 3, 0, INF},
        {6, 8, INF, 0}
    };
    printf("Prim's MST:\n");
    primMST(primGraph, 4);  // ✅ Corrected
    return 0;
}

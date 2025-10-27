#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define INF 99999
#define V 100
// ------------------ 6. Floyd Warshall ------------------
void floydWarshall(int graph[V][V], int n) {
    int dist[V][V];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            dist[i][j] = graph[i][j];
    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (dist[i][k] + dist[k][j] < dist[i][j])
                    dist[i][j] = dist[i][k] + dist[k][j];
    printf("Floyd-Warshall Result:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf("%7d ", dist[i][j] == INF ? -1 : dist[i][j]);
        printf("\n");
    }
}

int main() {
    // 6. Floyd-Warshall Algorithm
    int graph[V][V] = {
        {0, 5, INF, 10},
        {INF, 0, 3, INF},
        {INF, INF, 0, 1},
        {INF, INF, INF, 0}
    };
    printf("Floyd-Warshall:\n");
    floydWarshall(graph, 4);  // <- Pass number of vertices here
    return 0;
}


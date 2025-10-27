#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define INF 99999
#define V 100
// ------------------ 7. Transitive Closure ------------------
void transitiveClosure(int graph[V][V], int n) {
    int reach[V][V];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            reach[i][j] = graph[i][j];
    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                reach[i][j] = reach[i][j] || (reach[i][k] && reach[k][j]);
    printf("Transitive Closure:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf("%d ", reach[i][j]);
        printf("\n");
    }
}
int main() {
    int graph[V][V] = {
        {1, 1, 0, 0},
        {0, 1, 1, 0},
        {0, 0, 1, 1},
        {0, 0, 0, 1}
    };
    transitiveClosure(graph, 4);  // Number of vertices is 4
    return 0;
}

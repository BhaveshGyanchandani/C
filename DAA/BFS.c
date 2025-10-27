#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define INF 99999
#define V 100
// ------------------ 8. BFS ------------------
void bfs(int graph[V][V], int start, int n) {
    int visited[V] = {0}, queue[V], front = 0, rear = 0;
    visited[start] = 1; queue[rear++] = start;
    printf("BFS: ");
    while (front < rear) {
        int node = queue[front++];
        printf("%d ", node);
        for (int i = 0; i < n; i++)
            if (graph[node][i] && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
    }
    printf("\n");
}
int main() {
    // 8. BFS
    int bfsGraph[V][V] = {
        {0, 1, 1, 0},
        {1, 0, 1, 1},
        {1, 1, 0, 0},
        {0, 1, 0, 0}
    };
    printf("BFS starting from vertex 0: ");
    bfs(bfsGraph, 0, 4);  // ✅ correct call
    return 0;
}

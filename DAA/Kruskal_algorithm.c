#include <stdio.h>
#include <stdlib.h>
typedef struct {
    int u, v, weight;
} Edge;
int parent[100];
int find(int i) {
    while (i != parent[i])
        i = parent[i];
    return i;
}
void unionSet(int a, int b) {
    parent[find(b)] = find(a);
}
int compare(const void *a, const void *b) {
    return ((Edge *)a)->weight - ((Edge *)b)->weight;
}

void kruskal(Edge edges[], int n, int e) {
    qsort(edges, e, sizeof(Edge), compare);
    for (int i = 0; i < n; i++) parent[i] = i;

    int cost = 0, count = 0;
    printf("Edges in MST:\n");
    for (int i = 0; i < e && count < n - 1; i++) {
        int a = find(edges[i].u);
        int b = find(edges[i].v);
        if (a != b) {
            printf("%d - %d : %d\n", edges[i].u, edges[i].v, edges[i].weight);
            cost += edges[i].weight;
            unionSet(a, b);
            count++;
        }
    }
    printf("Total cost: %d\n", cost);
}

int main() {
    int n = 4;
    Edge edges[] = {{0,1,10}, {0,2,6}, {0,3,5}, {1,3,15}, {2,3,4}};
    kruskal(edges, n, 5);
    return 0;
}

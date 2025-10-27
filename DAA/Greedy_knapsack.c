#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int weight, profit;
    float ratio;
} Item;

int compare(const void *a, const void *b) {
    return ((Item *)b)->ratio > ((Item *)a)->ratio ? 1 : -1;
}

void fractionalKnapsack(int n, int capacity, Item items[]) {
    qsort(items, n, sizeof(Item), compare);
    float totalProfit = 0.0;
    for (int i = 0; i < n && capacity > 0; i++) {
        if (items[i].weight <= capacity) {
            capacity -= items[i].weight;
            totalProfit += items[i].profit;
        } else {
            totalProfit += items[i].profit * ((float)capacity / items[i].weight);
            capacity = 0;
        }
    }
    printf("Maximum profit: %.2f\n", totalProfit);
}

int main() {
    int n = 3, capacity = 50;
    Item items[] = {{10, 60}, {20, 100}, {30, 120}};
    for (int i = 0; i < n; i++)
        items[i].ratio = (float)items[i].profit / items[i].weight;
    fractionalKnapsack(n, capacity, items);
    return 0;
}


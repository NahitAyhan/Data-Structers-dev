#include <stdio.h>
#include <stdbool.h>
#define V 7 
void DFS(int graph[V][V], int v, bool visited[V]) {
    visited[v] = true;
    printf("%d ", v);
    for (int i = 0; i < V; i++) {
        if (graph[v][i] == 1 && !visited[i]) {
            DFS(graph, i, visited);
        }
    }
}
void findClusters(int graph[V][V]) {
    bool visited[V];
    for (int i = 0; i < V; i++) {
        visited[i] = false;
    }
    int clusterCount = 0;
    printf("Graftaki Kumeler (Clusterlar):\n");
    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            clusterCount++;
            printf("Kume %d: ", clusterCount);
            DFS(graph, i, visited);
            printf("\n");
        }
    }
    printf("\nToplam Kume Sayisi: %d\n", clusterCount);
}
int main() {
    int graph[V][V] = {
        {0, 1, 1, 0, 0, 0, 0}, // 0
        {1, 0, 0, 0, 0, 0, 0}, // 1
        {1, 0, 0, 0, 0, 0, 0}, // 2
        {0, 0, 0, 0, 1, 0, 0}, // 3
        {0, 0, 0, 1, 0, 0, 0}, // 4
        {0, 0, 0, 0, 0, 0, 1}, // 5
        {0, 0, 0, 0, 0, 1, 0}  // 6
    };
    findClusters(graph);
    return 0;
}
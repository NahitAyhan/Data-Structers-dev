#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define MAX 10
struct Queue {
    int items[MAX];
    int front;
    int rear;
};
struct Queue* createQueue() {
    struct Queue* q = malloc(sizeof(struct Queue));
    q->front = -1;
    q->rear = -1;
    return q;
}
void enqueue(struct Queue* q, int value) {
    if (q->rear == MAX - 1) return;
    if (q->front == -1) q->front = 0;
    q->rear++;
    q->items[q->rear] = value;
}
int dequeue(struct Queue* q) {
    int item;
    if (q->front == -1) return -1;
    item = q->items[q->front];
    q->front++;
    if (q->front > q->rear) q->front = q->rear = -1;
    return item;
}
void DFS(int graph[MAX][MAX], int n, int start, bool visited[]) {
    printf("%d ", start);
    visited[start] = true;
    for (int i = 0; i < n; i++) {
        if (graph[start][i] == 1 && !visited[i]) {
            DFS(graph, n, i, visited);
        }
    }
}
void BFS(int graph[MAX][MAX], int n, int start) {
    bool visited[MAX] = {false};
    struct Queue* q = createQueue();
    visited[start] = true;
    enqueue(q, start);
    printf("BFS Sonucu: ");
    while (q->front != -1) {
        int current = dequeue(q);
        printf("%d ", current);
        for (int i = 0; i < n; i++) {
            if (graph[current][i] == 1 && !visited[i]) {
                visited[i] = true;
                enqueue(q, i);
            }
        }
    }
    printf("\n");
}
int main() {
    int n = 5;
    int graph[MAX][MAX] = {
        {0, 1, 1, 0, 0}, 
        {1, 0, 0, 1, 1}, 
        {1, 0, 0, 0, 0}, 
        {0, 1, 0, 0, 0}, 
        {0, 1, 0, 0, 0}  
    };
    BFS(graph, n, 0);
    bool visited[MAX] = {false};
    printf("DFS Sonucu: ");
    DFS(graph, n, 0, visited);
    printf("\n");
    return 0;
}
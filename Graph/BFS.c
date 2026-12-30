#include <stdio.h>

#define SIZE 10

int main() {
    int graph[SIZE][SIZE] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 1},
        {1, 0, 0, 0, 1},
        {0, 1, 0, 0, 0},
        {0, 1, 1, 0, 0}
    };

    int visited[SIZE] = {0};
    int queue[SIZE];
    int front = 0, rear = 0;

    int start = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS Traversal: ");

    while (front < rear) {
        int current = queue[front++];

        printf("%d ", current);

        for (int i = 0; i < 5; i++) {
            if (graph[current][i] == 1 && visited[i] == 0) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }

    return 0;
}

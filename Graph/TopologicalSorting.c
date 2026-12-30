#include <stdio.h>

#define V 6

int main() {
    int graph[V][V] = {
        {0, 1, 1, 0, 0, 0},
        {0, 0, 0, 1, 0, 0},
        {0, 0, 0, 1, 1, 0},
        {0, 0, 0, 0, 0, 1},
        {0, 0, 0, 0, 0, 1},
        {0, 0, 0, 0, 0, 0}
    };

    int indegree[V] = {0};
    int queue[V];
    int front = 0, rear = 0;
    int count = 0;

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (graph[i][j] == 1) {
                indegree[j]++;
            }
        }
    }

    for (int i = 0; i < V; i++) {
        if (indegree[i] == 0) {
            queue[rear++] = i;
        }
    }

    printf("Topological Sorting: ");

    while (front < rear) {
        int current = queue[front++];

        printf("%d ", current);
        count++;

        for (int i = 0; i < V; i++) {
            if (graph[current][i] == 1) {
                indegree[i]--;

                if (indegree[i] == 0) {
                    queue[rear++] = i;
                }
            }
        }
    }

    if (count != V) {
        printf("\nGraph contains a cycle.");
    }

    return 0;
}

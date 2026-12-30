#include <stdio.h>

#define V 5
#define INF 99999

int main() {
    int graph[V][V] = {
        {0, 10, 0, 0, 5},
        {10, 0, 1, 0, 2},
        {0, 1, 0, 4, 9},
        {0, 0, 4, 0, 3},
        {5, 2, 9, 3, 0}
    };

    int distance[V];
    int visited[V] = {0};

    for (int i = 0; i < V; i++) {
        distance[i] = INF;
    }

    distance[0] = 0;

    for (int count = 0; count < V - 1; count++) {
        int min = INF;
        int u = -1;

        for (int i = 0; i < V; i++) {
            if (!visited[i] && distance[i] < min) {
                min = distance[i];
                u = i;
            }
        }

        if (u == -1) {
            break;
        }

        visited[u] = 1;

        for (int v = 0; v < V; v++) {
            if (!visited[v] && graph[u][v] != 0 &&
                distance[u] + graph[u][v] < distance[v]) {

                distance[v] = distance[u] + graph[u][v];
            }
        }
    }

    printf("Shortest Distances from Vertex 0:\n");

    for (int i = 0; i < V; i++) {
        printf("Vertex %d: %d\n", i, distance[i]);
    }

    return 0;
}

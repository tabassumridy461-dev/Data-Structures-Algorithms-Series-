#include <stdio.h>

void insert(int heap[], int *size, int value) {
    int i = (*size)++;

    while (i > 0 && value > heap[(i - 1) / 2]) {
        heap[i] = heap[(i - 1) / 2];
        i = (i - 1) / 2;
    }

    heap[i] = value;
}

int main() {
    int heap[100];
    int size = 0;

    insert(heap, &size, 40);
    insert(heap, &size, 20);
    insert(heap, &size, 50);
    insert(heap, &size, 10);
    insert(heap, &size, 30);

    printf("Max Heap: ");

    for (int i = 0; i < size; i++) {
        printf("%d ", heap[i]);
    }

    return 0;
}

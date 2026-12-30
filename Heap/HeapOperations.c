#include <stdio.h>

#define SIZE 100

void insert(int heap[], int *size, int value) {
    int i = (*size)++;

    while (i > 0 && value > heap[(i - 1) / 2]) {
        heap[i] = heap[(i - 1) / 2];
        i = (i - 1) / 2;
    }

    heap[i] = value;
}

void heapify(int heap[], int size, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left] > heap[largest]) {
        largest = left;
    }

    if (right < size && heap[right] > heap[largest]) {
        largest = right;
    }

    if (largest != i) {
        int temp = heap[i];
        heap[i] = heap[largest];
        heap[largest] = temp;

        heapify(heap, size, largest);
    }
}

int deleteRoot(int heap[], int *size) {
    if (*size == 0) {
        return -1;
    }

    int root = heap[0];

    heap[0] = heap[*size - 1];
    (*size)--;

    heapify(heap, *size, 0);

    return root;
}

void display(int heap[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", heap[i]);
    }

    printf("\n");
}

int main() {
    int heap[SIZE];
    int size = 0;

    insert(heap, &size, 50);
    insert(heap, &size, 30);
    insert(heap, &size, 40);
    insert(heap, &size, 10);
    insert(heap, &size, 20);

    printf("Heap: ");
    display(heap, size);

    printf("Deleted Root: %d\n", deleteRoot(heap, &size));

    printf("After Deletion: ");
    display(heap, size);

    return 0;
}

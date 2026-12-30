#include <stdio.h>

int main() {
    int heap[] = {10, 20, 30, 40, 50};
    int size = 5;

    printf("Heap Elements: ");

    for (int i = 0; i < size; i++) {
        printf("%d ", heap[i]);
    }

    return 0;
}

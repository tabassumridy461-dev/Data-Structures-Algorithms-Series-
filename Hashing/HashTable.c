#include <stdio.h>

#define SIZE 10

int main() {
    int hashTable[SIZE] = {0};
    int values[] = {12, 22, 32, 15, 25};
    int n = 5;

    for (int i = 0; i < n; i++) {
        int index = values[i] % SIZE;
        hashTable[index] = values[i];
    }

    for (int i = 0; i < SIZE; i++) {
        printf("Index %d: %d\n", i, hashTable[i]);
    }

    return 0;
}

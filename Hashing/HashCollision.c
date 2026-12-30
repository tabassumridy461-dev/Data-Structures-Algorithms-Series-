#include <stdio.h>

#define SIZE 10

int main() {
    int hashTable[SIZE];

    for (int i = 0; i < SIZE; i++) {
        hashTable[i] = -1;
    }

    int values[] = {12, 22, 32, 42};
    int n = 4;

    for (int i = 0; i < n; i++) {
        int index = values[i] % SIZE;

        while (hashTable[index] != -1) {
            index = (index + 1) % SIZE;
        }

        hashTable[index] = values[i];
    }

    for (int i = 0; i < SIZE; i++) {
        printf("Index %d: %d\n", i, hashTable[i]);
    }

    return 0;
}

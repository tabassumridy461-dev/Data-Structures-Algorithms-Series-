#include <stdio.h>

int main() {

    int arr[6] = {4, 2, 2, 8, 3, 3};
    int count[9] = {0};
    int i, j, index = 0;

    // Count occurrences
    for (i = 0; i < 6; i++) {
        count[arr[i]]++;
    }

    // Sort elements
    for (i = 0; i < 9; i++) {

        for (j = 0; j < count[i]; j++) {
            arr[index] = i;
            index++;
        }
    }

    printf("Sorted Array: ");

    for (i = 0; i < 6; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

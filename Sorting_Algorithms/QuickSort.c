#include <stdio.h>

void quickSort(int arr[], int low, int high) {

    if (low < high) {

        int pivot = arr[high];
        int i = low - 1;
        int j, temp;

        for (j = low; j < high; j++) {

            if (arr[j] < pivot) {

                i++;

                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }

        temp = arr[i + 1];
        arr[i + 1] = arr[high];
        arr[high] = temp;

        int pi = i + 1;

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {

    int arr[5] = {10, 7, 8, 9, 1};

    quickSort(arr, 0, 4);

    printf("Sorted Array: ");

    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

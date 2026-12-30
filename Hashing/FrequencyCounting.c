#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 2, 1, 4, 2, 3};
    int size = 8;
    int visited[8] = {0};

    for (int i = 0; i < size; i++) {
        if (visited[i] == 1) {
            continue;
        }

        int count = 1;

        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }

        printf("%d occurs %d times\n", arr[i], count);
    }

    return 0;
}

#include <stdio.h>

int main() {
    int coins[] = {50, 20, 10, 5, 2, 1};
    int amount = 93;
    int n = 6;

    printf("Minimum coins required:\n");

    for (int i = 0; i < n; i++) {
        int count = amount / coins[i];

        if (count > 0) {
            printf("%d coin(s) of %d\n", count, coins[i]);
            amount = amount % coins[i];
        }
    }

    return 0;
}

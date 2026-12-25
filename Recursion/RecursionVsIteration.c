#include <stdio.h>

// Using Recursion
int recursiveSum(int n) {

    if (n == 0) {
        return 0;
    }

    return n + recursiveSum(n - 1);
}

// Using Iteration
int iterativeSum(int n) {

    int sum = 0;
    int i;

    for (i = 1; i <= n; i++) {
        sum = sum + i;
    }

    return sum;
}

int main() {

    int n = 5;

    printf("Using Recursion: %d\n", recursiveSum(n));

    printf("Using Iteration: %d\n", iterativeSum(n));

    return 0;
}

#include <stdio.h>

int dp[100];

int fibonacci(int n) {
    if (n <= 1) {
        return n;
    }

    if (dp[n] != -1) {
        return dp[n];
    }

    dp[n] = fibonacci(n - 1) + fibonacci(n - 2);

    return dp[n];
}

int main() {
    int n = 10;

    for (int i = 0; i < 100; i++) {
        dp[i] = -1;
    }

    printf("Fibonacci of %d = %d\n", n, fibonacci(n));

    return 0;
}

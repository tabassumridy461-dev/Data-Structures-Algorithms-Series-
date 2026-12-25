#include <stdio.h>

int factorial(int n) {

    if (n == 0 || n == 1) {
        return 1;
    }

    return n * factorial(n - 1);
}

int main() {

    int num = 5;

    printf("Factorial = %d", factorial(num));

    return 0;
}

#include <stdio.h>

void display(int n) {

    if (n == 0) {
        return;
    }

    printf("%d\n", n);

    display(n - 1);
}

int main() {

    display(5);

    return 0;
}

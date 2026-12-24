#include <stdio.h>

int main()
{
    int n = 5;

    // O(1) - Constant Time
    printf("O(1): %d\n", n);

    // O(n) - Linear Time
    printf("O(n): ");

    for(int i = 1; i <= n; i++)
    {
        printf("%d ", i);
    }

    // O(n^2) - Quadratic Time
    printf("\nO(n^2):\n");

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

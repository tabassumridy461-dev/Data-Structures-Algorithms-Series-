#include <stdio.h>

int main()
{
    int n = 5;

    // O(1) - Constant Time
    // n যতই হোক, কাজ একবারই হবে
    printf("Constant Time: %d\n", n);

    // O(n) - Linear Time
    // n এর উপর ভিত্তি করে loop চলবে
    printf("Linear Time: ");

    for(int i = 1; i <= n; i++)
    {
        printf("%d ", i);
    }

    // O(n^2) - Quadratic Time
    // একটি loop এর ভিতরে আরেকটি loop
    printf("\nQuadratic Time:\n");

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

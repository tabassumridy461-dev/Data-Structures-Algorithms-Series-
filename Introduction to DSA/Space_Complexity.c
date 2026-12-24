#include <stdio.h>

int main()
{
    int n = 5;

    // Fixed variable ব্যবহার করলে O(1) space
    int number = 10;

    // n অনুযায়ী array তৈরি করলে O(n) space
    int arr[5];

    for(int i = 0; i < n; i++)
    {
        arr[i] = i + 1;
    }

    printf("Number: %d\n", number);

    printf("Array: ");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}

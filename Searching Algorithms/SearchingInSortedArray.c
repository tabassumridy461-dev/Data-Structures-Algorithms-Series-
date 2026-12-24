#include <stdio.h>

int main()
{
    int arr[5] = {5, 10, 15, 20, 25};
    int search = 15;
    int found = 0;

    // Sorted array-তে Linear Search
    for(int i = 0; i < 5; i++)
    {
        if(arr[i] == search)
        {
            printf("Found at index: %d\n", i);
            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Not found\n");
    }

    return 0;
}

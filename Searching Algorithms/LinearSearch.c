#include <stdio.h>

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int search = 30;
    int found = 0;

    // প্রথম থেকে শেষ পর্যন্ত প্রতিটি element check করবে
    for(int i = 0; i < 5; i++)
    {
        if(arr[i] == search)
        {
            printf("Element found at index: %d\n", i);
            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Element not found\n");
    }

    return 0;
}

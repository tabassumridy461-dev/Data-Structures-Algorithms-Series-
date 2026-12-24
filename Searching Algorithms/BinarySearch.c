#include <stdio.h>

int main()
{
    // Binary Search এর জন্য array sorted হতে হবে
    int arr[6] = {10, 20, 30, 40, 50, 60};

    int search = 40;
    int low = 0;
    int high = 5;
    int found = 0;

    while(low <= high)
    {
        // মাঝের index বের করা
        int mid = (low + high) / 2;

        if(arr[mid] == search)
        {
            printf("Element found at index: %d\n", mid);
            found = 1;
            break;
        }

        // Search value বড় হলে ডান পাশে খুঁজবে
        else if(arr[mid] < search)
        {
            low = mid + 1;
        }

        // Search value ছোট হলে বাম পাশে খুঁজবে
        else
        {
            high = mid - 1;
        }
    }

    if(found == 0)
    {
        printf("Element not found\n");
    }

    return 0;
}

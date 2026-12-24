#include <stdio.h>

// Recursive function
int binarySearch(int arr[], int low, int high, int search)
{
    // Search space শেষ হলে element পাওয়া যায়নি
    if(low > high)
    {
        return -1;
    }

    int mid = (low + high) / 2;

    if(arr[mid] == search)
    {
        return mid;
    }

    // ডান পাশে search করবে
    else if(arr[mid] < search)
    {
        return binarySearch(arr, mid + 1, high, search);
    }

    // বাম পাশে search করবে
    else
    {
        return binarySearch(arr, low, mid - 1, search);
    }
}

int main()
{
    int arr[6] = {10, 20, 30, 40, 50, 60};
    int search = 50;

    int result = binarySearch(arr, 0, 5, search);

    if(result == -1)
    {
        printf("Element not found\n");
    }
    else
    {
        printf("Element found at index: %d\n", result);
    }

    return 0;
}

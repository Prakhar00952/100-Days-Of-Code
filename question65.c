//Q65: Search in a sorted array using binary search.

/*
Sample Test Cases:
Input 1:
5
1 3 5 7 9
7
Output 1:
Found at index 3

Input 2:
5
1 3 5 7 9
6
Output 2:
-1

*/

#include <stdio.h>

int main()
{
    int n, i, key;
    int a[100];
    int low, high, mid, found = -1;

    scanf("%d", &n);

    // Read sorted array
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Read element to search
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    // Binary Search
    while (low <= high)
    {
        mid = (low + high) / 2;

        if (a[mid] == key)
        {
            found = mid;
            break;
        }
        else if (a[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if (found != -1)
    {
        printf("Found at index %d", found);
    }
    else
    {
        printf("-1");
    }

    return 0;
}
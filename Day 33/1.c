
// Q65: Search in a sorted array
// using binary search.

#include <stdio.h>

int main()
{
    int a[100], n, x;
    int low = 0, high, mid, p = -1;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &x);

    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == x)
        {
            p = mid;
            break;
        }
        else if(a[mid] < x)
            low = mid + 1;
        else
            high = mid - 1;
    }

    printf("%d", p);

    return 0;
}

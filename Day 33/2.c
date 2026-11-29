// Q66: Insert an element in a sorted array
// at the appropriate position.

#include <stdio.h>

int main()
{
    int a[100], n, x, p;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &x);

    p = n;

    for(int i = 0; i < n; i++)
    {
        if(x < a[i])
        {
            p = i;
            break;
        }
    }

    for(int i = n; i > p; i--)
        a[i] = a[i - 1];

    a[p] = x;
    n++;

    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}

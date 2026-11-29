// Q68: Delete an element
// from an array.

#include <stdio.h>

int main()
{
    int a[100], n, num;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &num);

    for(int i = 0; i < n; i++)
    {
        if(a[i] == num)
        {
            for(int j = i; j < n - 1; j++)
            {
                a[j] = a[j + 1];
            }

            n--;
            break;
        }
    }

    for(int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

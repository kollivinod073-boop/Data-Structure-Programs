/*Find Second Samllest and Second Largest element in Array*/
#include <stdio.h>

int main()
{
    int a[1000], n, i, j, temp;
    int secondSmall, secondLarge;
    int foundSmall = 0, foundLarge = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    for(i = 1; i < n; i++)
    {
        if(a[i] != a[0])
        {
            secondSmall = a[i];
            foundSmall = 1;
            break;
        }
    }

    for(i = n - 2; i >= 0; i--)
    {
        if(a[i] != a[n - 1])
        {
            secondLarge = a[i];
            foundLarge = 1;
            break;
        }
    }

    if(foundSmall && foundLarge)
    {
        printf("Second smallest: %d\n", secondSmall);
        printf("Second largest: %d\n", secondLarge);
    }
    else
        printf("At least two distinct values are required.\n");

    return 0;
}
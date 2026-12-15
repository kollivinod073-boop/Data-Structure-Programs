/*Insert and Delete an element in array*/
#include <stdio.h>

int main()
{
    int a[100], n, i, pos, value;

    printf("Enter number of elements:");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter value to insert and position:");
    scanf("%d %d", &value, &pos);

    if(pos < 1 || pos > n + 1)
    {
        printf("Invalid insertion position.\n");
        return 0;
    }

    for(i = n - 1; i >= pos - 1; i--)
        a[i + 1] = a[i];

    a[pos - 1] = value;
    n++;

    printf("After insertion:\n");
    for(i = 0; i < n; i++)
        printf("%d", a[i]);

    printf("\nEnter position to delete:");
    scanf("%d", &pos);

    if(pos < 1 || pos > n)
    {
        printf("Invalid deletion position.\n");
        return 0;
    }

    for(i = pos - 1; i < n - 1; i++)
        a[i] = a[i + 1];

    n--;

    printf("After deletion:\n");
    for(i = 0; i < n; i++)
        printf("%d", a[i]);

    return 0;
}
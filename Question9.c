/*Program to find the maximum sum of contiguous subarray */
#include <stdio.h>

int main()
{
    int arr[100000], n, i;
    long long current, maximum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    current = maximum = arr[0];

    for(i = 1; i < n; i++)
    {
        if(current < 0)
            current = arr[i];
        else
            current = current + arr[i];

        if(current > maximum)
            maximum = current;
    }

    printf("Maximum subarray sum = %lld", maximum);

    return 0;
}
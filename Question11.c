/*Find the majority element in an array*/
#include <stdio.h>

int main()
{
    int arr[100000], n, i;
    int candidate, count = 0, freq = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++)
    {
        if(count == 0)
            candidate = arr[i];

        if(arr[i] == candidate)
            count++;
        else
            count--;
    }

    for(i = 0; i < n; i++)
    {
        if(arr[i] == candidate)
            freq++;
    }

    if(freq > n/2)
        printf("Majority element = %d", candidate);
    else
        printf("-1");

    return 0;
}
/*to find maximum window sum*/
#include <stdio.h>

int main()
{
    int arr[100000], n, k, i;
    long long sum = 0, maxsum;

    printf("Enter N and k: ");
    scanf("%d %d", &n, &k);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    if(k > n || k < 1)
    {
        printf("-1");
        return 0;
    }

    for(i = 0; i < k; i++)
    {
        sum = sum + arr[i];
    }

    maxsum = sum;

    for(i = k; i < n; i++)
    {
        sum = sum + arr[i] - arr[i-k];

        if(sum > maxsum)
        {
            maxsum = sum;
        }
    }

    printf("Maximum window sum = %lld", maxsum);

    return 0;
}
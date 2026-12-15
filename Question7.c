/*Program to find two sum pair of elements whose sum equals the targets*/
#include <stdio.h>

int main()
{
    int nums[10000], n, i, j, target;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    printf("Enter target: ");
    scanf("%d", &target);

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(nums[i] + nums[j] == target)
            {
                printf("[%d, %d]\n", i, j);
            }
        }
    }

    return 0;
}
/*Program to find sum of the right digonal elements of a array*/
#include <stdio.h>

int main()
{
    int a[100][100], n, i, j, sum = 0;

    printf("Enter matrix size: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        sum = sum + a[i][n-1-i];
    }

    printf("Sum of right diagonal = %d", sum);

    return 0;
}
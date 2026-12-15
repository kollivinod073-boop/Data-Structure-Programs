/*Program to perform left Retation and right retation of Array*/
#include <stdio.h>

int main()
{
    int a[1000], b[1000], n, i, k;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter rotation count: ");
    scanf("%d", &k);

    k = k % n;

    /* Left rotation */
    for(i = 0; i < n; i++)
        b[i] = a[(i + k) % n];

    printf("Left rotated array: ");
    for(i = 0; i < n; i++)
        printf("%d", b[i]);

    /* Right rotation */
    for(i = 0; i < n; i++)
        b[i] = a[(i - k + n) % n];

    printf("\nRight rotated array: ");
    for(i = 0; i < n; i++)
        printf("%d", b[i]);

    return 0;
}
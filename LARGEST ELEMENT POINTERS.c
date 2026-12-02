#include <stdio.h>

int largest(int *a, int n)
{
    int i, max = *a;

    for (i = 1; i < n; i++)
    {
        if (*(a + i) > max)
            max = *(a + i);
    }

    return max;
}

int main()
{
    int a[50], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Largest element = %d", largest(a, n));

    return 0;
}

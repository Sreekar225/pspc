#include <stdio.h>

void countEvenOdd(int *a, int n, int *even, int *odd)
{
    int i;

    *even = 0;
    *odd = 0;

    for (i = 0; i < n; i++)
    {
        if (*(a + i) % 2 == 0)
            (*even)++;
        else
            (*odd)++;
    }
}

int main()
{
    int a[50], n, i, even, odd;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    countEvenOdd(a, n, &even, &odd);

    printf("Even count = %d\\nOdd count = %d", even, odd);

    return 0;
}

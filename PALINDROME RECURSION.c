#include <stdio.h>

int reverseNumber(int n, int rev)
{
    if (n == 0)
        return rev;

    return reverseNumber(n / 10, rev * 10 + n % 10);
}

int main()
{
    int n, reverse;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Not a Palindrome");
        return 0;
    }

    reverse = reverseNumber(n, 0);

    if (reverse == n)
        printf("Palindrome");
    else
        printf("Not a Palindrome");

    return 0;
}

/*
 * Lab 9 - Q5 (Study): Number of Digits with a Recursive Function
 * Topic: recursion (same digit-splitting idea as Q4)
 *
 * Read a positive integer and find how many digits it has, recursively.
 *
 * Example: 1938 -> Digit count: 4
 */

#include <stdio.h>

int digitCount(int n);

int main(void)
{
    int n;
    printf("Enter a positive number: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Number must be positive\n");
        return 0;
    }

    printf("Digit count: %d\n", digitCount(n));

    return 0;
}

int digitCount(int n)
{
    if (n < 10) // single digit (also makes 0 count as 1 digit)
    {
        return 1;
    }

    return 1 + digitCount(n / 10);
}

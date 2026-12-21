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
    const int n = 472;
    printf("%d", digitCount(n));

    return 0;
}

int digitCount(int n)
{
    if (n <= 0)
    {
        return 0;
    }

    return 1 + digitCount(n / 10);
}

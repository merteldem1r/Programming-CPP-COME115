/*
 * Lab 9 - Q3: Sum from 1 to N with a Recursive Function
 * Topic: recursion (like factorial, but with addition)
 *
 * Read N and calculate 1 + 2 + ... + N recursively.
 *
 * Example: 10 -> 55
 */

#include <stdio.h>

int sumToN(int n);

int main(void)
{
    const int n = 10;
    printf("%d", sumToN(n));

    return 0;
}

int sumToN(int n)
{
    if (n <= 0)
    {
        return 0;
    }

    return n + sumToN(n - 1);
}

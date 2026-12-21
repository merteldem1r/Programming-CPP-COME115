/*
 * Lab 9 - Q3: Sum from 1 to N with a Recursive Function
 * Topic: recursion (like factorial, but with addition)
 *
 * Read N and calculate 1 + 2 + ... + N recursively.
 *
 * Example: 10 -> 55
 */

#include <stdio.h>

int total = 0; // global: used by the void version

int sumToN(int n);
void sumToNVoid(int n);

int main(void)
{
    int n;
    printf("Enter N (N >= 1): ");
    scanf("%d", &n);

    if (n < 1)
    {
        printf("N must be at least 1\n");
        return 0;
    }

    printf("Sum (return version): %d\n", sumToN(n));

    sumToNVoid(n);
    printf("Sum (void + global version): %d\n", total);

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

// returns nothing, adds into the global variable instead
void sumToNVoid(int n)
{
    if (n <= 0)
    {
        return;
    }

    total += n;
    sumToNVoid(n - 1);
}

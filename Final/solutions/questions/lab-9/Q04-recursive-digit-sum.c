/*
 * Lab 9 - Q4: Sum of Digits with a Recursive Function
 * Topic: recursion, splitting a number into smaller parts
 *
 * Read a non-negative integer and return the sum of its digits with the
 * recursive function int digitSum(int n). Use % and integer
 * division; no loops, arrays or strings. Warn on negative input.
 *
 * Example: 472 -> Digit sum: 13
 */

#include <stdio.h>

int digitSum(int n);

int main(void)
{
    const int n = 472;
    printf("%d", digitSum(n));

    return 0;
}

int digitSum(int n)
{
    if (n <= 0)
    {
        return 0;
    }

    return n % 10 + digitSum(n / 10);
}

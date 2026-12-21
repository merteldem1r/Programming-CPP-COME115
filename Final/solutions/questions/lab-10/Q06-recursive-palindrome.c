/*
 * Lab 10 - Q6 (Extra): Palindrome Number with Recursion
 * Topic: recursion, reversing digits with % and /
 *
 * Check recursively whether an integer is a palindrome (reads the same
 * from left to right and right to left). Warn on negative input.
 *
 * Examples: 0..9, 11, 22, 101, 121, 363 -> palindrome
 *           123 -> not a palindrome
 *
 * Hint: a second parameter can carry the reversed part built so far:
 *     int reverseNumber(int n, int rev);   // first call: reverseNumber(n, 0)
 */

#include <stdio.h>

int reverseNumber(int n, int rev);

int main(void)
{
    const int num = 121;
    printf("is palindrome: %d\n", num == reverseNumber(num, 0));

    return 0;
}

int reverseNumber(int n, int rev)
{
    if (n == 0)
    {
        return rev;
    }

    const int newRev = (rev * 10) + n % 10;
    return reverseNumber(n / 10, newRev);
}

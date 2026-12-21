/*
 * Lab 9 - Q6 (Study): GCD with a Recursive Function
 * Topic: recursion with two parameters, Euclid's algorithm
 *
 * Read two positive integers and calculate their GCD recursively
 * using Euclid's algorithm.
 *
 * Example: 48 18 -> GCD(48, 18) = 6
 *
 * Euclid: (a, b) -> (b, a % b) until the second number is 0
 *     (48, 18) -> (18, 12) -> (12, 6) -> (6, 0)  => 6
 */

#include <stdio.h>

int gcd(int a, int b);

int main(void)
{
    int a, b;
    printf("Enter two positive numbers: ");
    scanf("%d %d", &a, &b);

    if (a <= 0 || b <= 0)
    {
        printf("Both numbers must be positive\n");
        return 0;
    }

    printf("GCD(%d, %d) = %d\n", a, b, gcd(a, b));

    return 0;
}

int gcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }

    return gcd(b, a % b);
}

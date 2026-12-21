/*
 * Lab 10 - Q5 (Extra): Fibonacci with a Recursive Function
 * Topic: recursion with two recursive calls
 *
 * Read n and print the n-th Fibonacci number recursively.
 * Warn on negative input.
 *
 * Sequence: 0 1 1 2 3 5 8 13 ...
 * Example: 6 -> Fibonacci(6) = 8
 */

#include <stdio.h>

int fibonacci(int n);

int main(void)
{
    int num;
    printf("Enter n: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("n can not be negative\n");
        return 0;
    }

    printf("Fibonacci(%d) = %d\n", num, fibonacci(num));

    return 0;
}

int fibonacci(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;

    return fibonacci(n - 2) + fibonacci(n - 1);
}

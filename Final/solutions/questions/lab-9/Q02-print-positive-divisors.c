/*
 * Lab 9 - Q2: Print the Positive Divisors of a Number
 * Topic: a function that takes a parameter and returns no value (void)
 *
 * Read a positive integer and print all its positive divisors in
 * ascending order using void printDivisors(int num).
 * Warn if the input is not positive.
 *
 * Example: 12 -> Divisors: 1 2 3 4 6 12
 */

#include <stdio.h>

void printDivisors(int num);

int main(void)
{
    int num;
    printf("Please enter a number for divisors: ");
    scanf("%d", &num);

    if (num <= 0)
    {
        printf("Number must be positive\n");
        return 0;
    }

    printDivisors(num);

    return 0;
}

void printDivisors(int num)
{
    printf("Divisors: ");
    for (int i = 1; i <= num; ++i)
    {
        if (num % i == 0)
        {
            printf("%d ", i);
        }
    }
    printf("\n");
}

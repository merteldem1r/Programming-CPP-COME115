/*
 * Lab 10 - Q7 (Extra): Star Triangle with Recursion
 * Topic: void recursive functions
 *
 * Read n and print a star triangle of n rows using recursion.
 *
 * Example: 5 ->
 *     *
 *     **
 *     ***
 *     ****
 *     *****
 */

#include <stdio.h>

void printStars(int k);
void printTriangle(int n);

int main(void)
{
    int num;
    printf("Number of rows: ");
    scanf("%d", &num);

    printTriangle(num);

    return 0;
}

// prints k stars on one line (recursive instead of a loop)
void printStars(int k)
{
    if (k <= 0)
        return;

    printf("*");
    printStars(k - 1);
}

// prints rows 1..n-1 first, then row n
void printTriangle(int n)
{
    if (n <= 0)
        return;

    printTriangle(n - 1);
    printStars(n);
    printf("\n");
}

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

void printTriangle(int n);

int main(void)
{
    const int num = 5;
    printTriangle(num);

    return 0;
}

void printTriangle(int n)
{
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= i; ++j) {
            printf("*");
        }
        printf("\n");
    }
}

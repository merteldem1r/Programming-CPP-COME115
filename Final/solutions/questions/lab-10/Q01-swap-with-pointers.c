/*
 * Lab 10 - Q1: Swap Two Numbers with Pointers
 * Topic: pointers, & (address) and * (dereference) operators
 *
 * Read two numbers and swap them using pointers, then print them.
 *
 * Example: a = 5, b = 6 -> a = 6, b = 5
 *
 * Pointer basics:
 *     int *p = &a;                 // p holds the address of a
 *     *p = 7;                      // writes 7 into a
 *     printf("%p", (void *)p);     // prints the address (hex)
 */

#include <stdio.h>

void swap(int *a, int *b)
{
    const int tempA = *a;
    *a = *b;
    *b = tempA;
}

int main(void)
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swap a: %d, b: %d\n", a, b);
    swap(&a, &b);
    printf("After swap a: %d, b: %d\n", a, b);

    return 0;
}

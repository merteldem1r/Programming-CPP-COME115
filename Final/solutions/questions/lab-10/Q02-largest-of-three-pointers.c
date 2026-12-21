/*
 * Lab 10 - Q2: Largest of Three Numbers with Pointers
 * Topic: comparing values through pointers
 *
 * Read three numbers, compare them using pointers and print the largest.
 *
 * Example: 9 15 25 -> Largest: 25
 */

#include <stdio.h>

int largest(const int *n1, const int *n2, const int *n3)
{
    if (*n1 >= *n2 && *n1 >= *n3)
        return *n1;
    else if (*n2 >= *n1 && *n2 >= *n3)
        return *n2;
    else
        return *n3;
}

int main(void)
{
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    printf("Largest: %d\n", largest(&a, &b, &c));

    return 0;
}

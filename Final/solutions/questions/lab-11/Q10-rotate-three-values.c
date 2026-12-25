/*
 * Lab 11 - Q10 (Extra): Change Values with Call by Reference
 * Topic: pointer parameters
 *
 * Read three values and rotate them with a call-by-reference function.
 *
 * Example:
 *     Before: element 1 = 5, element 2 = 6, element 3 = 7
 *     After:  element 1 = 7, element 2 = 5, element 3 = 6
 */

#include <stdio.h>

void rotateValues(int *x, int *y, int *z);

int main(void)
{
    int e1, e2, e3;
    printf("Enter element 1: ");
    scanf("%d", &e1);
    printf("Enter element 2: ");
    scanf("%d", &e2);
    printf("Enter element 3: ");
    scanf("%d", &e3);

    printf("Before: element 1 = %d, element 2 = %d, element 3 = %d\n", e1, e2, e3);
    rotateValues(&e1, &e2, &e3);
    printf("After:  element 1 = %d, element 2 = %d, element 3 = %d\n", e1, e2, e3);

    return 0;
}

// x <- z, y <- x, z <- y   (5 6 7 -> 7 5 6)
void rotateValues(int *x, int *y, int *z)
{
    const int temp = *z;
    *z = *y;
    *y = *x;
    *x = temp;
}

/*
 * Lab 10 - Q4 (Study): Changing the Address a Pointer Points To
 * Topic: reassigning a pointer, modifying variables through it
 *
 * Read two integers into a and b, and define a pointer named ptr.
 *   - Point ptr to a, print the address it holds and the value it points to.
 *   - Increase a by 10 through ptr.
 *   - Point ptr to b, decrease b by 5 through ptr.
 *   - Print the final values of a and b.
 *
 * Example:
 *     a = 20, b = 30
 *     Value ptr points to: 20
 *     New value ptr points to: 30
 *     Final a: 30
 *     Final b: 25
 */

#include <stdio.h>

int main(void)
{
    int a = 10;
    int *ptrA = &a;
    printf("address of A: %p\n", ptrA);
    printf("value of A: %d\n", *ptrA);

    *ptrA += 10;
    printf("value of A: %d\n", *ptrA);

    int b = 15;
    int *ptrB = &b;
    printf("address of B: %p\n", ptrB);
    printf("value of B: %d\n", *ptrB);

    *ptrB -= 5;
    printf("value of B: %d\n", *ptrB);

    return 0;
}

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
    int a, b;
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);

    int *ptr = &a;
    printf("Address ptr holds: %p\n", (void *)ptr);
    printf("Value ptr points to: %d\n", *ptr);

    *ptr += 10; // changes a

    ptr = &b; // the same pointer now points to b
    printf("New address ptr holds: %p\n", (void *)ptr);
    printf("New value ptr points to: %d\n", *ptr);

    *ptr -= 5; // changes b

    printf("Final a: %d\n", a);
    printf("Final b: %d\n", b);

    return 0;
}

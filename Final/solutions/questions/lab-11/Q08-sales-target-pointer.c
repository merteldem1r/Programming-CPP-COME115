/*
 * Lab 11 - Q8 (Extra): Daily Sales Target with a Pointer
 * Topic: reading and updating a variable through a pointer
 *
 * A market tracks its daily sales target (e.g. 1000). Using a pointer:
 *   - read the target through its address,
 *   - read today's sales and update the target through the pointer,
 *   - print the remaining target and its address.
 *
 * Example: target 1000, sales 350 -> remaining target: 650
 */

#include <stdio.h>

int main(void)
{
    int target = 1000;
    int *targetPtr = &target;

    int sales = 350;

    printf("Target address: %p\n", targetPtr);
    printf("Target before: %d\n", *targetPtr);
    *targetPtr -= sales;
    printf("Target after: %d\n", *targetPtr);

    return 0;
}

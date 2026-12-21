/*
 * Lab 10 - Q3: Passing a Value vs. an Address to a Function
 * Topic: call by value, call by reference (pointer parameter)
 *
 * Read an integer and try to increase it by 10 with two functions:
 *     void increaseValue(int num);     // increases the value it receives
 *     void increaseValueP(int *num);   // increases the value at the address
 * Call them in order and print the number in main after each call.
 * Explain why the results are different.
 *
 * Example:
 *     Enter a number: 15
 *     Start value: 15
 *     After increaseValue : 15
 *     After increaseValueP: 25
 *
 * Passing an address:  increaseValueP(&x);
 *
 * Why are the results different?
 *   increaseValue gets a copy of the value (call by value): it changes
 *   only its own local copy, so num in main stays the same.
 *   increaseValueP gets the address of num (call by reference): *num
 *   writes directly into the variable in main, so it really changes.
 */

#include <stdio.h>

void increaseValue(int num);
void increaseValueP(int *num);

int main(void)
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Start value: %d\n", num);

    increaseValue(num);
    printf("After increaseValue : %d\n", num);

    increaseValueP(&num);
    printf("After increaseValueP: %d\n", num);

    return 0;
}

// gets a COPY of num, so the change is lost when the function ends
void increaseValue(int num)
{
    num += 10;
}

// gets the ADDRESS of num, so it changes the variable in main
void increaseValueP(int *num)
{
    *num += 10;
}

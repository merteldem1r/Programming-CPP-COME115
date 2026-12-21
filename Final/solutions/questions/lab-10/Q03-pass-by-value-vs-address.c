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
 *
 */

#include <stdio.h>

void increaseValue(int num);
void increaseValueP(int *num);

int main(void)
{
    int num = 10;
    printf("Num: %d\n", num);

    increaseValue(num);
    printf("Num: %d\n", num);

    increaseValueP(&num);
    printf("Num: %d\n", num);

    return 0;
}

void increaseValue(int num)
{
    ++num;
}

void increaseValueP(int *num)
{
    ++(*num);
}

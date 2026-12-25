/*
 * Lab 11 - Q1: Square of a Number (Call by Reference)
 * Topic: pointer parameters, call by reference
 *
 * Read a number and square it with a function that takes a pointer,
 * so the variable in main is changed.
 *
 * Example: 5 -> In main: 5, in function: 25, in main: 25
 */

#include <stdio.h>

void squareByRef(int *n);

int main(void)
{
    int num = 10;
    squareByRef(&num);
    printf("num: %d\n", num);

    return 0;
}

void squareByRef(int *n)
{
    *n *= *n;
}

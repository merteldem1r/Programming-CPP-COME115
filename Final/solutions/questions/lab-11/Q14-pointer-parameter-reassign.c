/*
 * Lab 11 - Q14 (Extra): Changing a Pointer Parameter Inside a Function
 * Topic: pointers passed by value
 *
 * Write fun(), which takes a pointer parameter and makes it point to a
 * new int inside the function. In main, point the pointer to another
 * value first, then call fun() and print the value it points to.
 *
 * Try both inside fun():  p = &q;   and   *p = q;
 *
 * What does main print in each case, and why?
 *
 */

#include <stdio.h>

void fun(int *p);

int main(void)
{

    return 0;
}

void fun(int *p)
{
}

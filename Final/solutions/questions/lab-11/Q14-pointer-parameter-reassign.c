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
 *   p = &q  -> prints 20. The pointer itself is passed BY VALUE: fun gets
 *              a copy of the address and only redirects that copy. The
 *              pointer in main still points to r, which never changed.
 *   *p = q  -> prints 10. *p follows the address and writes into r itself.
 */

#include <stdio.h>

void fun(int *p);
void funValue(int *p);

int main(void)
{
    int r = 20;
    int *p = &r;

    fun(p);
    printf("After fun      (p = &q): %d\n", *p); // 20

    funValue(p);
    printf("After funValue (*p = q): %d\n", *p); // 10

    return 0;
}

// changes only the function's own copy of the pointer
void fun(int *p)
{
    int q = 10;
    p = &q;
}

// writes through the pointer into r in main
void funValue(int *p)
{
    int q = 10;
    *p = q;
}

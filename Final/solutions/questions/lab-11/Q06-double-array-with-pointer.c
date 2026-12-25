/*
 * Lab 11 - Q6: Double Every Element with a Pointer
 * Topic: arrays and pointers, the * (dereference) operator
 *
 * Write a function that takes the array as a pointer and doubles every
 * element using the * operator (not []). Print the array before and after.
 *
 * Example: 1 2 3 4 5 -> 2 4 6 8 10
 *
 * Array through a pointer:
 *     *(nums + i)   // same element as nums[i]
 */

#include <stdio.h>

#define SIZE 5

void doubleArray(int *nums);
void printArray(int arr[]);

int main(void)
{
    int arr[SIZE] = {1, 2, 3, 4, 5};
    int *arrPtr = arr;

    printArray(arr);
    doubleArray(arrPtr);
    printArray(arr);

    return 0;
}

void doubleArray(int *nums)
{
    for (int i = 0; i < SIZE; ++i)
    {
        *(nums + i) = 2 * (*(nums + i));
    }
}

void printArray(int arr[])
{
    printf("[ ");
    for (int i = 0; i < SIZE; ++i)
    {
        printf("%d ", *(arr + i));
    }
    printf("]\n");
}
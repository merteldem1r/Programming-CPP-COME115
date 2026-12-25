/*
 * Lab 11 - Q7 (Extra): Flip the Signs of an Array
 * Topic: arrays and pointers, the * (dereference) operator
 *
 * Write a function that takes an integer array and flips the sign of
 * every element (positive -> negative, negative -> positive) using the
 * * operator. Print the array before and after.
 *
 * Example: 10 -20 30 -40 50 -> -10 20 -30 40 -50
 */

#include <stdio.h>

#define SIZE 5

void flipSigns(int *nums, int size);
void printArray(int arr[]);

int main(void)
{
    int arr[SIZE] = {10, -20, 30, -40, 50};

    printArray(arr);
    flipSigns(arr, SIZE);
    printArray(arr);

    return 0;
}

void flipSigns(int *nums, int size)
{
    for (int i = 0; i < size; ++i)
    {
        *(nums + i) = -1 * (*(nums + i));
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
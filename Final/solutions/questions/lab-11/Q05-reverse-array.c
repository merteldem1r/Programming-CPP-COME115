/*
 * Lab 11 - Q5: Reverse an Array
 * Topic: arrays, swapping elements in place
 *
 * Reverse the elements of an array and print it before and after.
 *
 * Example: 10 20 30 40 50 -> 50 40 30 20 10
 */

#include <stdio.h>

#define SIZE 5

void printArray(int arr[]);
void reverseArray(int arr[]);

int main(void)
{
    int arr[SIZE] = {1, 2, 3, 4, 5};

    printArray(arr);
    reverseArray(arr);
    printArray(arr);

    return 0;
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

void reverseArray(int arr[])
{
    int l = 0, r = SIZE - 1;
    int tempL = 0;

    while (l < r)
    {
        tempL = arr[l];
        arr[l++] = arr[r];
        arr[r--] = tempL;
    }
}

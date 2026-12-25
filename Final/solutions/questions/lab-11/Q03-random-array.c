/*
 * Lab 11 - Q3: Fill an Array with Random Digits
 * Topic: arrays, passing an array to a function, rand()
 *
 * Create a 10-element array, fill it with random digits (0-9)
 * and print it.
 *
 * Example: 5 7 7 9 9 5 6 2 1 4
 *
 *     rand() from <stdlib.h>, time() from <time.h>:
 *     srand(time(NULL));   // once, at the start of main
 *     rand() % 10          // 0..9
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 10

void fillArray(int arr[]);
void printArray(int arr[]);

int main(void)
{
    int arr[SIZE];
    srand(time(NULL));

    fillArray(arr);
    printArray(arr);

    return 0;
}

void fillArray(int arr[])
{
    for (int i = 0; i < SIZE; ++i)
    {
        *(arr + i) = rand() % 10;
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

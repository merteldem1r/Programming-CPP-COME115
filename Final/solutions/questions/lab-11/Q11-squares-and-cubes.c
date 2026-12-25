/*
 * Lab 11 - Q11 (Extra): Squares and Cubes of Array Elements
 * Topic: arrays and functions
 *
 * Create a 5-element array and print its elements, their squares and
 * their cubes.
 *
 * Example: 1 2 3 4 5 -> squares: 1 4 9 16 25, cubes: 1 8 27 64 125
 */

#include <stdio.h>

#define SIZE 5

void printArray(int arr[], int size);
void printSquares(int arr[], int size);
void printCubes(int arr[], int size);

int main(void)
{
    int arr[SIZE] = {1, 2, 3, 4, 5};

    printf("Elements: ");
    printArray(arr, SIZE);
    printf("Squares:  ");
    printSquares(arr, SIZE);
    printf("Cubes:    ");
    printCubes(arr, SIZE);

    return 0;
}

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; ++i)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void printSquares(int arr[], int size)
{
    for (int i = 0; i < size; ++i)
    {
        printf("%d ", arr[i] * arr[i]);
    }
    printf("\n");
}

void printCubes(int arr[], int size)
{
    for (int i = 0; i < size; ++i)
    {
        printf("%d ", arr[i] * arr[i] * arr[i]);
    }
    printf("\n");
}

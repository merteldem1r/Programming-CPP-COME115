/*
 * Lab 11 - Q13 (Extra): Largest Element of an Array
 * Topic: arrays and functions
 *
 * Create a 6-element array and find its largest element.
 *
 * Example: 55 23 78 12 90 67 -> Largest: 90
 */

#include <stdio.h>

#define SIZE 6

int findMax(int arr[], int size);

int main(void)
{
    int arr[SIZE] = {55, 23, 78, 12, 90, 67};

    printf("Largest: %d\n", findMax(arr, SIZE));

    return 0;
}

int findMax(int arr[], int size)
{
    int max = arr[0]; // start from the first element, not 0 (works for negatives too)

    for (int i = 1; i < size; ++i)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    return max;
}

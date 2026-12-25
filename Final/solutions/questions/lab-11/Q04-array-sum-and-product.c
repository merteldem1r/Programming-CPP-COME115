/*
 * Lab 11 - Q4: Sum and Product of an Array
 * Topic: arrays and functions
 *
 * Read 10 elements from the keyboard and calculate their sum and product.
 *
 * Example: 1 2 3 4 5 1 1 1 1 1 -> Sum: 20, Product: 120
 */

#include <stdio.h>

#define SIZE 10

void readArray(int arr[]);
int sumArray(int arr[]);
int multiplyArray(int arr[]);

int main(void)
{
    int arr[10];
    readArray(arr);

    printf("Sum: %d\n", sumArray(arr));
    printf("Sum: %d\n", multiplyArray(arr));

    return 0;
}

void readArray(int arr[])
{
    int inp;

    for (int i = 0; i < SIZE; ++i)
    {
        printf("Enter num %d: ", i);
        scanf("%d", &inp);
        arr[i] = inp;
    }
}

int sumArray(int arr[])
{
    int sum = 0;

    for (int i = 0; i < SIZE; ++i)
    {
        sum += arr[i];
    }

    return sum;
}

int multiplyArray(int arr[])
{
    int mul = 1;

    for (int i = 0; i < SIZE; ++i)
    {
        mul *= arr[i];
    }

    return mul;
}

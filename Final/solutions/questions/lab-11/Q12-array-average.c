/*
 * Lab 11 - Q12 (Extra): Average of an Array
 * Topic: arrays and functions, double
 *
 * Read 3 elements from the keyboard and calculate their average.
 *
 * Example: 5 6 7 -> Average: 6.00
 *
 * Reading a double: scanf("%lf", &arr[i]);
 */

#include <stdio.h>

#define SIZE 3

void readArray(double arr[], int size);
double average(double arr[], int size);

int main(void)
{
    double arr[SIZE];

    readArray(arr, SIZE);
    printf("Average: %.2f\n", average(arr, SIZE));

    return 0;
}

void readArray(double arr[], int size)
{
    for (int i = 0; i < size; ++i)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%lf", &arr[i]);
    }
}

double average(double arr[], int size)
{
    double sum = 0;

    for (int i = 0; i < size; ++i)
    {
        sum += arr[i];
    }

    return sum / size; // sum is double, so this is NOT integer division
}

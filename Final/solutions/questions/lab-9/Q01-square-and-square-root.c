/*
 * Lab 9 - Q1: Square and Square Root of a Number
 * Topic: functions that take a parameter and return a value
 *
 * Read an integer between -1000 and 1000 and check the range.
 * Write int square(int num) and float squareRoot(int num); both return
 * their result to main, which prints it.
 *
 * Example: 4 -> Square: 16    Square root: 2
 *
 * sqrt() from <math.h> (Linux: compile with -lm):
 *     sqrt((double)25)   // 5.000000
 */

#include <stdio.h>
#include <math.h>

int square(int num);
float squareRoot(int num);

int main(void)
{
    int num;
    printf("Enter the num between -1000 and 1000: ");
    scanf("%d", &num);

    printf("\nSquare of a num: %d", square(num));

    if (num < 0)
    {
        printf("Number can not be negative for the square root");
        return 0;
    }

    printf("\nSquare root of a num: %lf", squareRoot(num));

    return 0;
}

int square(int num)
{
    return num * num;
}

float squareRoot(int num)
{
    return sqrtf((float)num);
}

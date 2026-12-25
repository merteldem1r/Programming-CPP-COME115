/*
 * Lab 11 - Q2: Circle Area (Call by Reference)
 * Topic: pointer parameters, returning a result through a pointer
 *
 * Read the radius and calculate the area with the given prototype.
 * The function writes the result into *area instead of returning it.
 *
 * Example: 5 -> Circle area: 78.54
 */

#include <stdio.h>

#define PI 3.14159

void circleArea(float *radius, float *area);

int main(void)
{
    float radius = 5;
    float area = 0;
    circleArea(&radius, &area);
    printf("circle area: %.2f\n", area);

    return 0;
}

void circleArea(float *radius, float *area)
{
    *area = PI * (*radius) * (*radius);
}

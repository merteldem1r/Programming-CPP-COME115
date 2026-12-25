/*
 * Lab 11 - Q9 (Extra): Convert Seconds to Hours, Minutes, Seconds
 * Topic: returning several results through pointer parameters
 *
 * Read how many seconds a bus trip took and send it to a function.
 * The function fills hours, minutes and seconds through pointers;
 * main prints them.
 *
 * Example: 1000 -> Trip time: 0 hours 16 minutes 40 seconds
 */

#include <stdio.h>

void convertTime(int totalSeconds, int *hours, int *minutes, int *seconds);

int main(void)
{
    int time;
    printf("How many seconds did the trip take? ");
    scanf("%d", &time);

    int hours = 0, minutes = 0, seconds = 0;

    convertTime(time, &hours, &minutes, &seconds);
    printf("Trip time: %d hours %d minutes %d seconds\n", hours, minutes, seconds);

    return 0;
}

void convertTime(int totalSeconds, int *hours, int *minutes, int *seconds)
{
    *hours = totalSeconds / 3600;
    totalSeconds %= 3600; // remove the full hours first
    *minutes = totalSeconds / 60;
    *seconds = totalSeconds % 60;
}

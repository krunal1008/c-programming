/*
** C program to find the second largest and second smallest numbers in an array, without sorting the array.
*/

#include <stdio.h>
#include <limits.h>

int main()
{
    int a[10] = {45, 12, 89, 23, 67, 5, 90, 34, 78, 56};

    int i;
    int large1 = INT_MIN;
    int large2 = INT_MIN;

    int small1 = INT_MAX;
    int small2 = INT_MAX;

    int n = 10;

    for (i = 0; i < n; i++)
    {
        /* Finding largest and second largest */

        if (a[i] > large1)
        {
            large2 = large1;
            large1 = a[i];
        }
        else if (a[i] > large2 && a[i] != large1)
        {
            large2 = a[i];
        }

        /* Finding smallest and second smallest */

        if (a[i] < small1)
        {
            small2 = small1;
            small1 = a[i];
        }
        else if (a[i] < small2 && a[i] != small1)
        {
            small2 = a[i];
        }
    }

    if (large2 == INT_MIN || small2 == INT_MAX)
    {
        printf("Second largest or smallest does not exist\n");
    }
    else
    {
        printf("Largest number        = %d\n", large1);
        printf("Second largest number = %d\n", large2);

        printf("Smallest number       = %d\n", small1);
        printf("Second smallest       = %d\n", small2);
    }

    return 0;
}

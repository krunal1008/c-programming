/*
** C program to find duplicate elements in an array.
*/
#include<stdio.h>

int main()
{
    int a[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    int ele = sizeof(a) / sizeof(a[0]);

    int i, j;

    for (i = 0; i < ele; i++)
    {
        for (j = i + 1; j < ele; j++)
        {
            if (a[i] == a[j])
            {
                printf("Duplicate element is %d\n", a[i]);
            }
        }
    }
    return 0;
}
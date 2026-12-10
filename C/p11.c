/*
** C program to delete an element from an array based on its value.
**10 20 30 40 50
** user enters 30
** 10 20 40 50
*/

#include <stdio.h>

int main()
{
    int a[10] = {10, 20, 30, 40, 50};
    int n = 5;
    int i, num, pos = -1;

    printf("Enter element to delete: ");
    scanf("%d", &num);

    /* Search element */
    for (i = 0; i < n; i++)
    {
        if (a[i] == num)
        {
            pos = i;
            break;
        }
    }

    if (pos == -1)
    {
        printf("Element not found\n");
    }
    else
    {
        /* Shift elements to left */
        for (i = pos; i < n - 1; i++)
        {
            a[i] = a[i + 1];
        }

        n--;

        printf("Array after deletion:\n");

        for (i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
    }

    return 0;
}

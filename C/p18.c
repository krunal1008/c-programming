/*
** C program to delete element in an array.
*/
#include<stdio.h>

int main()
{
    int a[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    int ele = sizeof(a) / sizeof(a[0]);

    int i, j;
    int num = 5; // Element to be deleted

    for (i = 0; i < ele; i++)
    {
        if (a[i] == num)
        {
            for (j = i; j < ele - 1; j++)
            {
                a[j] = a[j + 1];
            }
            ele--; // Reduce the size of the array
            break; // Exit the loop after deleting the element
        }
    }
    for (i = 0; i < ele; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
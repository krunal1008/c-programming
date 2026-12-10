/*C program to remove duplicate elements from an array without using another array or sorting.
**
**
*/
#include <stdio.h>

int main()
{
    int a[10] = {10, 20, 30, 20, 40, 10, 50, 30};
    int n = 8;
    int i, j, k;

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                /* Delete duplicate element */

                for (k = j; k < n - 1; k++)
                {
                    a[k] = a[k + 1];
                }

                n--;
                j--;
            }
        }
    }

    printf("Array after removing duplicates:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

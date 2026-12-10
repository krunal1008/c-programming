
/*
** C program to find duplicate numbers in an array and 
** count how many times each number occurs, 
**without sorting or using another array.
*/
#include <stdio.h>

int main()
{
    int a[10] = {10, 20, 30, 20, 40, 10, 50, 30, 20, 10};
    int n = 10;
    int i, j, count;
    int visited[10] = {0};

    for (i = 0; i < n; i++)
    {
        if (visited[i] == 1)
            continue;

        count = 1;

        for (j = i + 1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                count++;
                visited[j] = 1;
            }
        }

        if (count > 1)
        {
            printf("%d occurs %d times\n", a[i], count);
        }
    }

    return 0;
}

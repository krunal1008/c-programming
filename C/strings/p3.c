/*Remove duplicate characters from a string.
*/
#include <stdio.h>
#include <string.h>

int main()
{
    char a[200] = "Hello world Testing";
    int i, j, k;
    int len = strlen(a);

    printf("Original string: %s\n", a);

    for(i = 0; i < len; i++)
    {
        for(j = i + 1; j < len; j++)
        {
            if(a[i] == a[j])
            {
                for(k = j; k < len; k++)
                {
                    a[k] = a[k + 1];
                }
                len--;
                j--;
            }
        }
    }

    printf("String after removing duplicates: %s\n", a);

    return 0;
}
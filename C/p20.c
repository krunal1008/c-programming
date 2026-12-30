/*
**Remove spaces from a string.
*/
#include <stdio.h>

int main()
{
    int i;
    int j;
    char a[200] = "Hello world Testing";
    printf("Original string: %s\n", a);
    for (i = 0; a[i] != '\0'; i++)
    {
        if (a[i] == ' ')
        {
            for (j = i; a[j] != '\0'; j++)
            {
                a[j] = a[j + 1];
            }
 
        }
    }
    a[i] = '\0';
    printf("String after removing spaces: %s\n", a);
    return 0;
}
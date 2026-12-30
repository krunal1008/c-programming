/*
** This program inserts a character into a string at a specified position.
*/

#include <stdio.h>

int main()
{
    int i;
    int j;

    char a[200] = "Hello world Testing";
    char b = 'I';

    int pos = 6;
    int len = 0;

    printf("Original string: %s\n", a);

    // Calculate string length
    for(i = 0; a[i] != '\0'; i++)
    {
        len++;
    }

    // Shift characters towards right
    for(j = len; j >= pos; j--)
    {
        a[j + 1] = a[j];
    }

    // Insert character
    a[pos] = b;

    printf("String after inserting: %s\n", a);

    return 0;
}

/* C program to delete a character from a string at a specified position.
*/
#include <stdio.h>
int main()
{
    int i;
    int j;

    char a[200] = "Hello world Testing";
    int pos = 6;
    int len = 0;

    printf("Original string: %s\n", a);

    // Calculate string length
    for(i = 0; a[i] != '\0'; i++)
    {
        len++;
    }

    // Shift characters towards left
    for(j = pos; j < len; j++)
    {
        a[j] = a[j + 1];
    }

    printf("String after deleting: %s\n", a);

    return 0;
}
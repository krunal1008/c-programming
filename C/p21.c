/*
** This program removes extra spaces from a string. It iterates through the string and checks for consecutive spaces. 
** If it finds a space followed by another space, it shifts the characters to the left to remove the extra space. 
** Finally, it prints the modified string without extra spaces.
*/
#include <stdio.h>

int main()
{
    int i;
    int j;
    char a[200] = "Hello  world  Testing";
    printf("Original string: %s\n", a);
    for (i = 0; a[i] != '\0'; i++)
    {
        if (a[i] == ' ')
        {
            if(a[i + 1] == ' ')
            {
                for (j = i; a[j] != '\0'; j++)
                {
                    a[j] = a[j + 1];
                }

            }
 
        }
    }
    a[i] = '\0';
    printf("String after removing spaces: %s\n", a);
    return 0;
}
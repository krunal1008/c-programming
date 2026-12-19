/*
** Reverse characters in a string
** Reverse Words in a String
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void reverseString(char *str);

int main()
{

    int i;
    int j;
    char a[200] = "Hello world";
    char res[200];
    char word[6];
    char ch;
    printf("Original string: %s\n", a);
    //strcat(a, " ");
    reverseString(a);
    strcat(a, " ");
    //printf("Reversed string: %s\n", a);
    j = 0;
    for(i = 0; a[i] != '\0'; i++)
    {
        if( a[i] == ' ' )
        {
            reverseString(word);
            strcat(res, word);
            strcat(res, " ");
            j = 0;
        }
        else
        {
            word[j++] = a[i];
        }

    }
    res[i] = '\0';
    printf("Reversed string: %s\n", res);


    return 0;
}

// Function to reverse a string(characters) in place
void reverseString(char *str)
{
    int n = strlen(str);
    for (int i = 0; i < n / 2; i++)
    {
        char temp = str[i];
        str[i] = str[n - i - 1];
        str[n - i - 1] = temp;
    }
}
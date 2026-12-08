/*
** reverse number in c
*/

#include <stdio.h>

int main()
{
    int num = 0;
    int i;
    int j;
    int m;
    int n;

    printf("Enter the number:\n");
    scanf("%d",&num);

    printf("number before reversing:\n");

    for( i = ((sizeof(int) * 8) - 1); i >= 0; i-- )
    {
        printf("%d",num >> i & 1);
        if ( i % 8 == 0 )
        {
            printf(" ");
        }
    }
    printf("\n");

    for( j = ((sizeof(int) * 8) - 1), i = 0; i < j; j--, i++ )
    {
        m = num >> i & 1;
        n = num >> j & 1;

        if( m != n )
        {
            num = num ^ 1 << i;
            num = num ^ 1 << j;
        }
    } 
    printf("number After reversing:\n");

    for( i = ((sizeof(int) * 8) - 1); i >= 0; i-- )
    {
        printf("%d",num >> i & 1);
        if ( i % 8 == 0 )
        {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}
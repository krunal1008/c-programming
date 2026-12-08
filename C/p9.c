#include<stdio.h>
int main()
{
    int a = 5;
    int b = 1;
    int c = 2;
    int max;

    max = ( a > b ) ? ( ( a > c ) ? a : c): ( ( b > c ) ? b: c);
    printf("%d\n",max);
    return 0;
}
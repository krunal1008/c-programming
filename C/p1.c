/*
** to check whether a number is a power of 2.
** For example:
** Powers of 2: 1, 2, 4, 8, 16, 32, 64, 128, 256, ...
** Not powers of 2: 3, 5, 6, 10, 12, 20, 100, ...
*/
#include <stdio.h>

int isPowerOfTwo(unsigned int n)
{
    return (n != 0) && ((n & (n - 1)) == 0);
}

int main()
{
    unsigned int num = 64;

    if (isPowerOfTwo(num))
        printf("Power of 2\n");
    else
        printf("Not a power of 2\n");

    return 0;
}
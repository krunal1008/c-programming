//Check whether a number is a power of 4
#include <stdio.h>

int isPowerOfFour(unsigned int n)
{
    return (n > 0) &&
           ((n & (n - 1)) == 0) &&
           ((n & 0x55555555U) != 0);
}

int main()
{
    unsigned int num;

    printf("Enter a number: ");
    scanf("%u", &num);

    if (isPowerOfFour(num))
        printf("%u is a power of 4\n", num);
    else
        printf("%u is not a power of 4\n", num);

    return 0;
}

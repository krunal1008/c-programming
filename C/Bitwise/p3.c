//Find the position of the least significant set bit (LSB)
#include <stdio.h>

int findLSBPosition(unsigned int n)
{
    if (n == 0)
        return -1; // No set bits

    int position = 0;
    while ((n & 1) == 0)
    {
        n = n >> 1;
        position++;
    }

    return position;
}

int main()
{
    unsigned int n;
    printf("Enter a number: ");
    scanf("%u", &n);
    printf("Position of LSB in %u is %d\n", n, findLSBPosition(n));
    return 0;
}
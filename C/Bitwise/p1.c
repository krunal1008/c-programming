// c program for counting set bits in a number using bitwise operators
#include <stdio.h>
int countSetBits(unsigned int n)
{
    int count = 0;

    while (n)
    {
        n = n & (n - 1);
        count++;
    }

    return count;
}

int main()
{
    unsigned int n;
    printf("Enter a number: ");
    scanf("%u", &n);
    printf("Number of set bits in %u is %d\n", n, countSetBits(n));
    return 0;
}
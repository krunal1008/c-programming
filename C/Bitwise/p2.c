//C program: Count cleared bits within specified width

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

int countClearedBits(unsigned int n, int width)
{
    return width - countSetBits(n);
}

int main()
{
    unsigned int num;
    int width, result;

    printf("Enter number: ");
    scanf("%u", &num);

    printf("Enter bit width: ");
    scanf("%d", &width);

    if (width < 1 || width > 32)
    {
        printf("Invalid width\n");
        return 1;
    }

    if (width < 32 && num >= (1U << width))
    {
        printf("Number does not fit within specified width\n");
        return 1;
    }

    result = countClearedBits(num, width);

    printf("Number of cleared bits = %d\n", result);

    return 0;
}

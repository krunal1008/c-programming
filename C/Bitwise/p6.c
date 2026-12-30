/* Find the complement of a number within N bits
Input number = 10
Width        = 8

Binary:
00001010

Complement:
11110101

Output = 245
*/

#include <stdio.h>

unsigned int findComplement(unsigned int n, int width)
{
    unsigned int mask;

    if (width == 32)
        mask = 0xFFFFFFFFU;
    else
        mask = (1U << width) - 1U;

    return n ^ mask;
}

int main()
{
    unsigned int num, result;
    int width;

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

    result = findComplement(num, width);

    printf("Complement = %u\n", result);

    return 0;
}

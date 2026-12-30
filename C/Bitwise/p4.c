//Find the position of the most significant set bit (MSB)
/*
Input: 40

Binary: 00101000

Output: 6
*/
#include <stdio.h>

int findMSBPosition(unsigned int n)
{
    int pos = 0;

    if (n == 0)
        return -1;

    while (n)
    {
        pos++;
        n >>= 1;
    }

    return pos;
}

int main()
{
    unsigned int num;
    int position;

    printf("Enter a number: ");
    scanf("%u", &num);

    position = findMSBPosition(num);

    if (position == -1)
        printf("No set bit found\n");
    else
        printf("Most significant set bit position = %d\n", position);

    return 0;
}

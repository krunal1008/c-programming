/* 
** swap nibble or swap digit
*/
#include <stdio.h>
int main()
{
    unsigned char num = 0xF4;

    unsigned char swap = ( (num & 0x0F) << 4 ) | ( (num & 0xF0) >> 4 );

    printf("num = %x\n",num);
    printf("swap = %x\n",swap);
}
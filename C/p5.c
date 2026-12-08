#include<stdio.h>

int main()
{
    unsigned int num = 10;
    unsigned int *p = &num;
    printf("num = %d\n",*p++);
    //printf("num = %d\n",*p);
 
    num = 10;
    p = &num;
    printf("num = %d\n",++*p);
    //printf("num = %d\n",*p);

    num = 10;
    p = &num;
    printf("num = %d\n",*++p);

    num = 10;
    p = &num;
    printf("num = %d\n",(*p)++);

    int *ptr = NULL;
    printf("test = %d\n",*ptr);
    return 0;
}
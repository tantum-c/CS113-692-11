#include <stdio.h>
#include <stdlib.h>
//--------------------

int main()
{
    char number[20];
    fgets(number, 20, stdin);
    int x = atoi(number);


    printf("Binary number of %d is %d%d%d%d\n",x , x >> 3 & 1, x  >> 2 & 1, x >> 1 & 1, x & 1 ); // x << 2 add 2 zero at the end, x >> 2 remove 2 bit at the end 
}
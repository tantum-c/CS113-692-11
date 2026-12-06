#include <stdio.h>
int main()
{
    int amount = 50;
    //-------------------
    int full = amount / 50;
    int twenty = (amount - 50 * full) / 20;
    int quarter = (amount - 50 * full - 20 * twenty) / 5;
    int penny = (amount - 50 * full - 20 * twenty - 5 * quarter) / 1;
   
    printf("1: %d\n", penny);
    printf("5: %d\n", quarter);
    printf("20: %d\n", twenty);
    printf("50: %d\n", full);

    return 0;
}
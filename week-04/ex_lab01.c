#include <stdio.h>

int main()
{
    // int scores[5] = {10, 20, 40, 90, 65};
    // printf("scores[2] = %d\n", scores[2]);
    // scores[2] = 100;
    // printf("scores[2] = %d\n", scores[-1]);


    int a[5] = {1, 2, 3, 4, 5};
    int b[5] = {1, 2}; //The rest of index automatically = 0
    int c[5] = {0}; //Every index = 0
    int d[] = {1, 2, 3}; //Array become 3 (automatically count)
    int e[5]; //just book the index didn't have any 

    printf("%d %d\n", b[4], e[4]);
}
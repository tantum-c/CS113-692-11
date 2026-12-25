#include <stdio.h>
#include <stdlib.h>

int main(){

    char line[20];
    fgets(line, 20, stdin);
    int n = atoi(line);
    
    for (n >= 0; n--;) {
        printf("%d\n", n);
        
    }
        
    return 0;
}
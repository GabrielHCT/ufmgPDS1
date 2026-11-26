#include <stdio.h>
#include <math.h>

int somaCubos(int n) {
    if(n == 0)
        return 0;
    
    return pow(n, 3) + somaCubos(n-1);
}
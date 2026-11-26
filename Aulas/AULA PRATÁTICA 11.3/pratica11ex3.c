#include <stdio.h>
#include <math.h>

int somaVetor(int v[], int n) {
    if(n == 0)
        return 0;
    
    return v[n-1] + somaVetor(v, n-1);
}

2 4 6
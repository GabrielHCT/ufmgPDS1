#include <stdio.h>
#include <stdlib.h>

float* read_array(int *n) {
    scanf("%d", n);

    float *array = malloc(*n * sizeof(float));

    if(array == NULL)
        return;

    for(int i = 0; i < *n; i++)
        scanf("%f", &array[i]);

    return array;
}

void free_array(float *array) {
    free(array);
}
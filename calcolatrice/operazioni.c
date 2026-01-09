#include <stdio.h>

int j = 0;

float som(float *a, int size)
{
    float som = 0;
    for(j = 0; j < size; j++)
        som+=a[j];
    
    return som;
}
float mult(float *a, int size)
{
    float mult = 1;
    for(j = 0; j < size; j++)
        mult*=a[j];
    
    return mult;
}
float dif(float a, float b)
{
    return a - b;
}
float div(float a, float b)
{
    return a / b;
}
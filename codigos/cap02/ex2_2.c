#include <stdio.h>

int main(void)
{
    float ir = 9.5, is = 10.25, it = 101.7;

    printf("Fase  Corrente (A)\n");
    printf("%-4c  %8.2f\n", 'R', ir);
    printf("%-4c  %8.2f\n", 'S', is);
    printf("%-4c  %8.2f\n", 'T', it);
    return 0;
}

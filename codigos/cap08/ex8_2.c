#include <stdio.h>

int main(void)
{
    unsigned int estado;

    printf("Estado (hexadecimal): ");
    scanf("%x", &estado);

    printf("Energizado: %u\n", estado & 1);
    printf("Girando:    %u\n", (estado >> 1) & 1);
    printf("Falha:      %u\n", (estado >> 3) & 1);
    printf("Codigo:     %u\n", (estado >> 4) & 7);
    return 0;
}

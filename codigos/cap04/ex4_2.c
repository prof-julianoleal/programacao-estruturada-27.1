#include <stdio.h>

int main(void)
{
    unsigned char pecas = 254;

    printf("Inicio: %u\n", pecas);
    pecas = pecas + 1;
    printf("+1 peca: %u\n", pecas);
    pecas = pecas + 1;
    printf("+1 peca: %u\n", pecas);
    pecas = pecas + 1;
    printf("+1 peca: %u\n", pecas);
    return 0;
}

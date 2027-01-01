#include <stdio.h>

int main(void)
{
    unsigned char reles = 0;                    // todos desligados

    reles |= (1 << 0) | (1 << 2) | (1 << 5);    // liga 0, 2 e 5
    printf("Liga 0, 2 e 5: 0x%02X\n", reles);

    reles &= ~(1 << 2);                         // desliga o 2
    printf("Desliga o 2:   0x%02X\n", reles);

    reles ^= (1 << 7);                          // inverte o 7
    printf("Inverte o 7:   0x%02X\n", reles);
    return 0;
}

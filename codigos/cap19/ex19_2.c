#include <stdio.h>

int main(void)
{
    int ajuste_a = 20, ajuste_b = 50;
    int *alvo = NULL;
    char canal;

    printf("Canal (A/B): ");
    scanf(" %c", &canal);

    if (canal == 'A') {
        alvo = &ajuste_a;
    } else if (canal == 'B') {
        alvo = &ajuste_b;
    }

    if (alvo != NULL) {
        *alvo += 5;
    } else {
        printf("Canal invalido\n");
    }

    printf("A = %d   B = %d\n", ajuste_a, ajuste_b);
    return 0;
}

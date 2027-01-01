#include <stdio.h>

int main(void)
{
    int n, k = 0;
    float p, soma = 0;

    printf("Quantas medicoes? ");
    scanf("%d", &n);
    while (n <= 0) {
        printf("Digite um valor positivo: ");
        scanf("%d", &n);
    }

    while (k < n) {
        printf("Potencia %d (W): ", k + 1);
        scanf("%f", &p);
        if (p >= 0) {
            soma += p;
            k++;            // so conta a leitura valida
        } else {
            printf("Invalida, repita\n");
        }
    }

    printf("Media: %.1f W\n", soma / n);
    return 0;
}

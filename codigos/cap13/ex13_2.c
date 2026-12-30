#include <stdio.h>
#define N 5

int main(void)
{
    float t, maior, menor, soma;

    printf("Leitura 1: ");
    scanf("%f", &t);
    maior = menor = soma = t;

    for (int i = 2; i <= N; i++) {
        printf("Leitura %d: ", i);
        scanf("%f", &t);
        soma += t;
        if (t > maior) maior = t;
        if (t < menor) menor = t;
    }

    printf("Maior: %.1f  Menor: %.1f  Media: %.2f\n", maior, menor, soma / N);
    return 0;
}

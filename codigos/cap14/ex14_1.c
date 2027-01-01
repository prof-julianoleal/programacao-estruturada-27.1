#include <stdio.h>

int main(void)
{
    float i, soma = 0;
    int n = 0;

    printf("Corrente (negativo encerra): ");
    scanf("%f", &i);

    while (i >= 0) {
        soma += i;      // acumulador
        n++;            // contador
        printf("Corrente (negativo encerra): ");
        scanf("%f", &i);
    }

    if (n > 0) {
        printf("%d leituras, media %.2f A\n", n, soma / n);
    } else {
        printf("Nenhuma leitura\n");
    }
    return 0;
}

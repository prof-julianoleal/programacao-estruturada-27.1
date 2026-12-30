#include <stdio.h>
#define LIMITE 50.0

int main(void)
{
    float i, soma = 0;
    int validas = 0;

    for (int k = 1; k <= 10; k++) {
        printf("Leitura %d (A): ", k);
        scanf("%f", &i);

        if (i < 0) {
            printf("  sensor com falha, ignorada\n");
            continue;
        }
        if (i > LIMITE) {
            printf("  SOBRECORRENTE: desligando\n");
            break;
        }
        soma += i;
        validas++;
    }

    if (validas > 0) {
        printf("Media de %d leituras: %.1f A\n", validas, soma / validas);
    }
    return 0;
}

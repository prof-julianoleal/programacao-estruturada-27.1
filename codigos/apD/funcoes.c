#include <stdio.h>

float paralelo(float r1, float r2)
{
    return r1 * r2 / (r1 + r2);
}

void limita(float *valor, float maximo)
{
    if (*valor > maximo) {
        *valor = maximo;
    }
}

int main(void)
{
    float corrente = 63.5;

    printf("Paralelo: %.1f ohm\n", paralelo(100, 100));
    printf("Tres de 100: %.1f ohm\n", paralelo(paralelo(100, 100), 100));

    limita(&corrente, 50);
    printf("Corrente limitada: %.1f A\n", corrente);
    return 0;
}

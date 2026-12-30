#include <stdio.h>

int main(void)
{
    float tensao = 220.0;       // volts
    float resistencia = 11.0;   // ohms
    float corrente, potencia;

    corrente = tensao / resistencia;
    potencia = tensao * corrente;

    printf("Corrente: %.1f A\n", corrente);
    printf("Potencia: %.0f W\n", potencia);
    return 0;
}

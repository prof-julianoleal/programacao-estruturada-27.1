#include <stdio.h>
#define V_NOMINAL 220.0

int main(void)
{
    const float RHO = 0.0172;   // cobre, ohm.mm2/m
    float comprimento, corrente, secao, queda;

    printf("Comprimento (m): ");
    scanf("%f", &comprimento);
    printf("Corrente (A): ");
    scanf("%f", &corrente);
    printf("Secao (mm2): ");
    scanf("%f", &secao);

    queda = 2 * RHO * comprimento * corrente / secao;

    printf("Queda: %.2f V (%.2f%%)\n", queda, 100 * queda / V_NOMINAL);
    return 0;
}

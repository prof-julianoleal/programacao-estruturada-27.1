#include <stdio.h>

int main(void)
{
    float v, r;

    printf("Tensao (V): ");
    scanf("%f", &v);
    printf("Resistencia (ohm): ");
    scanf("%f", &r);

    if (r <= 0) {
        printf("Erro: a resistencia deve ser maior que zero.\n");
    } else {
        printf("Corrente = %.3f A\n", v / r);
    }
    return 0;
}

#include <stdio.h>

int main(void)
{
    float v, r, i, p;

    printf("Tensao (V): ");
    scanf("%f", &v);
    printf("Resistencia (ohm): ");
    scanf("%f", &r);

    i = v / r;
    p = v * i;

    printf("Corrente = %.3f A\n", i);
    printf("Potencia = %.2f W\n", p);
    return 0;
}

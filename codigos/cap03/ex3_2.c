#include <stdio.h>

int main(void)
{
    float potencia, horas, tarifa, consumo, custo;

    printf("Potencia (W): ");
    scanf("%f", &potencia);
    printf("Horas por dia: ");
    scanf("%f", &horas);
    printf("Tarifa (R$/kWh): ");
    scanf("%f", &tarifa);

    consumo = potencia * horas * 30 / 1000;
    custo = consumo * tarifa;

    printf("Consumo: %.1f kWh/mes\n", consumo);
    printf("Custo:   R$ %.2f\n", custo);
    return 0;
}

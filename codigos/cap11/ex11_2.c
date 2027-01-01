#include <stdio.h>

int main(void)
{
    float kwh, valor;

    printf("Consumo (kWh): ");
    scanf("%f", &kwh);

    if (kwh < 0) {
        printf("Consumo invalido\n");
    } else {
        if (kwh <= 100) {
            valor = kwh * 0.60;
        } else if (kwh <= 200) {
            valor = 60 + (kwh - 100) * 0.80;
        } else {
            valor = 140 + (kwh - 200) * 1.00;
        }
        printf("Valor: R$ %.2f\n", valor);
    }
    return 0;
}

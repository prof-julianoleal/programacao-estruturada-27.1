#include <stdio.h>

int main(void)
{
    float r;

    printf("R (ohm): ");
    scanf("%f", &r);

    if (r > 0) {
        printf(" V (V)   I (mA)   P (mW)\n");
        for (int v = 0; v <= 12; v += 3) {
            float i = v / r;
            printf("%5d %9.2f %8.1f\n", v, i * 1000, v * i * 1000);
        }
    } else {
        printf("Valor invalido\n");
    }
    return 0;
}

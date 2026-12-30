#include <stdio.h>
#include <math.h>

int main(void)
{
    double r, x, z;

    printf("R (ohm): ");
    scanf("%lf", &r);
    printf("X (ohm): ");
    scanf("%lf", &x);

    z = sqrt(r * r + x * x);

    printf("Z = %.2f ohm\n", z);
    printf("Fator de potencia = %.2f\n", r / z);
    return 0;
}

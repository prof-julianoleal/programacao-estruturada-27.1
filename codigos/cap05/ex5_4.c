#include <stdio.h>
#define I_MIN 4.0
#define I_MAX 20.0
#define T_MAX 150.0

int main(void)
{
    float i, t;

    printf("Corrente (mA): ");
    scanf("%f", &i);

    t = (i - I_MIN) * T_MAX / (I_MAX - I_MIN);

    printf("Temperatura: %.1f C\n", t);
    return 0;
}

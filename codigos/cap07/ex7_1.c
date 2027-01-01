#include <stdio.h>

int main(void)
{
    float v;
    int dentro, fora;

    printf("Tensao (V): ");
    scanf("%f", &v);

    dentro = v >= 198 && v <= 242;
    fora = !dentro;             // o mesmo que v < 198 || v > 242

    printf("Dentro da faixa: %d\n", dentro);
    printf("Fora da faixa:   %d\n", fora);
    return 0;
}

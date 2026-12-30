#include <stdio.h>

int main(void)
{
    int agua;
    float v;

    printf("Ha agua? (1/0): ");
    scanf("%d", &agua);
    printf("Tensao (V): ");
    scanf("%f", &v);

    if (agua) {
        if (v >= 198 && v <= 242) {
            printf("Bomba LIGADA\n");
        } else {
            printf("Bloqueada: tensao fora da faixa\n");
        }
    } else {
        printf("Bloqueada: falta de agua\n");
    }
    return 0;
}

#include <stdio.h>

int main(void)
{
    float v;

    printf("Tensao da bateria (V): ");
    scanf("%f", &v);

    if (v < 11) {
        printf("Critica: recarregue imediatamente\n");
    } else if (v < 12) {
        printf("Baixa\n");
    } else if (v < 13) {
        printf("Normal\n");
    } else {
        printf("Cheia\n");
    }
    return 0;
}

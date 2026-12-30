#include <stdio.h>

int main(void)
{
    float d;

    do {
        printf("Ciclo de trabalho (0 a 100 %%): ");
        scanf("%f", &d);
    } while (d < 0 || d > 100);

    printf("Tensao media: %.1f V\n", 24 * d / 100);
    return 0;
}

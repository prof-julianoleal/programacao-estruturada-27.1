#include <stdio.h>

int main(void)
{
    float t;

    printf("Temperatura (0 encerra): ");
    scanf("%f", &t);

    while (t != 0) {
        printf("%.1f C = %.1f F\n", t, 1.8 * t + 32);
        printf("Temperatura (0 encerra): ");
        scanf("%f", &t);
    }

    printf("Fim das leituras\n");
    return 0;
}

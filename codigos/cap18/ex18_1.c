#include <stdio.h>

int main(void)
{
    int n, normais = 0, fora = 0;
    float v;

    do {
        printf("Quantas leituras (1 a 10)? ");
        scanf("%d", &n);
    } while (n < 1 || n > 10);

    for (int k = 1; k <= n; k++) {
        printf("Tensao %d (V): ", k);
        scanf("%f", &v);
        if (v >= 198 && v <= 242) {
            normais++;
        } else {
            fora++;
            printf("  Fora da faixa\n");
        }
    }

    printf("Normais: %d  Fora: %d\n", normais, fora);
    return 0;
}

#include <stdio.h>
#define N 5

int main(void)
{
    float i[N] = {12.0, 48.5, 73.2, 9.1, 30.0};
    float *maior = i;           // supoe que o primeiro e o maior

    for (float *p = i + 1; p < i + N; p++) {
        if (*p > *maior) maior = p;
    }
    printf("Maior: %.1f A, posicao %d\n", *maior, (int) (maior - i));

    if (*maior > 50) *maior = 50;

    for (int k = 0; k < N; k++) printf("%.1f ", i[k]);
    printf("\n");
    return 0;
}

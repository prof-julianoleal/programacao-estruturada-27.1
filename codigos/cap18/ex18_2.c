#include <stdio.h>
#define N 5

int main(void)
{
    float i[N], soma = 0, media;

    for (int k = 0; k < N; k++) {
        printf("Corrente %d (A): ", k + 1);
        scanf("%f", &i[k]);
        soma += i[k];
    }
    media = soma / N;
    printf("Media: %.2f A\n", media);

    for (int k = 0; k < N; k++) {
        if (i[k] > media) {
            printf("Acima da media: leitura %d (%.1f A)\n", k + 1, i[k]);
        }
    }
    return 0;
}

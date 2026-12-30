#include <stdio.h>

int main(void)
{
    int a = 7, b = 8;
    int soma = a + b;
    float media = soma / 2.0;   // 2.0 torna a divisao decimal

    printf("Media: %.1f\n", media);
    return 0;
}

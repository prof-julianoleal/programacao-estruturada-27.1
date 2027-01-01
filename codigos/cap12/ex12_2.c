#include <stdio.h>
#include <math.h>

int main(void)
{
    int a, b, c;

    printf("Codigos das 3 faixas: ");
    scanf("%d %d %d", &a, &b, &c);

    printf("Terceira faixa: ");
    switch (c) {
        case 0: printf("preto\n");    break;
        case 1: printf("marrom\n");   break;
        case 2: printf("vermelho\n"); break;
        case 3: printf("laranja\n");  break;
        case 4: printf("amarelo\n");  break;
        default: printf("(complete o programa)\n");
    }
    printf("R = %.0f ohm\n", (10 * a + b) * pow(10, c));
    return 0;
}

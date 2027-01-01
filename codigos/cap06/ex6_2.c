#include <stdio.h>

int main(void)
{
    int estoque = 100, sobra;

    estoque -= 30;
    printf("Saida de 30:    %d\n", estoque);
    estoque += 12;
    printf("Entrada de 12:  %d\n", estoque);
    estoque--;
    printf("Um descartado:  %d\n", estoque);
    sobra = estoque % 2;
    estoque /= 2;
    printf("Para cada um:   %d, sobra %d\n", estoque, sobra);
    return 0;
}

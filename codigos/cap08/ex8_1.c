#include <stdio.h>

int main(void)
{
    int x = 1, total = 0;
    {
        int x = 50;             // outra variavel, so deste bloco
        total = total + x;
        printf("Dentro do bloco: x = %d\n", x);
    }
    printf("Fora do bloco:   x = %d\n", x);
    printf("Total:           %d\n", total);
    return 0;
}

// Pratica 9: complete o programa
#include <stdio.h>

int main(void)
{
    int a, b, c;
    float media, f;

    scanf("%d %d %d", &a, &b, &c);

    media = a + b + c / 3;
    f = 9 / 5 * media + 32;

    printf("%.1f C\n", media);
    printf("%.1f F\n", f);

    return 0;
}

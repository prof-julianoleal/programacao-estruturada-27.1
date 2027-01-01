#include <stdio.h>

int main(void)
{
    float tensao = 127.0;
    float *p = &tensao;         // p aponta para tensao

    printf("tensao = %.1f   *p = %.1f\n", tensao, *p);

    *p = 220.0;                 // altera pelo apontador

    printf("tensao = %.1f   *p = %.1f\n", tensao, *p);
    return 0;
}

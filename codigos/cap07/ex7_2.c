#include <stdio.h>

int main(void)
{
    int geral, emergencia, local, remoto, permissao;

    printf("Geral, emergencia, local, remoto (0/1): ");
    scanf("%d %d %d %d", &geral, &emergencia, &local, &remoto);

    permissao = geral && !emergencia && (local || remoto);

    printf("Permissao de partida: %d\n", permissao);
    return 0;
}

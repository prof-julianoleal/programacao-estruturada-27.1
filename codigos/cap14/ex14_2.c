#include <stdio.h>

int main(void)
{
    int opcao, ligado = 0;

    do {
        printf("1-Ligar 2-Desligar 3-Estado 0-Sair: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                ligado = 1;
                printf("Motor ligado\n");
                break;
            case 2:
                ligado = 0;
                printf("Motor desligado\n");
                break;
            case 3:
                if (ligado) printf("Estado: LIGADO\n");
                else        printf("Estado: DESLIGADO\n");
                break;
            case 0:
                printf("Encerrando\n");
                break;
            default:
                printf("Opcao invalida\n");
        }
    } while (opcao != 0);
    return 0;
}

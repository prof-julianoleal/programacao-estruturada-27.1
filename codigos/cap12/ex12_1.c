#include <stdio.h>

int main(void)
{
    char op;
    float a, b;

    printf("Calcular (V, I ou R): ");
    scanf(" %c", &op);

    switch (op) {
        case 'V':
        case 'v':
            printf("I (A) e R (ohm): ");
            scanf("%f %f", &a, &b);
            printf("V = %.2f V\n", a * b);
            break;
        case 'I':
        case 'i':
            printf("V (V) e R (ohm): ");
            scanf("%f %f", &a, &b);
            printf("I = %.3f A\n", a / b);
            break;
        case 'R':
        case 'r':
            printf("V (V) e I (A): ");
            scanf("%f %f", &a, &b);
            printf("R = %.2f ohm\n", a / b);
            break;
        default:
            printf("Opcao invalida\n");
    }
    return 0;
}
